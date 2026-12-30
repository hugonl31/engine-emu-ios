#include "game.hpp"
// lampsFor 9121
double f24(Value w_7169, Value s2_7170) { Globals& G = *now_; 
Value n3_7171 = null;
for (Walk t233(({ const Value t234 = w_7169; ({ const Value t235[] = {Value((num(s2_7170) - 40.0)), add(s2_7170, Value(420.0)), TX(47)}; invoke(t234, NM(74), SITE(153), t235, uint32_t(3)); }); })); t233.next();) { Value t_7173 = t233.now();
if ((!truthy(n3_7171) || ({ Value t236 = get(n3_7171, NM(75), SITE(154)); less(t236, Value((num(s2_7170) - 15.0)), 0); }))) {
(void)(n3_7171 = t_7173);
}
}
Value c2_7172 = (truthy(({ const Value t239 = ({ const Value t237 = n3_7171; !truthy(t237) ? t237 : Value(!truthy(get(n3_7171, NM(76), SITE(155)))); }); !truthy(t239) ? t239 : Value(!truthy(({ const Value t238[] = {n3_7171}; call(G.warm_289, undefined, t238, uint32_t(1)); }))); })) ? G.COOL_287 : G.WARM2_286);
{ double i_7174 = 0.0;
for (; (i_7174 < 3.0); (i_7174 = (i_7174 + 1.0))) {
(void)({ Value t242 = G.LAMPS_288; double t243 = i_7174; ({ const Value t241 = element(c2_7172, i_7174); put(t242, Value(t243), t241); t241; }); });
} }
return (equal(c2_7172, G.COOL_287) ? 1.0 : 0.0);
}
// f0 12044
Value f194(double X_8579, Value PY_8570, Value land_8568) { 
return ({ const Value t2459[] = {({ const Value t2460 = land_8568; ({ const Value t2461[] = {Value(X_8579), Value(112.0)}; invoke(t2460, NM(53), SITE(1617), t2461, uint32_t(2)); }); }), Value(112.0)}; call(PY_8570, undefined, t2459, uint32_t(2)); });
}
// strip5 14957
Value f254(double z1_9050, double h1_9051, double z2_9052, double h22_9053, Value col_9054, Value line8_9055, Value c2_9031, double n3_9043, Value XS_9042, Value PX_9036, Value PY_9037, Value css12_9032, Value K_9028, Value world_9035) { if (missing(line8_9055)) line8_9055 = Value(true); 
(void)({ const Value t3530 = c2_9031; invoke(t3530, NM(159), SITE(2281), nullptr, uint32_t(0)); });
{ double i_9056 = 0.0;
for (; (i_9056 <= n3_9043); (i_9056 = (i_9056 + 1.0))) {
{
Value X_9057 = element(XS_9042, i_9056);
(void)({ const Value t3532 = c2_9031; ({ const Value t3533[] = {({ const Value t3534[] = {X_9057, Value(z1_9050)}; call(PX_9036, undefined, t3534, uint32_t(2)); }), ({ const Value t3535[] = {add(f253(X_9057, world_9035), Value(h1_9051)), Value(z1_9050)}; call(PY_9037, undefined, t3535, uint32_t(2)); })}; invoke(t3532, NM(165), SITE(2282), t3533, uint32_t(2)); }); });
}
} }
{ double i_9058 = n3_9043;
for (; (i_9058 >= 0.0); (i_9058 = (i_9058 - 1.0))) {
{
Value X_9059 = element(XS_9042, i_9058);
(void)({ const Value t3537 = c2_9031; ({ const Value t3538[] = {({ const Value t3539[] = {X_9059, Value(z2_9052)}; call(PX_9036, undefined, t3539, uint32_t(2)); }), ({ const Value t3540[] = {add(f253(X_9059, world_9035), Value(h22_9053)), Value(z2_9052)}; call(PY_9037, undefined, t3540, uint32_t(2)); })}; invoke(t3537, NM(165), SITE(2283), t3538, uint32_t(2)); }); });
}
} }
(void)({ const Value t3541 = c2_9031; invoke(t3541, NM(164), SITE(2284), nullptr, uint32_t(0)); });
(void)({ const Value t3543 = ({ const Value t3542[] = {col_9054}; call(css12_9032, undefined, t3542, uint32_t(1)); }); set(c2_9031, NM(25), t3543, SITE(2285)); t3543; });
(void)({ const Value t3544 = c2_9031; invoke(t3544, NM(161), SITE(2286), nullptr, uint32_t(0)); });
if (truthy(line8_9055)) {
{
(void)({ const Value t3545 = get(K_9028, NM(239), SITE(2287)); set(c2_9031, NM(158), t3545, SITE(2288)); t3545; });
(void)({ const double t3546 = 0.9; set(c2_9031, NM(162), Value(t3546), SITE(2289)); t3546; });
(void)({ const Value t3547 = c2_9031; invoke(t3547, NM(163), SITE(2290), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trend 19076
Value w310(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9492 = c.fn->held_()[0]; const Value Ha_9493 = c.fn->held_()[1]; const Value Hb_9494 = c.fn->held_()[2]; const double bulge_9566 = num(c.fn->held_()[3]);  Value x2_9567 = c[0]; 
double u_9568 = (num(x2_9567) / num(L3_9492));
return add(({ const Value t4770[] = {Ha_9493, Hb_9494, ({ const Value t4771[] = {Value(u_9568)}; call(G.S2_222, undefined, t4771, uint32_t(1)); })}; call(G.mix3_221, undefined, t4770, uint32_t(3)); }), Value((((bulge_9566 * u_9568) * (1.0 - u_9568)) * 2.0)));
}
// grade 19105
Value f315(double m3_9508, Value H6_9512, Value X_9506, Value G16_9513) { 
{ double i_9579 = 0.0;
for (; (i_9579 < m3_9508); (i_9579 = (i_9579 + 1.0))) {
(void)({ double t4794 = i_9579; ({ const double t4793 = ({ double t4792 = ({ Value t4790 = element(H6_9512, (i_9579 + 1.0)); (num(t4790) - num(element(H6_9512, i_9579))); }); (t4792 / ({ Value t4791 = element(X_9506, (i_9579 + 1.0)); (num(t4791) - num(element(X_9506, i_9579))); })); }); put(G16_9513, Value(t4794), Value(t4793)); t4793; }); });
} }
return undefined;
}
// function 19342
Value w347(const Call& c) { (void)c;   const Value high4_9519 = c.fn->held_()[0]; const double y_9737 = num(c.fn->held_()[1]); const Value humps_9517 = c.fn->held_()[2]; const double m3_9508 = num(c.fn->held_()[3]); const Value X_9506 = c.fn->held_()[4]; const Value E2_9514 = c.fn->held_()[5]; const Value H6_9512 = c.fn->held_()[6]; const Value G16_9513 = c.fn->held_()[7];  Value u_9739 = c[0]; 
return Value(std::fabs(num(element(f318(add(Value(y_9737), u_9739), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 1.0))));
}
// function 19343
Value w348(const Call& c) { (void)c;   const double y_9737 = num(c.fn->held_()[0]);  Value t_9740 = c[0]; 
return Value((less(Value((y_9737 + 300.0)), element(t_9740, 0.0), 1) && less(Value((y_9737 - 300.0)), element(t_9740, 1.0), 0)));
}
// function 19528
Value w428(const Call& c) { (void)c;     Value R3_9994 = c[0]; 
return Value((truthy(get(R3_9994, NM(459), SITE(3386))) ? 1.0 : 0.0));
}
// disc 19737
Value f457(Value R3_10157, Value col_10158, Value c2_10140, Value x_10143, Value r_10144) { Globals& G = *now_; 
(void)({ const Value t5503 = col_10158; set(c2_10140, NM(25), t5503, SITE(3524)); t5503; });
(void)({ const Value t5504 = c2_10140; invoke(t5504, NM(159), SITE(3525), nullptr, uint32_t(0)); });
(void)({ const Value t5505 = c2_10140; ({ const Value t5506[] = {x_10143, r_10144, R3_10157, Value(0.0), Value(G.TAU12_683)}; invoke(t5505, NM(175), SITE(3526), t5506, uint32_t(5)); }); });
(void)({ const Value t5507 = c2_10140; invoke(t5507, NM(161), SITE(3527), nullptr, uint32_t(0)); });
return undefined;
}
// under2 20559
Value f490(Value c2_10426, Value o_10427, Value x_10428, double y_10429, double m3_10430, double a2_10431, Value dark5_10432, Value time_10433, bool lit6_10434) { Globals& G = *now_; 
if ((!truthy(get(o_10427, NM(577), SITE(4091))) && !truthy(({ const Value t6167 = get(o_10427, NM(578), SITE(4092)); !truthy(t6167) ? t6167 : get(o_10427, NM(72), SITE(4093)); })))) {
return undefined;
}
(void)({ const Value t6168 = c2_10426; invoke(t6168, NM(31), SITE(4094), nullptr, uint32_t(0)); });
(void)({ const Value t6169 = c2_10426; ({ const Value t6170[] = {x_10428, Value(y_10429)}; invoke(t6169, NM(180), SITE(4095), t6170, uint32_t(2)); }); });
(void)({ const Value t6171 = c2_10426; ({ const Value t6172[] = {Value((-a2_10431))}; invoke(t6171, NM(556), SITE(4096), t6172, uint32_t(1)); }); });
(void)({ const Value t6173 = TX(296); set(c2_10426, NM(220), t6173, SITE(4097)); t6173; });

if (truthy(get(o_10427, NM(577), SITE(4098)))) {
{
(void)({ const Value t6174 = TX(97); set(c2_10426, NM(220), t6174, SITE(4099)); t6174; });
Value q2_10443 = ({ const Value t6175[] = {get(o_10427, NM(577), SITE(4100))}; call(G.hexOf_736, undefined, t6175, uint32_t(1)); }); double A3_10444 = (0.1 + (0.62 * num(dark5_10432))); double L3_10445 = (num(get(o_10427, NM(58), SITE(4101))) * m3_10430);
(void)f491(0.0, (0.1 * m3_10430), (L3_10445 * 0.62), (0.85 * m3_10430), q2_10443, A3_10444, c2_10426);
(void)({ const Value t6177 = ({ const Value t6176[] = {q2_10443, Value((0.25 + (0.7 * num(dark5_10432))))}; call(G.rgba_735, undefined, t6176, uint32_t(2)); }); set(c2_10426, NM(25), t6177, SITE(4102)); t6177; });
(void)({ const Value t6178 = c2_10426; ({ const Value t6179[] = {Value(((-L3_10445) * 0.27)), Value(((-0.17) * m3_10430)), Value((L3_10445 * 0.54)), Value(Jmax(1.2, (0.05 * m3_10430)))}; invoke(t6178, NM(44), SITE(4103), t6179, uint32_t(4)); }); });
(void)({ const Value t6180 = TX(296); set(c2_10426, NM(220), t6180, SITE(4104)); t6180; });
}
}
if (truthy(({ const Value t6181 = get(o_10427, NM(578), SITE(4105)); !truthy(t6181) ? t6181 : get(o_10427, NM(72), SITE(4106)); }))) {
{
Value C22_10446 = ({ Value t6182 = G.COLS_734; element(t6182, get(o_10427, NM(72), SITE(4107))); }); double t_10447 = ({ double t6183 = (num(time_10433) * 2.0); (t6183 * G.TAU13_710); }); double s2_10448 = (0.5 + (0.5 * std::sin(num(add(Value(t_10447), ({ const Value t6184 = get(o_10427, NM(49), SITE(4108)); truthy(t6184) ? t6184 : Value(0.0); })))))); double A3_10449 = (0.05 + ((lit6_10434 ? 0.13 : (truthy(get(o_10427, NM(523), SITE(4109))) ? 0.2 : 0.32)) * num(dark5_10432)));
(void)({ double t6185 = (((-num(get(o_10427, NM(114), SITE(4110)))) * 1.2) * m3_10430); f491(t6185, ((-0.2) * m3_10430), (9.0 * m3_10430), (2.6 * m3_10430), element(C22_10446, 0.0), (A3_10449 * (0.35 + (0.65 * s2_10448))), c2_10426); });
(void)({ double t6186 = ((num(get(o_10427, NM(114), SITE(4111))) * 1.2) * m3_10430); f491(t6186, ((-0.2) * m3_10430), (9.0 * m3_10430), (2.6 * m3_10430), element(C22_10446, 1.0), (A3_10449 * (1.0 - (0.65 * s2_10448))), c2_10426); });
}
}
(void)({ const Value t6187 = c2_10426; invoke(t6187, NM(38), SITE(4112), nullptr, uint32_t(0)); });
return undefined;
}
// ratchet 25793
Value w612(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ Value t7991 = listed({listed({Value((num(x_10985) - 0.05)), Value((num(y_10986) - 0.012))}), listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.008))})}); f556(t7991, 0.034, ({ const Value t7990[] = {TX(75)}; call(tint4_10977, undefined, t7990, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t7993 = listed({listed({add(x_10985, Value(0.05)), add(y_10986, Value(0.006))}), listed({add(x_10985, Value(0.17)), add(y_10986, Value(0.028))})}); f556(t7993, 0.02, ({ const Value t7992[] = {TX(395)}; call(tint4_10977, undefined, t7992, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t7994[] = {add(x_10985, Value(0.185)), add(y_10986, Value(0.032)), Value(0.026), ({ const Value t7995[] = {TX(394)}; call(tint4_10977, undefined, t7995, uint32_t(1)); })}; call(disc_10981, undefined, t7994, uint32_t(4)); });
return undefined;
}
// gun 25859
Value w629(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value it_10987 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6]; const Value area5_10980 = c.fn->held_()[7];   
(void)({ Value t8084 = listed({listed({Value((num(x_10985) - 0.01)), Value((num(y_10986) - 0.1))}), listed({add(x_10985, Value(0.02)), add(y_10986, Value(0.01))})}); f556(t8084, 0.045, ({ const Value t8083[] = {TX(75)}; call(tint4_10977, undefined, t8083, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)f555(Value((num(x_10985) - 0.04)), y_10986, 0.17, 0.085, it_10987, undefined, area5_10980);
(void)({ Value t8086 = listed({listed({add(x_10985, Value(0.13)), add(y_10986, Value(0.042))}), listed({add(x_10985, Value(0.2)), add(y_10986, Value(0.042))})}); f556(t8086, 0.03, ({ const Value t8085[] = {TX(394)}; call(tint4_10977, undefined, t8085, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// monkey 27983
Value f713(Value c2_11636_p, Value x_11637, Value y_11638, Value m0_11639, Value o_11640, Value q2_11641, double walks2_11642) { Globals& G = *now_; Box* c2_11636 = box(c2_11636_p); 
Value K_11643 = f705(c2_11636->v, x_11637, y_11638, m0_11639, o_11640); const Value t10596 = K_11643; needObject(t10596); Value id_11644 = get(t10596, NM(49), SITE(6832)); Value T4_11645 = get(t10596, NM(830), SITE(6833)); Value base10_11646 = get(t10596, NM(88), SITE(6834)); Value far7_11647 = get(t10596, NM(337), SITE(6835)); Value near13_11648 = get(t10596, NM(197), SITE(6836)); Value fine_11649 = get(t10596, NM(832), SITE(6837)); Value close3_11650 = get(t10596, NM(833), SITE(6838)); Value al_11651 = get(t10596, NM(272), SITE(6839)); Value eat_11652 = get(t10596, NM(761), SITE(6840)); Value red_11653 = ({ const Value t10597 = K_11643; ({ const Value t10598[] = {get(q2_11641, NM(133), SITE(6841))}; invoke(t10597, NM(267), SITE(6842), t10598, uint32_t(1)); }); }); Value skin3_11654 = (truthy(get(q2_11641, NM(781), SITE(6843))) ? red_11653 : ({ const Value t10599[] = {red_11653, base10_11646, Value(0.12)}; call(G.blend3_880, undefined, t10599, uint32_t(3)); })); Value hand7_11655 = (truthy(get(q2_11641, NM(781), SITE(6844))) ? ({ const Value t10600[] = {({ const Value t10601[] = {base10_11646, TX(570), Value(0.45)}; call(G.blend3_880, undefined, t10601, uint32_t(3)); }), red_11653, Value(0.3)}; call(G.blend3_880, undefined, t10600, uint32_t(3)); }) : ({ const Value t10602[] = {red_11653, TX(571), Value(0.35)}; call(G.blend3_880, undefined, t10602, uint32_t(3)); })); Value B12_11656 = get(q2_11641, NM(837), SITE(6845));
(void)({ const Value t10603[] = {q2_11641}; call(G.ready_937, undefined, t10603, uint32_t(1)); });
Value look7_11657 = (truthy(({ const Value t10606 = get(K_11643, NM(760), SITE(6847)); truthy(t10606) ? t10606 : Value((less(eat_11652, Value(0.2), 1) && !truthy(get(o_11640, NM(91), SITE(6848))))); })) ? Value(0.0) : ({ const Value t10605 = get(o_11640, NM(91), SITE(6846)); !t10605.none() ? t10605 : ({ const Value t10604[] = {T4_11645, id_11644, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_905, undefined, t10604, uint32_t(8)); }); })); Value itch_11658 = (truthy(({ const Value t10608 = get(K_11643, NM(760), SITE(6849)); truthy(t10608) ? t10608 : eat_11652; })) ? Value(0.0) : ({ const Value t10607[] = {T4_11645, id_11644, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_905, undefined, t10607, uint32_t(8)); }));
double ph_11659 = (truthy(walks2_11642) ? ({ Value t10610 = ({ const Value t10609 = get(o_11640, NM(111), SITE(6850)); truthy(t10609) ? t10609 : Value(0.0); }); (num(t10610) / G.TAU17_917); }) : 0.0); Value going2_11660 = ({ const double t10612 = walks2_11642; !truthy(t10612) ? Value(t10612) : Value(({ Value t10611 = get(o_11640, NM(111), SITE(6851)); !equal(t10611, ({ 0.0; undefined; })); })); }); double bob_11661 = (truthy(going2_11660) ? (0.009 * num(({ const Value t10613[] = {Value(((ph_11659 * G.TAU17_917) * 2.0))}; call(G.sin4_918, undefined, t10613, uint32_t(1)); }))) : 0.0); Value legs_11662 = Value(array()); Value arms_11663 = Value(array()); Value paws_11664 = Value(array());
Box* N8_11665 = box(undefined); Value turn5_11666 = undefined;
if (truthy(walks2_11642)) {
{
Value e_11676 = eat_11652;
(void)(N8_11665->v = listed({({ const Value t10614[] = {Value(0.258), Value(0.3), e_11676}; call(G.mix3_221, undefined, t10614, uint32_t(3)); }), add(({ const Value t10615[] = {Value(0.4), Value(0.235), e_11676}; call(G.mix3_221, undefined, t10615, uint32_t(3)); }), Value((bob_11661 * 0.6)))}));
(void)(turn5_11666 = Value(((-0.1) - (0.75 * num(e_11676)))));
for (Walk t10616(listed({Value(1.0), Value(0.0)})); t10616.next();) { Value f3_11677 = t10616.now();
{

Value h4_11679 = f714((truthy(f3_11677) ? 0.5 : 0.0), 0.125, 0.055, going2_11660, f3_11677, ph_11659); Value a2_11680 = f714((truthy(f3_11677) ? 0.75 : 0.25), 0.125, 0.05, going2_11660, f3_11677, ph_11659); Value H6_11681 = listed({Value(((-0.215) + (truthy(f3_11677) ? 0.025 : 0.0))), Value((0.355 + bob_11661))}); Value A4_11682 = listed({Value((0.195 + (truthy(f3_11677) ? 0.025 : 0.0))), Value(((0.37 + bob_11661) - (num(e_11676) * 0.05)))}); Value F6_11683 = listed({Value((num(({ Value t10617 = element(H6_11681, 0.0); add(t10617, element(h4_11679, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_11679, 1.0))}); Value W8_11684 = listed({add(({ Value t10618 = element(A4_11682, 0.0); add(t10618, element(a2_11680, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_11680, 1.0))}); Value kn_11685 = ({ const Value t10619[] = {element(H6_11681, 0.0), element(H6_11681, 1.0), element(F6_11683, 0.0), element(F6_11683, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_898, undefined, t10619, uint32_t(7)); }); Value el2_11686 = ({ const Value t10620[] = {element(A4_11682, 0.0), element(A4_11682, 1.0), element(W8_11684, 0.0), element(W8_11684, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_898, undefined, t10620, uint32_t(7)); }); double lift6_11687 = (num(element(h4_11679, 1.0)) * 1.6); double l2_11688 = (num(element(a2_11680, 1.0)) * 1.4);
(void)({ const Value t10625 = listed({listed({listed({H6_11681, listed({({ const Value t10621[] = {element(H6_11681, 0.0), element(kn_11685, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t10621, uint32_t(3)); }), ({ const Value t10622[] = {element(H6_11681, 1.0), element(kn_11685, 1.0), Value(0.55)}; call(G.mix3_221, undefined, t10622, uint32_t(3)); })}), kn_11685, listed({({ const Value t10623[] = {element(kn_11685, 0.0), element(F6_11683, 0.0), Value(0.45)}; call(G.mix3_221, undefined, t10623, uint32_t(3)); }), ({ const Value t10624[] = {element(kn_11685, 1.0), element(F6_11683, 1.0), Value(0.45)}; call(G.mix3_221, undefined, t10624, uint32_t(3)); })}), F6_11683}), listed({Value((0.076 * num(B12_11656))), Value((0.062 * num(B12_11656))), Value((0.044 * num(B12_11656))), Value((0.032 * num(B12_11656))), Value((0.019 * num(B12_11656)))})})}); put(legs_11662, f3_11677, t10625); t10625; });
(void)({ const Value t10630 = listed({listed({listed({listed({Value((num(element(A4_11682, 0.0)) - 0.01)), add(element(A4_11682, 1.0), Value(0.02))}), listed({({ const Value t10626[] = {element(A4_11682, 0.0), element(el2_11686, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10626, uint32_t(3)); }), ({ const Value t10627[] = {element(A4_11682, 1.0), element(el2_11686, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10627, uint32_t(3)); })}), el2_11686, listed({({ const Value t10628[] = {element(el2_11686, 0.0), element(W8_11684, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10628, uint32_t(3)); }), ({ const Value t10629[] = {element(el2_11686, 1.0), element(W8_11684, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10629, uint32_t(3)); })}), W8_11684}), listed({Value((0.06 * num(B12_11656))), Value((0.046 * num(B12_11656))), Value((0.036 * num(B12_11656))), Value((0.029 * num(B12_11656))), Value((0.017 * num(B12_11656)))})})}); put(arms_11663, f3_11677, t10630); t10630; });
(void)({ const Value t10634 = listed({listed({listed({Value((num(element(F6_11683, 0.0)) - 0.024)), Value((num(element(F6_11683, 1.0)) - 0.024))}), listed({add(element(F6_11683, 0.0), Value(0.02)), Value(((num(element(F6_11683, 1.0)) - 0.024) - (lift6_11687 * 0.2)))}), listed({add(element(F6_11683, 0.0), Value(0.072)), ({ const Value t10631[] = {Value(0.011), Value(((num(element(F6_11683, 1.0)) - 0.031) - lift6_11687))}; call(G.max4_920, undefined, t10631, uint32_t(2)); })})}), listed({listed({Value((num(element(W8_11684, 0.0)) - 0.008)), Value((num(element(W8_11684, 1.0)) - 0.012))}), listed({add(element(W8_11684, 0.0), Value(0.024)), ({ const Value t10632[] = {Value(0.012), Value((num(element(W8_11684, 1.0)) - 0.02))}; call(G.max4_920, undefined, t10632, uint32_t(2)); })}), listed({add(element(W8_11684, 0.0), Value(0.056)), ({ const Value t10633[] = {Value(0.01), Value(((num(element(W8_11684, 1.0)) - 0.025) - l2_11688))}; call(G.max4_920, undefined, t10633, uint32_t(2)); })})})}); put(paws_11664, f3_11677, t10634); t10634; });
}
}
}
} else {
{
(void)(N8_11665->v = listed({Value(0.03), Value((0.438 + (truthy(near13_11648) ? (0.004 * num(({ const Value t10635[] = {add(Value((num(T4_11645) * 1.7)), id_11644)}; call(G.sin4_918, undefined, t10635, uint32_t(1)); }))) : 0.0)))}));
(void)(turn5_11666 = Value(((-0.12) * num(eat_11652))));
double s2_11696 = (truthy(eat_11652) ? (num(eat_11652) * num(({ const Value t10636[] = {({ const Value t10637[] = {add(Value((num(T4_11645) * 1.25)), id_11644)}; call(G.sin4_918, undefined, t10637, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_223, undefined, t10636, uint32_t(3)); }))) : 0.0);
for (Walk t10638(listed({Value(1.0), Value(0.0)})); t10638.next();) { Value f3_11697 = t10638.now();
{
double d_11698 = (truthy(f3_11697) ? 0.045 : 0.0); Value H6_11699 = listed({Value(((-0.09) + d_11698)), Value(0.105)}); Value kn_11700 = listed({Value((0.13 + d_11698)), Value((0.262 + (truthy(f3_11697) ? 0.012 : 0.0)))}); Value F6_11701 = listed({Value((0.088 + d_11698)), Value(0.045)}); Value A4_11702 = listed({Value((0.022 + (d_11698 * 0.6))), Value(0.375)});
Value W8_11703 = listed({Value((0.165 + d_11698)), Value((0.292 + (truthy(f3_11697) ? 0.012 : 0.0)))}); Value tip2_11704 = listed({Value((0.206 + d_11698)), Value(0.246)});
if (!truthy(f3_11697)) {
{
Value to_11706 = (truthy(eat_11652) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_11707 = (truthy(eat_11652) ? Value(s2_11696) : itch_11658);
(void)(W8_11703 = listed({({ const Value t10639[] = {element(W8_11703, 0.0), element(to_11706, 0.0), k_11707}; call(G.mix3_221, undefined, t10639, uint32_t(3)); }), ({ Value t10642 = ({ const Value t10640[] = {element(W8_11703, 1.0), element(to_11706, 1.0), k_11707}; call(G.mix3_221, undefined, t10640, uint32_t(3)); }); add(t10642, Value((truthy(itch_11658) ? ((0.014 * num(({ const Value t10641[] = {Value((num(T4_11645) * 34.0))}; call(G.sin4_918, undefined, t10641, uint32_t(1)); }))) * num(itch_11658)) : 0.0))); })}));
(void)(tip2_11704 = listed({({ const Value t10643[] = {element(tip2_11704, 0.0), ({ Value t10644 = element(to_11706, 0.0); add(t10644, Value((truthy(eat_11652) ? 0.042 : 0.012))); }), k_11707}; call(G.mix3_221, undefined, t10643, uint32_t(3)); }), ({ Value t10648 = ({ const Value t10645[] = {element(tip2_11704, 1.0), ({ Value t10646 = element(to_11706, 1.0); add(t10646, Value((truthy(eat_11652) ? 0.016 : 0.04))); }), k_11707}; call(G.mix3_221, undefined, t10645, uint32_t(3)); }); add(t10648, Value((truthy(itch_11658) ? ((0.018 * num(({ const Value t10647[] = {Value((num(T4_11645) * 34.0))}; call(G.sin4_918, undefined, t10647, uint32_t(1)); }))) * num(itch_11658)) : 0.0))); })}));
}
}
Value el2_11705 = ({ const Value t10649[] = {element(A4_11702, 0.0), element(A4_11702, 1.0), element(W8_11703, 0.0), element(W8_11703, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_898, undefined, t10649, uint32_t(7)); });
(void)({ const Value t10654 = listed({listed({listed({H6_11699, listed({({ const Value t10650[] = {element(H6_11699, 0.0), element(kn_11700, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t10650, uint32_t(3)); }), ({ const Value t10651[] = {element(H6_11699, 1.0), element(kn_11700, 1.0), Value(0.62)}; call(G.mix3_221, undefined, t10651, uint32_t(3)); })}), kn_11700}), listed({Value((0.085 * num(B12_11656))), Value((0.07 * num(B12_11656))), Value((0.044 * num(B12_11656)))})}), listed({listed({listed({Value((num(element(kn_11700, 0.0)) - 0.02)), add(element(kn_11700, 1.0), Value(0.008))}), listed({add(element(kn_11700, 0.0), Value(0.004)), Value((num(element(kn_11700, 1.0)) - 0.03))}), listed({add(({ const Value t10652[] = {element(kn_11700, 0.0), element(F6_11701, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10652, uint32_t(3)); }), Value(0.006)), ({ const Value t10653[] = {element(kn_11700, 1.0), element(F6_11701, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10653, uint32_t(3)); })}), F6_11701}), listed({Value((0.03 * num(B12_11656))), Value((0.042 * num(B12_11656))), Value((0.034 * num(B12_11656))), Value((0.02 * num(B12_11656)))})})}); put(legs_11662, f3_11697, t10654); t10654; });
(void)({ const Value t10659 = listed({listed({listed({A4_11702, listed({({ const Value t10655[] = {element(A4_11702, 0.0), element(el2_11705, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10655, uint32_t(3)); }), ({ const Value t10656[] = {element(A4_11702, 1.0), element(el2_11705, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10656, uint32_t(3)); })}), el2_11705, listed({({ const Value t10657[] = {element(el2_11705, 0.0), element(W8_11703, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10657, uint32_t(3)); }), ({ const Value t10658[] = {element(el2_11705, 1.0), element(W8_11703, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10658, uint32_t(3)); })}), W8_11703}), listed({Value((0.054 * num(B12_11656))), Value((0.046 * num(B12_11656))), Value((0.038 * num(B12_11656))), Value((0.031 * num(B12_11656))), Value((0.017 * num(B12_11656)))})})}); put(arms_11663, f3_11697, t10659); t10659; });
(void)({ const Value t10662 = listed({listed({listed({Value((num(element(F6_11701, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_11701, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_11701, 0.0), Value(0.1)), Value(0.013)})}), listed({W8_11703, listed({({ const Value t10660[] = {element(W8_11703, 0.0), element(tip2_11704, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10660, uint32_t(3)); }), add(({ const Value t10661[] = {element(W8_11703, 1.0), element(tip2_11704, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10661, uint32_t(3)); }), Value(0.006))}), tip2_11704})}); put(paws_11664, f3_11697, t10662); t10662; });
}
}
}
}

if (truthy(({ const Value t10663 = fine_11649; truthy(t10663) ? t10663 : get(q2_11641, NM(534), SITE(6852)); }))) {
{
(void)({ const Value t10664 = c2_11636->v; invoke(t10664, NM(159), SITE(6853), nullptr, uint32_t(0)); });
double s2_11712 = (0.05 * num(({ const Value t10665[] = {add(Value((num(({ const Value t10666 = get(o_11640, NM(754), SITE(6854)); truthy(t10666) ? t10666 : T4_11645; })) * 1.1)), id_11644)}; call(G.sin4_918, undefined, t10665, uint32_t(1)); })));
if (!truthy(get(q2_11641, NM(534), SITE(6855)))) {
{
if (truthy(walks2_11642)) {
(void)({ Value t10667 = c2_11636->v; Value t10668 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_11712 * 0.3)))})}); f652(t10667, t10668, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t10669 = c2_11636->v; Value t10670 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f652(t10669, t10670, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_11642)) {
(void)({ Value t10671 = c2_11636->v; Value t10672 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_11712)), Value(0.69)}), listed({Value(((-0.44) + (s2_11712 * 1.6))), Value(0.765)})}); f652(t10671, t10672, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t10673 = c2_11636->v; Value t10674 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_11712 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_11712))})}); f652(t10673, t10674, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t10675 = K_11643; invoke(t10675, NM(47), SITE(6856), nullptr, uint32_t(0)); });
(void)({ const Value t10676 = K_11643; ({ const Value t10677[] = {(truthy(get(q2_11641, NM(781), SITE(6857))) ? base10_11646 : ({ const Value t10678[] = {base10_11646, TX(456), Value(0.12)}; call(G.blend3_880, undefined, t10678, uint32_t(3)); }))}; invoke(t10676, NM(161), SITE(6858), t10677, uint32_t(1)); }); });
}
}
(void)({ const Value t10679 = c2_11636->v; invoke(t10679, NM(159), SITE(6859), nullptr, uint32_t(0)); });
(void)f715(element(legs_11662, 1.0), c2_11636);
(void)f715(element(arms_11663, 1.0), c2_11636);
(void)({ const Value t10680 = K_11643; invoke(t10680, NM(47), SITE(6860), nullptr, uint32_t(0)); });
(void)({ const Value t10681 = K_11643; ({ const Value t10682[] = {far7_11647}; invoke(t10681, NM(161), SITE(6861), t10682, uint32_t(1)); }); });
if (truthy(fine_11649)) {
(void)f716(1.0, c2_11636, paws_11664, K_11643, hand7_11655);
}

Value body3_11670 = (truthy(walks2_11642) ? get(q2_11641, NM(770), SITE(6862)) : get(q2_11641, NM(601), SITE(6863)));
if (truthy(fine_11649)) {
{
(void)({ Value t10684 = c2_11636->v; ({ const double t10683 = (num(al_11651) * num(get(K_11643, NM(187), SITE(6864)))); set(t10684, NM(45), Value(t10683), SITE(6865)); t10683; }); });
(void)({ Value t10686 = c2_11636->v; ({ const Value t10685 = get(K_11643, NM(48), SITE(6866)); set(t10686, NM(158), t10685, SITE(6867)); t10685; }); });
(void)({ Value t10688 = c2_11636->v; ({ const double t10687 = (num(get(K_11643, NM(831), SITE(6868))) * 2.0); set(t10688, NM(162), Value(t10687), SITE(6869)); t10687; }); });
if (truthy(bob_11661)) {
(void)({ const Value t10689 = c2_11636->v; ({ const Value t10690[] = {Value(0.0), Value(bob_11661)}; invoke(t10689, NM(180), SITE(6870), t10690, uint32_t(2)); }); });
}
(void)({ const Value t10691 = c2_11636->v; ({ const Value t10692[] = {body3_11670}; invoke(t10691, NM(163), SITE(6871), t10692, uint32_t(1)); }); });
if (truthy(bob_11661)) {
(void)({ const Value t10693 = c2_11636->v; ({ const Value t10694[] = {Value(0.0), Value((-bob_11661))}; invoke(t10693, NM(180), SITE(6872), t10694, uint32_t(2)); }); });
}
(void)({ const Value t10695 = al_11651; set(c2_11636->v, NM(45), t10695, SITE(6873)); t10695; });
(void)({ const Value t10696 = c2_11636->v; invoke(t10696, NM(159), SITE(6874), nullptr, uint32_t(0)); });
(void)f715(element(legs_11662, 0.0), c2_11636);
if (truthy(walks2_11642)) {
(void)f715(element(arms_11663, 0.0), c2_11636);
}
(void)({ const Value t10697 = K_11643; invoke(t10697, NM(47), SITE(6875), nullptr, uint32_t(0)); });
(void)f717(c2_11636, walks2_11642, bob_11661, eat_11652, N8_11665, B12_11656);
(void)({ const Value t10698 = K_11643; invoke(t10698, NM(47), SITE(6876), nullptr, uint32_t(0)); });
}
}
Box* A3_11671 = box(al_11651);

if (truthy(bob_11661)) {
(void)({ const Value t10699 = c2_11636->v; ({ const Value t10700[] = {Value(0.0), Value(bob_11661)}; invoke(t10699, NM(180), SITE(6877), t10700, uint32_t(2)); }); });
}
(void)({ Value t10701 = add(TX(572), Value(walks2_11642)); Value t10702 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f718(t10701, t10702, Value(function(w720, "", 0, {base10_11646, Value(reinterpret_cast<uint64_t>(c2_11636), 0), body3_11670, fine_11649, Value(walks2_11642)}, 2)), c2_11636, q2_11641, base10_11646, fine_11649, near13_11648, close3_11650, al_11651, A3_11671, K_11643); });
if (truthy(bob_11661)) {
(void)({ const Value t10703 = c2_11636->v; ({ const Value t10704[] = {Value(0.0), Value((-bob_11661))}; invoke(t10703, NM(180), SITE(6878), t10704, uint32_t(2)); }); });
}
if (truthy(({ const Value t10706 = ({ const Value t10705 = get(q2_11641, NM(781), SITE(6879)); !truthy(t10705) ? t10705 : fine_11649; }); !truthy(t10706) ? t10706 : Value(walks2_11642); }))) {
{
(void)({ const Value t10707 = c2_11636->v; invoke(t10707, NM(159), SITE(6880), nullptr, uint32_t(0)); });
(void)({ const Value t10708 = c2_11636->v; ({ const Value t10709[] = {Value((-0.318)), Value((0.372 + bob_11661)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU17_917)}; invoke(t10708, NM(160), SITE(6881), t10709, uint32_t(7)); }); });
(void)({ const Value t10710 = K_11643; ({ const Value t10711[] = {({ const Value t10712[] = {red_11653, base10_11646, Value(0.25)}; call(G.blend3_880, undefined, t10712, uint32_t(3)); })}; invoke(t10710, NM(161), SITE(6882), t10711, uint32_t(1)); }); });
}
}
(void)({ const Value t10713 = c2_11636->v; invoke(t10713, NM(159), SITE(6883), nullptr, uint32_t(0)); });
(void)f715(element(legs_11662, 0.0), c2_11636);
if (truthy(walks2_11642)) {
(void)f715(element(arms_11663, 0.0), c2_11636);
}
(void)({ const Value t10714 = K_11643; ({ const Value t10715[] = {base10_11646}; invoke(t10714, NM(161), SITE(6884), t10715, uint32_t(1)); }); });
if (truthy(fine_11649)) {
(void)({ const Value t10716 = K_11643; ({ const Value t10717[] = {Value((truthy(walks2_11642) ? 0.42 : 0.34)), Value(0.3)}; invoke(t10716, NM(836), SITE(6885), t10717, uint32_t(2)); }); });
}
if (truthy(close3_11650)) {
{
(void)({ const Value t10718 = c2_11636->v; invoke(t10718, NM(159), SITE(6886), nullptr, uint32_t(0)); });
if (truthy(walks2_11642)) {
{
(void)({ const Value t10719 = c2_11636->v; ({ const Value t10720[] = {Value((-0.13)), Value((0.3 + bob_11661))}; invoke(t10719, NM(166), SITE(6887), t10720, uint32_t(2)); }); });
(void)({ const Value t10721 = c2_11636->v; ({ const Value t10722[] = {Value((-0.115)), Value((0.38 + bob_11661)), Value((-0.17)), Value((0.42 + bob_11661))}; invoke(t10721, NM(212), SITE(6888), t10722, uint32_t(4)); }); });
(void)({ const Value t10723 = c2_11636->v; ({ const Value t10724[] = {Value(0.125), Value((0.3 + bob_11661))}; invoke(t10723, NM(166), SITE(6889), t10724, uint32_t(2)); }); });
(void)({ const Value t10725 = c2_11636->v; ({ const Value t10726[] = {Value(0.115), Value((0.38 + bob_11661)), Value(0.16), Value((0.43 + bob_11661))}; invoke(t10725, NM(212), SITE(6890), t10726, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t10727 = c2_11636->v; ({ const Value t10728[] = {Value((-0.165)), Value(0.17)}; invoke(t10727, NM(166), SITE(6891), t10728, uint32_t(2)); }); });
(void)({ const Value t10729 = c2_11636->v; ({ const Value t10730[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t10729, NM(212), SITE(6892), t10730, uint32_t(4)); }); });
(void)({ const Value t10731 = c2_11636->v; ({ const Value t10732[] = {Value(0.02), Value(0.1)}; invoke(t10731, NM(166), SITE(6893), t10732, uint32_t(2)); }); });
(void)({ const Value t10733 = c2_11636->v; ({ const Value t10734[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t10733, NM(212), SITE(6894), t10734, uint32_t(4)); }); });
}
}
(void)({ const Value t10735 = K_11643; ({ const Value t10736[] = {TX(573), Value(0.006)}; invoke(t10735, NM(307), SITE(6895), t10736, uint32_t(2)); }); });
}
}
(void)f717(c2_11636, walks2_11642, bob_11661, eat_11652, N8_11665, B12_11656);
(void)({ const Value t10737 = K_11643; ({ const Value t10738[] = {base10_11646}; invoke(t10737, NM(161), SITE(6896), t10738, uint32_t(1)); }); });
if (truthy(fine_11649)) {
(void)f716(0.0, c2_11636, paws_11664, K_11643, hand7_11655);
}
bool front6_11673 = less(look7_11657, Value(0.5), 1); double sq_11674 = (less(look7_11657, Value(0.0), 1) ? (front6_11673 ? (0.55 + ((0.45 * (num(look7_11657) - 0.5)) * 2.0)) : (1.0 - (num(look7_11657) * 0.8))) : 1.0); double hs_11675 = ({ double t10739 = (truthy(get(K_11643, NM(834), SITE(6897))) ? 1.24 : 1.0); (t10739 * (truthy(get(q2_11641, NM(781), SITE(6898))) ? 1.06 : 1.04)); });
(void)({ const Value t10740 = c2_11636->v; invoke(t10740, NM(31), SITE(6899), nullptr, uint32_t(0)); });
(void)({ const Value t10741 = c2_11636->v; ({ const Value t10742[] = {element(N8_11665->v, 0.0), element(N8_11665->v, 1.0)}; invoke(t10741, NM(180), SITE(6900), t10742, uint32_t(2)); }); });
if (front6_11673) {
(void)({ const Value t10743 = c2_11636->v; ({ const Value t10744[] = {Value(0.022), Value(0.0)}; invoke(t10743, NM(180), SITE(6901), t10744, uint32_t(2)); }); });
} else {
(void)({ const Value t10745 = c2_11636->v; ({ const Value t10746[] = {turn5_11666}; invoke(t10745, NM(556), SITE(6902), t10746, uint32_t(1)); }); });
}
(void)({ const Value t10747 = c2_11636->v; ({ const Value t10748[] = {Value((hs_11675 * sq_11674)), Value(hs_11675)}; invoke(t10747, NM(155), SITE(6903), t10748, uint32_t(2)); }); });
if (front6_11673) {
(void)f722(c2_11636->v, K_11643, q2_11641, skin3_11654, base10_11646);
} else {
{
(void)({ Value t10750 = ({ Value t10749 = add(TX(522), skin3_11654); add(t10749, get(K_11643, NM(48), SITE(6904))); }); Value t10751 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f718(t10750, t10751, Value(function(w721, "", 0, {q2_11641, Value(reinterpret_cast<uint64_t>(A3_11671), 0), K_11643, Value(reinterpret_cast<uint64_t>(c2_11636), 0), fine_11649, base10_11646, m0_11639, skin3_11654, near13_11648}, 2)), c2_11636, q2_11641, base10_11646, fine_11649, near13_11648, close3_11650, al_11651, A3_11671, K_11643); });
(void)({ const Value t10752 = K_11643; ({ const Value t10753[] = {Value(0.074), Value(0.1), Value(0.0098), TX(574)}; invoke(t10752, NM(805), SITE(6905), t10753, uint32_t(4)); }); });
if (truthy(near13_11648)) {
{
(void)({ const Value t10754 = c2_11636->v; invoke(t10754, NM(159), SITE(6906), nullptr, uint32_t(0)); });
(void)({ const Value t10755 = c2_11636->v; ({ const Value t10756[] = {Value(0.121), Value(0.056)}; invoke(t10755, NM(166), SITE(6907), t10756, uint32_t(2)); }); });
(void)({ const Value t10757 = c2_11636->v; ({ const Value t10758[] = {Value(0.114), Value(0.05)}; invoke(t10757, NM(165), SITE(6908), t10758, uint32_t(2)); }); });
(void)({ const Value t10759 = K_11643; ({ const Value t10760[] = {TX(575), Value(0.006)}; invoke(t10759, NM(307), SITE(6909), t10760, uint32_t(2)); }); });
double op_11722 = (truthy(eat_11652) ? (0.006 * num(add(Value(1.0), ({ const Value t10761[] = {Value((num(T4_11645) * 9.0))}; call(G.sin4_918, undefined, t10761, uint32_t(1)); })))) : 0.0);
(void)({ const Value t10762 = c2_11636->v; invoke(t10762, NM(159), SITE(6910), nullptr, uint32_t(0)); });
(void)({ const Value t10763 = c2_11636->v; ({ const Value t10764[] = {Value((truthy(get(q2_11641, NM(781), SITE(6911))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t10763, NM(166), SITE(6912), t10764, uint32_t(2)); }); });
(void)({ const Value t10765 = c2_11636->v; ({ const Value t10766[] = {Value(0.108), Value((0.013 - op_11722)), Value(0.088), Value(0.023)}; invoke(t10765, NM(212), SITE(6913), t10766, uint32_t(4)); }); });
(void)({ const Value t10767 = K_11643; ({ const Value t10768[] = {TX(576), Value(0.0055)}; invoke(t10767, NM(307), SITE(6914), t10768, uint32_t(2)); }); });
(void)({ const Value t10769 = c2_11636->v; invoke(t10769, NM(159), SITE(6915), nullptr, uint32_t(0)); });
(void)({ const Value t10770 = c2_11636->v; ({ const Value t10771[] = {Value(0.087), Value(0.088)}; invoke(t10770, NM(166), SITE(6916), t10771, uint32_t(2)); }); });
(void)({ const Value t10772 = c2_11636->v; ({ const Value t10773[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t10772, NM(212), SITE(6917), t10773, uint32_t(4)); }); });
(void)({ const Value t10774 = K_11643; ({ const Value t10775[] = {TX(577), Value(0.005)}; invoke(t10774, NM(307), SITE(6918), t10775, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10776 = c2_11636->v; invoke(t10776, NM(38), SITE(6919), nullptr, uint32_t(0)); });
if (!truthy(walks2_11642)) {
{
(void)({ const Value t10777 = c2_11636->v; invoke(t10777, NM(159), SITE(6920), nullptr, uint32_t(0)); });
(void)f715(element(arms_11663, 0.0), c2_11636);
(void)({ const Value t10778 = K_11643; invoke(t10778, NM(47), SITE(6921), nullptr, uint32_t(0)); });
(void)({ const Value t10779 = K_11643; ({ const Value t10780[] = {base10_11646}; invoke(t10779, NM(161), SITE(6922), t10780, uint32_t(1)); }); });
(void)({ const Value t10781 = K_11643; ({ const Value t10782[] = {Value(0.4), Value(0.22)}; invoke(t10781, NM(836), SITE(6923), t10782, uint32_t(2)); }); });
if (truthy(fine_11649)) {
{
(void)({ const Value t10783 = c2_11636->v; invoke(t10783, NM(159), SITE(6924), nullptr, uint32_t(0)); });
(void)({ Value t10784 = c2_11636->v; Value t10785 = element(element(paws_11664, 0.0), 1.0); f652(t10784, t10785, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10786 = K_11643; ({ const Value t10787[] = {hand7_11655}; invoke(t10786, NM(161), SITE(6925), t10787, uint32_t(1)); }); });
if (truthy(({ const bool t10788 = less(eat_11652, Value(0.3), 1); !t10788 ? Value(t10788) : near13_11648; }))) {
{
Value t_11723 = element(element(element(paws_11664, 0.0), 1.0), 2.0);
(void)({ const Value t10789 = c2_11636->v; invoke(t10789, NM(159), SITE(6926), nullptr, uint32_t(0)); });
(void)({ const Value t10790 = c2_11636->v; ({ const Value t10791[] = {add(element(t_11723, 0.0), Value(0.004)), add(element(t_11723, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU17_917)}; invoke(t10790, NM(175), SITE(6927), t10791, uint32_t(5)); }); });
(void)({ const Value t10792 = K_11643; ({ const Value t10793[] = {({ const Value t10794 = K_11643; ({ const Value t10795[] = {TX(578)}; invoke(t10794, NM(267), SITE(6928), t10795, uint32_t(1)); }); })}; invoke(t10792, NM(161), SITE(6929), t10793, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_11650)) {
for (Walk t10796(({ const Value t10797 = element(paws_11664, 0.0); ({ const Value t10798[] = {Value(0.0), Value((truthy(walks2_11642) ? 2.0 : 1.0))}; invoke(t10797, NM(211), SITE(6930), t10798, uint32_t(2)); }); })); t10796.next();) { Value p_11724 = t10796.now();
{
(void)({ const Value t10799 = c2_11636->v; invoke(t10799, NM(159), SITE(6931), nullptr, uint32_t(0)); });
for (Walk t10800(listed({Value(0.0), Value(0.014)})); t10800.next();) { Value e_11725 = t10800.now();
{
(void)({ const Value t10801 = c2_11636->v; ({ const Value t10802[] = {Value(((num(element(element(p_11724, 2.0), 0.0)) - num(e_11725)) - 0.022)), add(element(element(p_11724, 2.0), 1.0), Value(0.009))}; invoke(t10801, NM(166), SITE(6932), t10802, uint32_t(2)); }); });
(void)({ const Value t10803 = c2_11636->v; ({ const Value t10804[] = {Value(((num(element(element(p_11724, 2.0), 0.0)) - num(e_11725)) - 0.006)), Value((num(element(element(p_11724, 2.0), 1.0)) - 0.004))}; invoke(t10803, NM(165), SITE(6933), t10804, uint32_t(2)); }); });
}
}
(void)({ const Value t10805 = K_11643; ({ const Value t10806[] = {TX(579), Value(0.004)}; invoke(t10805, NM(307), SITE(6934), t10806, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10807 = c2_11636->v; invoke(t10807, NM(38), SITE(6935), nullptr, uint32_t(0)); });
return undefined;
}
// look 29375
Value f757(Value o_12074, Value U2_12075, Value mid5_12076, Value things20_12077, Value far7_12078, double back5_12079, Value tightest_12080, Value rec_12081, Value thin2_12082) { Globals& G = *now_; if (missing(far7_12078)) far7_12078 = Value(60.0); if (missing(back5_12079)) back5_12079 = 0.0; if (missing(rec_12081)) rec_12081 = null; if (missing(thin2_12082)) thin2_12082 = Value(false); 
Value q2_12083 = G.probe_1018; Value w_12084 = ({ const Value t11970[] = {o_12074}; call(G.width_1011, undefined, t11970, uint32_t(1)); }); Value me_12085 = made(SHAPE(89), {Value(0.0), Value(0.0), Value((num(get(o_12074, NM(58), SITE(7675))) / 2.0)), Value((num(w_12084) / 2.0)), Value(1.0), Value(0.0)});
Value u0_12087 = ({ const Value t11971 = get(o_12074, NM(853), SITE(7676)); !t11971.none() ? t11971 : get(o_12074, NM(854), SITE(7677)); });
(void)({ const Value t11972 = get(o_12074, NM(77), SITE(7678)); set(q2_12083, NM(77), t11972, SITE(7679)); t11972; });
(void)({ const Value t11973 = u0_12087; set(q2_12083, NM(853), t11973, SITE(7680)); t11973; });
(void)({ const Value t11975 = ({ const Value t11974 = get(o_12074, NM(602), SITE(7681)); truthy(t11974) ? t11974 : Value(0.0); }); set(q2_12083, NM(602), t11975, SITE(7682)); t11975; });
if (truthy(back5_12079)) {
(void)f756(q2_12083, u0_12087, Value((-back5_12079)), Value(1.0), get(o_12074, NM(58), SITE(7683)), undefined, undefined);
}
Value from3_12088 = get(q2_12083, NM(77), SITE(7684));
(void)f758(q2_12083, me_12085, mid5_12076);
Value l_12089 = Value(array());
for (Walk t11976(things20_12077); t11976.next();) { Value t_12093 = t11976.now();
{
if ((({ Value t11978 = add(({ Value t11977 = get(get(t_12093, NM(82), SITE(7685)), NM(7), SITE(7686)); add(t11977, get(get(t_12093, NM(82), SITE(7687)), NM(95), SITE(7688))); }), Value(1.0)); less(t11978, Value(((num(from3_12088) - (num(get(o_12074, NM(58), SITE(7689))) / 2.0)) - 0.5)), 0); }) || ({ double t11981 = ({ Value t11979 = get(get(t_12093, NM(82), SITE(7690)), NM(7), SITE(7691)); (num(t11979) - num(get(get(t_12093, NM(82), SITE(7692)), NM(95), SITE(7693)))); }); less(Value(t11981), ({ Value t11980 = add(from3_12088, far7_12078); add(t11980, get(o_12074, NM(58), SITE(7694))); }), 1); }))) {
continue;
}
for (Walk t11982((truthy(get(t_12093, NM(857), SITE(7698))) ? (truthy(({ const bool t11987 = less(({ const Value t11986 = get(o_12074, NM(855), SITE(7696)); truthy(t11986) ? t11986 : get(o_12074, NM(856), SITE(7697)); }), Value(7.0), 1); t11987 ? Value(t11987) : thin2_12082; })) ? ({ const Value t11984 = G.SOFT2_1017; ({ const Value t11985[] = {Value(1.0)}; invoke(t11984, NM(211), SITE(7695), t11985, uint32_t(1)); }); }) : G.SOFT2_1017) : (truthy(thin2_12082) ? G.THIN3_1015 : G.HARD2_1016))); t11982.next();) { const Value t11983 = listOf(t11982.now()); Value m3_12094 = element(t11983, 0.0); Value n3_12095 = element(t11983, 1.0);
if (!f755(me_12085, get(t_12093, NM(82), SITE(7699)), m3_12094, n3_12095)) {
{
(void)({ const Value t11988 = l_12089; ({ const Value t11989[] = {listed({t_12093, m3_12094, n3_12095})}; invoke(t11988, NM(2), SITE(7700), t11989, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_12090 = 0.0; Value done2_12091 = undefined;
if (truthy(rec_12081)) {
(void)({ const Value t11990 = rec_12081; ({ const Value t11991[] = {made(SHAPE(90), {({ Obj* t11992 = object(1); copyInto(t11992, me_12085); Value{t11992}; }), Value(0.0)})}; invoke(t11990, NM(2), SITE(7701), t11991, uint32_t(1)); }); });
}
while (less(Value(gone2_12090), far7_12078, 0)) {
{
double ds_12096 = ((gone2_12090 < 12.0) ? 0.15 : ((gone2_12090 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11994 = ({ const Value t11993[] = {Value(1.5), get(o_12074, NM(167), SITE(7702))}; call(G.max5_996, undefined, t11993, uint32_t(2)); }); f756(q2_12083, U2_12075, Value(ds_12096), t11994, get(o_12074, NM(58), SITE(7703)), Value(2.5), tightest_12080); });
(void)(gone2_12090 = (gone2_12090 + ds_12096));
(void)f758(q2_12083, me_12085, mid5_12076);
for (Walk t11995(l_12089); t11995.next();) { const Value t11996 = listOf(t11995.now()); Value t_12097 = element(t11996, 0.0); Value m3_12098 = element(t11996, 1.0); Value n3_12099 = element(t11996, 2.0);
if (f755(me_12085, get(t_12097, NM(82), SITE(7704)), m3_12098, n3_12099)) {
return made(SHAPE(91), {Value((gone2_12090 - ds_12096)), t_12097, get(q2_12083, NM(853), SITE(7705)), U2_12075, done2_12091, get(q2_12083, NM(77), SITE(7706))});
}
}
if (({ Value t11997 = done2_12091; equal(t11997, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t12001 = rec_12081; !truthy(t12001) ? t12001 : Value(({ double t12000 = gone2_12090; less(Value(t12000), add(get(({ const Value t11998 = rec_12081; ({ const Value t11999[] = {Value((-1.0))}; invoke(t11998, NM(53), SITE(7707), t11999, uint32_t(1)); }); }), NM(53), SITE(7708)), Value(0.7)), 1); })); }))) {
(void)({ const Value t12002 = rec_12081; ({ const Value t12003[] = {made(SHAPE(90), {({ Obj* t12004 = object(1); copyInto(t12004, me_12085); Value{t12004}; }), Value(gone2_12090)})}; invoke(t12002, NM(2), SITE(7709), t12003, uint32_t(1)); }); });
}
if (truthy(({ const Value t12005[] = {Value((num(get(q2_12083, NM(853), SITE(7710))) - num(U2_12075))), get(q2_12083, NM(602), SITE(7711))}; call(G.inLane_1019, undefined, t12005, uint32_t(2)); }))) {
{
(void)(done2_12091 = Value(gone2_12090));
if (truthy(rec_12081)) {
{
(void)({ const Value t12006 = rec_12081; ({ const Value t12007[] = {made(SHAPE(90), {({ Obj* t12008 = object(1); copyInto(t12008, me_12085); Value{t12008}; }), Value(gone2_12090)})}; invoke(t12006, NM(2), SITE(7712), t12007, uint32_t(1)); }); });
(void)({ const Value t12009 = get(q2_12083, NM(77), SITE(7713)); set(rec_12081, NM(75), t12009, SITE(7714)); t12009; });
}
}
}
}
}
}
}
}
return made(SHAPE(91), {far7_12078, null, get(q2_12083, NM(853), SITE(7715)), U2_12075, done2_12091, get(q2_12083, NM(77), SITE(7716))});
}
// X 30179
Value w810(const Call& c) { (void)c;   const Value PX_12412 = c.fn->held_()[0]; const Value i_12405 = c.fn->held_()[1]; const Value z_12419 = c.fn->held_()[2];  Value x_12421 = c[0]; 
return ({ const Value t12783[] = {add(get(i_12405, NM(77), SITE(8193)), x_12421), z_12419}; call(PX_12412, undefined, t12783, uint32_t(2)); });
}
// rect 30182
Value w813(const Call& c) { (void)c; Value self = c.self;  const Value c2_12408 = c.fn->held_()[0]; const double m3_12420 = num(c.fn->held_()[1]); const Value css12_12410 = c.fn->held_()[2]; const Value ink_12406 = c.fn->held_()[3];  Value x_12426 = c[0]; Value y_12427 = c[1]; Value w_12428 = c[2]; Value h4_12429 = c[3]; Value fill_12430 = c[4]; Value t12791 = c[5]; if (t12791.undef()) t12791 = Value(true); Value stroke_12431 = t12791; Value t12792 = c[6]; if (t12792.undef()) t12792 = Value(1.0); Value al_12432 = t12792; 
(void)({ const Value t12793 = c2_12408; invoke(t12793, NM(159), SITE(8200), nullptr, uint32_t(0)); });
(void)({ const Value t12794 = c2_12408; ({ const Value t12795[] = {({ const Value t12796 = self; ({ const Value t12797[] = {x_12426}; invoke(t12796, NM(83), SITE(8201), t12797, uint32_t(1)); }); }), ({ const Value t12798 = self; ({ const Value t12799[] = {add(y_12427, h4_12429), x_12426}; invoke(t12798, NM(241), SITE(8202), t12799, uint32_t(2)); }); }), Value((num(w_12428) * m3_12420)), Value((num(h4_12429) * m3_12420))}; invoke(t12794, NM(214), SITE(8203), t12795, uint32_t(4)); }); });
if (truthy(fill_12430)) {
{
(void)({ const Value t12801 = (equal(Value(kindOf(fill_12430)), TX(100)) ? fill_12430 : ({ const Value t12800[] = {fill_12430, al_12432}; call(css12_12410, undefined, t12800, uint32_t(2)); })); set(c2_12408, NM(25), t12801, SITE(8204)); t12801; });
(void)({ const Value t12802 = c2_12408; invoke(t12802, NM(161), SITE(8205), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_12431)) {
{
(void)({ const Value t12803 = ink_12406; set(c2_12408, NM(158), t12803, SITE(8206)); t12803; });
(void)({ const double t12804 = 1.0; set(c2_12408, NM(162), Value(t12804), SITE(8207)); t12804; });
(void)({ const Value t12805 = c2_12408; invoke(t12805, NM(163), SITE(8208), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shopCard 30232
Value f820(Value K_12459, Value i_12460, double shop2_12461, Value level2_12462, Value hush2_12463) { Globals& G = *now_; 
const Value t12870 = K_12459; needObject(t12870); Value css12_12464 = get(t12870, NM(233), SITE(8240)); Value mixc16_12465 = get(t12870, NM(234), SITE(8241)); Value L3_12466 = get(t12870, NM(171), SITE(8242)); Value line8_12467 = get(t12870, NM(48), SITE(8243)); Value c2_12468 = get(t12870, NM(128), SITE(8244)); Value world_12469 = get(t12870, NM(119), SITE(8245)); Value ink_12470 = ({ const Value t12871[] = {({ const Value t12872[] = {line8_12467, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12465, undefined, t12872, uint32_t(3)); }), Value(0.9)}; call(css12_12464, undefined, t12871, uint32_t(2)); }); Value box10_12471 = f807(K_12459, i_12460, ink_12470, level2_12462); Value look7_12472 = ({ const Value t12873 = get(get(world_12469, NM(78), SITE(8246)), NM(522), SITE(8247)); truthy(t12873) ? t12873 : Value(object()); }); Value own8_12473 = ({ const Value t12875 = ({ Value t12874 = G.LOOK3_1071; element(t12874, get(i_12460, NM(91), SITE(8248))); }); truthy(t12875) ? t12875 : get(G.LOOK3_1071, NM(522), SITE(8249)); }); Value T4_12474 = ({ const Value t12876[] = {K_12459, i_12460, look7_12472, ink_12470}; call(G.tint_1056, undefined, t12876, uint32_t(4)); });
(void)({ const Value t12877 = Value(function(w821, "", 1, {world_12469, i_12460, K_12459, T4_12474, box10_12471, hush2_12463}, 2)); set(T4_12474, NM(419), t12877, SITE(8250)); t12877; });
(void)({ const Value t12878 = c2_12468; invoke(t12878, NM(31), SITE(8251), nullptr, uint32_t(0)); });
if (truthy(shop2_12461)) {
(void)({ const Value t12880 = ({ const Value t12879 = get(look7_12472, NM(360), SITE(8252)); truthy(t12879) ? t12879 : get(own8_12473, NM(360), SITE(8253)); }); ({ const Value t12881[] = {K_12459, i_12460, ({ const Value t12882[] = {get(G.AT_1053, NM(360), SITE(8254))}; call(box10_12471, undefined, t12882, uint32_t(1)); }), T4_12474}; call(t12880, undefined, t12881, uint32_t(4)); }); });
} else {
(void)({ const Value t12884 = ({ const Value t12883 = get(look7_12472, NM(477), SITE(8255)); truthy(t12883) ? t12883 : G.price_6043; }); ({ const Value t12885[] = {K_12459, i_12460, ({ const Value t12886[] = {Value(26.3)}; call(box10_12471, undefined, t12886, uint32_t(1)); }), T4_12474, Value((-58.0))}; call(t12884, undefined, t12885, uint32_t(5)); }); });
}
(void)({ const Value t12887 = c2_12468; invoke(t12887, NM(38), SITE(8256), nullptr, uint32_t(0)); });
return undefined;
}
// shopFront 30257
Value f823(Value K_12481, Value i_12482, Value me_12483, Value live3_12484) { Globals& G = *now_; 
const Value t12899 = K_12481; needObject(t12899); Value c2_12485 = get(t12899, NM(128), SITE(8261)); Value world_12486 = get(t12899, NM(119), SITE(8262)); Value css12_12487 = get(t12899, NM(233), SITE(8263)); Value mixc16_12488 = get(t12899, NM(234), SITE(8264)); Value L3_12489 = get(t12899, NM(171), SITE(8265)); Value PX_12490 = get(t12899, NM(296), SITE(8266)); Value dz_12491 = get(t12899, NM(285), SITE(8267)); Value line8_12492 = get(t12899, NM(48), SITE(8268)); Value ink_12493 = ({ const Value t12900[] = {({ const Value t12901[] = {line8_12492, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12488, undefined, t12901, uint32_t(3)); }), Value(0.9)}; call(css12_12487, undefined, t12900, uint32_t(2)); }); Value out10_12494 = Value(array());
(void)({ PX_12490; undefined; });
Value box10_12495 = f807(K_12481, i_12482, ink_12493, undefined);
Value look7_12496 = ({ const Value t12902 = get(get(world_12486, NM(78), SITE(8269)), NM(522), SITE(8270)); truthy(t12902) ? t12902 : Value(object()); }); Value own8_12497 = ({ const Value t12904 = ({ Value t12903 = G.LOOK3_1071; element(t12903, get(i_12482, NM(91), SITE(8271))); }); truthy(t12904) ? t12904 : get(G.LOOK3_1071, NM(522), SITE(8272)); }); Value P14_12498 = Value(function(w824, "P14", 1, {mixc16_12488, L3_12489}, 2)); Value T4_12499 = made(SHAPE(99), {P14_12498, ink_12493, Value(function(w825, "glow", 0, {css12_12487, L3_12489}, 2)), get(L3_12489, NM(203), SITE(8273)), Value(function(w826, "r", 1, {i_12482}, 2)), ({ Value t12909 = ({ const Value t12905 = get(look7_12496, NM(877), SITE(8274)); truthy(t12905) ? t12905 : G.ACCENT_1058; }); element(t12909, ({ Value t12908 = ({ const Value t12906 = get(i_12482, NM(106), SITE(8275)); truthy(t12906) ? t12906 : Value(0.0); }); Jmod(num(t12908), num(lengthOf(({ const Value t12907 = get(look7_12496, NM(877), SITE(8276)); truthy(t12907) ? t12907 : G.ACCENT_1058; }), SITE(8277)))); })); })});
(void)({ const Value t12910 = live3_12484; set(T4_12499, NM(790), t12910, SITE(8278)); t12910; });
(void)({ const Value t12911 = Value(function(w827, "", 1, {world_12486, i_12482, K_12481, T4_12499, live3_12484, box10_12495}, 2)); set(T4_12499, NM(419), t12911, SITE(8279)); t12911; });
{
Value B12_12506 = ({ const Value t12912[] = {get(G.AT_1053, NM(360), SITE(8280))}; call(box10_12495, undefined, t12912, uint32_t(1)); });
if (truthy(({ const Value t12913 = B12_12506; ({ const Value t12914[] = {Value((-14.0)), Value(24.0)}; invoke(t12913, NM(876), SITE(8281), t12914, uint32_t(2)); }); }))) {
(void)({ const Value t12915 = out10_12494; ({ const Value t12916[] = {listed({get(G.AT_1053, NM(360), SITE(8282)), Value(function(w828, "", 0, {look7_12496, own8_12497, K_12481, i_12482, B12_12506, T4_12499}, 2))})}; invoke(t12915, NM(2), SITE(8283), t12916, uint32_t(1)); }); });
}
}
{
Value B12_12507 = ({ const Value t12917[] = {get(G.AT_1053, NM(878), SITE(8284))}; call(box10_12495, undefined, t12917, uint32_t(1)); });
if (truthy(({ const Value t12918 = B12_12507; ({ const Value t12919[] = {Value((-19.0)), Value(19.0)}; invoke(t12918, NM(876), SITE(8285), t12919, uint32_t(2)); }); }))) {
(void)({ const Value t12920 = out10_12494; ({ const Value t12921[] = {listed({get(G.AT_1053, NM(878), SITE(8286)), Value(function(w829, "", 0, {K_12481, i_12482, B12_12507, T4_12499, look7_12496, me_12483}, 2))})}; invoke(t12920, NM(2), SITE(8287), t12921, uint32_t(1)); }); });
}
}
{
double z_12508 = 26.3; Value B12_12509 = ({ const Value t12922[] = {Value(z_12508)}; call(box10_12495, undefined, t12922, uint32_t(1)); }); double x_12510 = (-58.0);
if (truthy(({ const Value t12923 = B12_12509; ({ const Value t12924[] = {Value((x_12510 - 3.0)), Value((x_12510 + 3.0))}; invoke(t12923, NM(876), SITE(8288), t12924, uint32_t(2)); }); }))) {
(void)({ const Value t12925 = out10_12494; ({ const Value t12926[] = {listed({Value(z_12508), Value(function(w830, "", 0, {look7_12496, K_12481, i_12482, B12_12509, T4_12499, Value(x_12510)}, 2))})}; invoke(t12925, NM(2), SITE(8289), t12926, uint32_t(1)); }); });
}
}
{
Value B12_12511 = ({ const Value t12927[] = {get(G.AT_1053, NM(249), SITE(8290))}; call(box10_12495, undefined, t12927, uint32_t(1)); });
if (truthy(({ const Value t12928 = B12_12511; ({ const Value t12929[] = {Value((-20.0)), Value(20.0)}; invoke(t12928, NM(876), SITE(8291), t12929, uint32_t(2)); }); }))) {
(void)({ const Value t12930 = out10_12494; ({ const Value t12931[] = {listed({get(G.AT_1053, NM(249), SITE(8292)), Value(function(w831, "", 0, {look7_12496, own8_12497, K_12481, i_12482, B12_12511, T4_12499, box10_12495}, 2))})}; invoke(t12930, NM(2), SITE(8293), t12931, uint32_t(1)); }); });
}
}
return out10_12494;
}
// function 31664
Value w940(const Call& c) { (void)c;     Value a2_12947 = c[0]; 
return ({ const Value t14480 = a2_12947; ({ const Value t14481[] = {TX(730), Value(3.3)}; invoke(t14480, NM(922), SITE(9200), t14481, uint32_t(2)); }); });
}
// function 33035
Value w1152(const Call& c) { (void)c;   const Value S37_13391 = c.fn->held_()[0];  Value r_13401 = c[0]; 
return ({ const Value t17521 = r_13401; ({ const Value t17522[] = {Value((num(element(get(S37_13391, NM(322), SITE(11258)), 0.0)) - 2.0)), get(r_13401, NM(108), SITE(11259)), made(SHAPE(181), {Value(3.6)})}; invoke(t17521, NM(918), SITE(11260), t17522, uint32_t(3)); }); });
}
// function 33512
static Sleeper g1197(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13507 = c.fn->held_()[0]; const Value S37_13495 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18500 = b_13507; ({ const Value t18501[] = {Value((num(element(get(S37_13495, NM(322), SITE(11944)), 0.0)) - 3.0)), get(b_13507, NM(108), SITE(11945)), made(SHAPE(181), {Value(4.0)})}; invoke(t18500, NM(918), SITE(11946), t18501, uint32_t(3)); }); })});
(void)({ const bool t18502 = true; set(b_13507, NM(928), Value(t18502), SITE(11947)); t18502; });
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33686
Value w1218(const Call& c) { (void)c;   const Value S37_13541 = c.fn->held_()[0];  Value m3_13546 = c[0]; Value i_13547 = c[1]; 
return ({ const Value t18885 = m3_13546; ({ const Value t18886[] = {Value(({ double t18887 = (num(get(S37_13541, NM(7), SITE(12231))) - 0.3); (t18887 + (num(i_13547) * 0.5)); })), get(m3_13546, NM(108), SITE(12232)), made(SHAPE(181), {Value(3.2)})}; invoke(t18885, NM(918), SITE(12233), t18886, uint32_t(3)); }); });
}
// function 33687
Value w1219(const Call& c) { (void)c;   const Value S37_13541 = c.fn->held_()[0];  Value m3_13548 = c[0]; Value i_13549 = c[1]; 
(void)({ const Value t18888 = TX(581); set(m3_13548, NM(946), t18888, SITE(12234)); t18888; });
(void)({ const double t18889 = 1.0; set(m3_13548, NM(761), Value(t18889), SITE(12235)); t18889; });
if (less(i_13549, Value(3.0), 0)) {
{
(void)({ const double t18890 = (equal(i_13549, Value(1.0)) ? 2.35 : 1.0); set(m3_13548, NM(635), Value(t18890), SITE(12236)); t18890; });
(void)({ const Value t18891 = get(S37_13541, NM(108), SITE(12237)); set(m3_13548, NM(108), t18891, SITE(12238)); t18891; });
}
}
return undefined;
}
// function 34528
Value w1320(const Call& c) { (void)c;   const Value S37_13804 = c.fn->held_()[0];  Value a2_13812 = c[0]; Value i_13813 = c[1]; 
return ({ const Value t20561 = Value(function(w1321, "", 0, {a2_13812, S37_13804, i_13813}, 0)); call(t20561, undefined, nullptr, uint32_t(0)); });
}
// trace2 44153
Value f1570(Value p_15156, Value str_15157, Value ax2_15158, Value voids_15159) { Globals& G = *now_; 
for (Walk t25159(({ const Value t25160 = str_15157; ({ const Value t25161[] = {TX(1387)}; invoke(t25160, NM(20), SITE(16502), t25161, uint32_t(1)); }); })); t25159.next();) { Value part_15160 = t25159.now();
{
Value w_15161 = ({ const Value t25163 = ({ const Value t25162 = part_15160; invoke(t25162, NM(1056), SITE(16503), nullptr, uint32_t(0)); }); ({ const Value t25164[] = {regex(TX(1388), "")}; invoke(t25163, NM(20), SITE(16504), t25164, uint32_t(1)); }); });
if (!truthy(element(w_15161, 0.0))) {
continue;
}
if (equal(element(w_15161, 0.0), TX(1389))) {
{
{ double i_15168 = 1.0;
for (; ({ double t25166 = i_15168; less(Value(t25166), lengthOf(w_15161, SITE(16505)), 0); }); (i_15168 = (i_15168 + 1.0))) {
{
if (equal(element(w_15161, i_15168), TX(1389))) {
continue;
}
const Value t25168 = listOf(({ const Value t25167[] = {element(w_15161, i_15168)}; call(G.num3_1293, undefined, t25167, uint32_t(1)); })); Value x_15169 = element(t25168, 0.0); Value y_15170 = element(t25168, 1.0); Value r_15171 = element(t25168, 2.0);
(void)({ const Value t25169 = p_15156; ({ const Value t25170[] = {add(x_15169, r_15171), y_15170}; invoke(t25169, NM(166), SITE(16506), t25170, uint32_t(2)); }); });
(void)({ const Value t25171 = p_15156; ({ const Value t25172[] = {x_15169, y_15170, r_15171, Value(0.0), Value(G.TAU22_1284)}; invoke(t25171, NM(175), SITE(16507), t25172, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_15161, 0.0), TX(1390))) {
{
{ double i_15172 = 1.0;
for (; ({ double t25174 = i_15172; less(Value(t25174), lengthOf(w_15161, SITE(16508)), 0); }); (i_15172 = (i_15172 + 1.0))) {
{
const Value t25176 = listOf(({ const Value t25175[] = {element(w_15161, i_15172)}; call(G.num3_1293, undefined, t25175, uint32_t(1)); })); Value x_15173 = element(t25176, 0.0); Value y_15174 = element(t25176, 1.0); Value W8_15175 = element(t25176, 2.0); Value H6_15176 = element(t25176, 3.0); Value t25177 = element(t25176, 4.0); if (t25177.undef()) t25177 = Value(0.0); Value R3_15177 = t25177; Value t25178 = element(t25176, 5.0); if (t25178.undef()) t25178 = Value(0.0); Value deg_15178 = t25178; double a2_15179 = ((num(deg_15178) * G.TAU22_1284) / 360.0); double c2_15180 = std::cos(a2_15179); double d_15181 = std::sin(a2_15179); double q2_15182 = ({ double t25179 = (num(W8_15175) / 2.0); Jmin(Jmin(num(R3_15177), t25179), (num(H6_15176) / 2.0)); });
for (Walk t25180(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t25180.next();) { const Value t25181 = listOf(t25180.now()); Value k_15186 = element(t25181, 0.0); Value sx_15187 = element(t25181, 1.0); Value sy_15188 = element(t25181, 2.0);
{
double u_15189 = (num(sx_15187) * ((num(W8_15175) / 2.0) - q2_15182)); double v_15190 = (num(sy_15188) * ((num(H6_15176) / 2.0) - q2_15182)); const Value t25182 = listOf(f1571(u_15189, v_15190, x_15173, c2_15180, d_15181, y_15174)); Value X_15191 = element(t25182, 0.0); Value Y_15192 = element(t25182, 1.0); double b_15193 = (a2_15179 + (({ double t25183 = (num(k_15186) - 1.0); (t25183 * G.TAU22_1284); }) / 4.0));
if (!truthy(k_15186)) {
(void)({ const Value t25184 = p_15156; ({ const Value t25185[] = {add(X_15191, Value((q2_15182 * std::cos(b_15193)))), add(Y_15192, Value((q2_15182 * std::sin(b_15193))))}; invoke(t25184, NM(166), SITE(16509), t25185, uint32_t(2)); }); });
}
if (truthy(q2_15182)) {
(void)({ const Value t25186 = p_15156; ({ const Value t25187[] = {X_15191, Y_15192, Value(q2_15182), Value(b_15193), Value((b_15193 + (G.TAU22_1284 / 4.0)))}; invoke(t25186, NM(175), SITE(16510), t25187, uint32_t(5)); }); });
} else {
(void)({ const Value t25188 = p_15156; ({ const Value t25189[] = {X_15191, Y_15192}; invoke(t25188, NM(165), SITE(16511), t25189, uint32_t(2)); }); });
}
}
}
(void)({ const Value t25190 = p_15156; invoke(t25190, NM(164), SITE(16512), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_15162 = Value(array()); Box* open11_15163 = box(Value(false));
bool close3_15164 = equal(element(w_15161, (num(lengthOf(w_15161, SITE(16513))) - 1.0)), TX(1391));
if (close3_15164) {
(void)({ const Value t25191 = w_15161; invoke(t25191, NM(202), SITE(16514), nullptr, uint32_t(0)); });
}
Value items_15165 = ({ const Value t25192 = w_15161; ({ const Value t25193[] = {Value(function(w1572, "", 1, {ax2_15158}, 2))}; invoke(t25192, NM(16), SITE(16515), t25193, uint32_t(1)); }); });
(void)({ const Value t25194 = items_15165; ({ const Value t25195[] = {Value(function(w1573, "", 2, {items_15165}, 2))}; invoke(t25194, NM(21), SITE(16516), t25195, uint32_t(1)); }); });
Value go4_15166 = Value(function(w1574, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_15163), 0), p_15156}, 2));

if (!truthy(({ const Value t25196 = items_15165; ({ const Value t25197[] = {Value(function(w1579, "", 1, {}, 2))}; invoke(t25196, NM(55), SITE(16517), t25197, uint32_t(1)); }); }))) {
{
(void)f1575(items_15165, Value(close3_15164), go4_15166, p_15156);
if (close3_15164) {
(void)({ const Value t25198 = p_15156; invoke(t25198, NM(164), SITE(16518), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t25199(items_15165); t25199.next();) { Value t_15247 = t25199.now();
if (truthy(get(t_15247, NM(1025), SITE(16519)))) {
{
double s2_15248 = std::sqrt(({ double t25202 = ({ Value t25200 = get(t_15247, NM(90), SITE(16520)); (num(t25200) * num(get(t_15247, NM(90), SITE(16521)))); }); (t25202 - Jpow(({ Value t25201 = get(t_15247, NM(95), SITE(16522)); (num(t25201) - num(get(t_15247, NM(1057), SITE(16523)))); }), 2.0)); })); double e_15249 = std::sqrt(({ double t25205 = ({ Value t25203 = get(t_15247, NM(90), SITE(16524)); (num(t25203) * num(get(t_15247, NM(90), SITE(16525)))); }); (t25205 - Jpow(({ Value t25204 = get(t_15247, NM(96), SITE(16526)); (num(t25204) - num(get(t_15247, NM(1057), SITE(16527)))); }), 2.0)); })); double a0_15250 = std::atan2(({ Value t25206 = get(t_15247, NM(95), SITE(16528)); (num(t25206) - num(get(t_15247, NM(1057), SITE(16529)))); }), s2_15248); double a1_15251 = ({ double t25209 = std::atan2(({ Value t25207 = get(t_15247, NM(96), SITE(16530)); (num(t25207) - num(get(t_15247, NM(1057), SITE(16531)))); }), (-e_15249)); (t25209 + (({ Value t25208 = get(t_15247, NM(96), SITE(16532)); less(t25208, get(t_15247, NM(1057), SITE(16533)), 0); }) ? G.TAU22_1284 : 0.0)); });
(void)({ const Value t25210 = run9_15162; ({ const Value t25211[] = {made(SHAPE(296), {add(get(t_15247, NM(1058), SITE(16534)), Value(s2_15248)), get(t_15247, NM(95), SITE(16535)), Value(1.0)})}; invoke(t25210, NM(2), SITE(16536), t25211, uint32_t(1)); }); });
(void)f1575(run9_15162, undefined, go4_15166, p_15156);
(void)({ const Value t25212 = p_15156; ({ const Value t25213[] = {get(t_15247, NM(1058), SITE(16537)), get(t_15247, NM(1057), SITE(16538)), get(t_15247, NM(90), SITE(16539)), Value(a0_15250), Value(a1_15251), Value(false)}; invoke(t25212, NM(175), SITE(16540), t25213, uint32_t(6)); }); });
(void)(run9_15162 = listed({made(SHAPE(296), {Value((num(get(t_15247, NM(1058), SITE(16541))) - e_15249)), get(t_15247, NM(96), SITE(16542)), Value(1.0)})}));
if (truthy(voids_15159)) {
{
Value j_15252 = ({ const Value t25214 = items_15165; ({ const Value t25215[] = {t_15247}; invoke(t25214, NM(357), SITE(16543), t25215, uint32_t(1)); }); }); Value f3_15253 = ({ const Value t25217 = element(items_15165, (num(j_15252) - 1.0)); truthy(t25217) ? t25217 : ({ const bool t25216 = close3_15164; !t25216 ? Value(t25216) : element(items_15165, (num(lengthOf(items_15165, SITE(16544))) - 1.0)); }); }); Value g_15254 = ({ const Value t25219 = element(items_15165, add(j_15252, Value(1.0))); truthy(t25219) ? t25219 : ({ const bool t25218 = close3_15164; !t25218 ? Value(t25218) : element(items_15165, 0.0); }); });
if (truthy(f1580(f3_15253, add(get(t_15247, NM(1058), SITE(16545)), Value(s2_15248))))) {
{
(void)({ const Value t25220 = voids_15159; ({ const Value t25221[] = {get(f3_15253, NM(7), SITE(16546)), get(f3_15253, NM(8), SITE(16547))}; invoke(t25220, NM(166), SITE(16548), t25221, uint32_t(2)); }); });
(void)({ const Value t25222 = voids_15159; ({ const Value t25223[] = {add(get(t_15247, NM(1058), SITE(16549)), Value(s2_15248)), get(t_15247, NM(95), SITE(16550))}; invoke(t25222, NM(165), SITE(16551), t25223, uint32_t(2)); }); });
}
} else {
(void)({ const Value t25224 = voids_15159; ({ const Value t25225[] = {add(get(t_15247, NM(1058), SITE(16552)), Value(s2_15248)), get(t_15247, NM(95), SITE(16553))}; invoke(t25224, NM(166), SITE(16554), t25225, uint32_t(2)); }); });
}
(void)({ const Value t25226 = voids_15159; ({ const Value t25227[] = {get(t_15247, NM(1058), SITE(16555)), get(t_15247, NM(1057), SITE(16556)), get(t_15247, NM(90), SITE(16557)), Value(a0_15250), Value(a1_15251), Value(false)}; invoke(t25226, NM(175), SITE(16558), t25227, uint32_t(6)); }); });
if (truthy(f1580(g_15254, Value((num(get(t_15247, NM(1058), SITE(16559))) - e_15249))))) {
(void)({ const Value t25228 = voids_15159; ({ const Value t25229[] = {get(g_15254, NM(7), SITE(16560)), get(g_15254, NM(8), SITE(16561))}; invoke(t25228, NM(165), SITE(16562), t25229, uint32_t(2)); }); });
}
(void)({ const Value t25230 = voids_15159; invoke(t25230, NM(164), SITE(16563), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t25231 = run9_15162; ({ const Value t25232[] = {t_15247}; invoke(t25231, NM(2), SITE(16564), t25232, uint32_t(1)); }); });
}
}
(void)f1575(run9_15162, undefined, go4_15166, p_15156);
if (close3_15164) {
(void)({ const Value t25233 = p_15156; invoke(t25233, NM(164), SITE(16565), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 44825
Value w1640(const Call& c) { (void)c;     Value h4_15646 = c[0]; 
return ({ const Value t26195[] = {h4_15646, Value(16.0)}; call(global(NM(1106), SITE(17267)), undefined, t26195, uint32_t(2)); });
}
// function 53218
Value w1896(const Call& c) { (void)c;     Value q2_17832 = c[0]; 
return Value((less(get(q2_17832, NM(553), SITE(20039)), Value(0.4), 1) && less(get(q2_17832, NM(505), SITE(20040)), Value(0.4), 0)));
}
// run9 53244
Value f1910(Value f3_17866, Value z0_17867, Value z1_17868, double a2_17869, double b_17870, Value c2_17715, Value Q2_17727, Value PX_17716, Value X02_17729, Value dX_17731, Value PY_17717, Value P14_17732, Value M7_17728) { 
(void)({ const Value t30817 = c2_17715; invoke(t30817, NM(159), SITE(20048), nullptr, uint32_t(0)); });
Box* l_17871 = box(Value(array()));

{ double i_17878 = 0.0;
for (; less(Value(i_17878), M7_17728, 2); (i_17878 = (i_17878 + 1.0))) {
if (truthy(({ const Value t30819[] = {element(Q2_17727, i_17878)}; call(f3_17866, undefined, t30819, uint32_t(1)); }))) {
(void)({ const Value t30820 = l_17871->v; ({ const Value t30821[] = {Value(i_17878)}; invoke(t30820, NM(2), SITE(20049), t30821, uint32_t(1)); }); });
} else {
(void)f1911(l_17871, z0_17867, Q2_17727, c2_17715, PX_17716, X02_17729, dX_17731, PY_17717, P14_17732, a2_17869, z1_17868, b_17870);
}
} }
(void)f1911(l_17871, z0_17867, Q2_17727, c2_17715, PX_17716, X02_17729, dX_17731, PY_17717, P14_17732, a2_17869, z1_17868, b_17870);
return undefined;
}
// headland 56044
Value f2011(double n3_19153, Value z_19154, double dx_19155, double i0_19156, double N8_19157, Value x02_19158, Box* B12_18726, Box* Y_18725, Value RIM3_18729, Box* RG_18581, Box* ra_18619, Box* rb_18620, Value world_18569, Box* c2_18567, Box* SP_18668, Box* airy2_18664, Box* time_18582, Box* L3_18624, Box* f3_18588, Box* dz_18580, Box* tone3_18666, Box* rock3_18660, Value J4_18727, Box* ground5_18659, Value st4_18570, Box* here3_18595) { 
double m3_19159 = (num(f3_18588->v) / num(add(z_19154, dz_18580->v))); Value r_19160 = f2236(z_19154, rock3_18660->v, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595);
double a2_19161 = (-1.0);
{ double i_19181 = 0.0;
for (; (i_19181 <= N8_19157); (i_19181 = (i_19181 + 1.0))) {
{
bool on13_19182 = (((i_19181 < N8_19157) && (({ Value t34155 = element(B12_18726->v, i_19181); (num(t34155) - num(element(Y_18725->v, i_19181))); }) > 3.0)) && !truthy(element(J4_18727, i_19181)));
if ((on13_19182 && (a2_19161 < 0.0))) {
(void)(a2_19161 = i_19181);
}
if ((!on13_19182 && (a2_19161 >= 0.0))) {
{
(void)({ double t34156 = a2_19161; f2012(t34156, (i_19181 - 1.0), m3_19159, B12_18726, Y_18725, RIM3_18729, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156, c2_18567, x02_19158, SP_18668, r_19160, z_19154, airy2_18664, time_18582, L3_18624, st4_18570, here3_18595); });
(void)(a2_19161 = (-1.0));
}
}
}
} }
return undefined;
}
// function 56128
Value w2019(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19214 = c[0]; Value q2_19215 = c[1]; 
return ({ const Value t34327 = c2_18567->v; const Value t34328 = element(t34327, (truthy(q2_19215) ? TX(102) : TX(103))); ({ const Value t34329[] = {Value(({ Value t34330 = element(p_19214, 0.0); (num(t34330) - (num(element(p_19214, 2.0)) / 2.0)); })), element(p_19214, 1.0)}; call(t34328, t34327, t34329, uint32_t(2)); }); });
}
// box_ 56672
Value f2070(Value x_19585, Value yy_19586, Value ww_19587, Value hh_19588, Box* c2_18567, Box* X_19563, double m3_19562, Box* y_19564) { 
return ({ const Value t35810 = c2_18567->v; ({ const Value t35811[] = {({ Value t35812 = X_19563->v; add(t35812, Value((num(x_19585) * m3_19562))); }), Value(({ Value t35813 = y_19564->v; (num(t35813) - (num(add(yy_19586, hh_19588)) * m3_19562)); })), Value((num(ww_19587) * m3_19562)), Value((num(hh_19588) * m3_19562))}; invoke(t35810, NM(214), SITE(22999), t35811, uint32_t(4)); }); });
}
Value w2070(const Call& c) { (void)c; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_19563 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_19562 = num(c.fn->held_()[2]); Box* y_19564 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2070(c[0], c[1], c[2], c[3], c2_18567, X_19563, m3_19562, y_19564)); }
// dim12 57417
Value f2101(Value q2_19887, Value a2_19888, Box* tone3_18666, Value z_19878, Box* L3_18624, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; if (missing(a2_19888)) a2_19888 = Value(0.0); 
return ({ const Value t36370[] = {({ const Value t36371[] = {({ const Value t36372[] = {f2236(z_19878, ({ const Value t36373 = L3_18624->v; ({ const Value t36374[] = {({ const Value t36375[] = {q2_19887}; call(G.hex3_1624, undefined, t36375, uint32_t(1)); })}; invoke(t36373, NM(267), SITE(23333), t36374, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(23334)), Value((0.35 * num(get(L3_18624->v, NM(203), SITE(23335)))))}; call(G.mixc2_1626, undefined, t36372, uint32_t(3)); }), G.BLACK7_1702, a2_19888}; call(G.mixc2_1626, undefined, t36371, uint32_t(3)); })}; call(G.css2_1625, undefined, t36370, uint32_t(1)); });
}
Value w2101(const Call& c) { (void)c; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19878 = c.fn->held_()[1]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18570 = c.fn->held_()[5]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2101(c[0], c[1], tone3_18666, z_19878, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); }
// zOf2 58717
double f2205(double e_20550, double z0_20511) { 
return ((e_20550 < 5.0) ? (z0_20511 - (e_20550 * 1.45)) : ((z0_20511 - 5.8) * Jpow(0.88, (e_20550 - 4.0))));
}
// function 59147
Value w2354(const Call& c) { (void)c;   const Value x_21224 = c.fn->held_()[0]; const double a2_21229 = num(c.fn->held_()[1]); const Value b_21230 = c.fn->held_()[2]; const Value w_21226 = c.fn->held_()[3];  Value q2_21327 = c[0]; 
return ({ Value t39357 = f2336(get(q2_21327, NM(77), SITE(25208)), x_21224, a2_21229, b_21230, w_21226); add(t39357, get(q2_21327, NM(1505), SITE(25209))); });
}
// Yb 60661
double f2373(Value b_21444, Value y_21419, Value m3_21420) { 
return (num(y_21419) - (num(b_21444) * num(m3_21420)));
}
Value w2373(const Call& c) { (void)c; const Value y_21419 = c.fn->held_()[0]; const Value m3_21420 = c.fn->held_()[1]; return Value(f2373(c[0], y_21419, m3_21420)); }
// function 60792
Value w2383(const Call& c) { (void)c;     Value l_21484 = c[0]; 
return Value(equal(l_21484, TX(1879)));
}
// path4 62520
Value f2419(double up6_21739, Box* pen__21735, Value N8_21704, Value i0_21703, Value dx_21706, Value c2_21711, Value x02_21705, Value SP_21707, Value Y_21708, double m3_21733, Value K_21700) { 
(void)(pen__21735->v = Value(false));
{ double i_21740 = 0.0;
for (; less(Value(i_21740), N8_21704, 0); (i_21740 = (i_21740 + 1.0))) {
{
if (!f2417((num(add(i0_21703, Value(i_21740))) * num(dx_21706)), K_21700)) {
{
(void)(pen__21735->v = Value(false));
continue;
}
}
(void)({ const Value t40236 = c2_21711; const Value t40237 = element(t40236, (truthy(pen__21735->v) ? TX(102) : TX(103))); ({ const Value t40238[] = {add(x02_21705, Value((i_21740 * num(SP_21707)))), Value((num(element(Y_21708, i_21740)) - (up6_21739 * m3_21733)))}; call(t40237, t40236, t40238, uint32_t(2)); }); });
(void)(pen__21735->v = Value(true));
}
} }
return undefined;
}
// function 63628
Value w2441(const Call& c) { Globals& G = *now_; (void)c;   const double X_21882 = num(c.fn->held_()[0]);  Value q3_21888 = c[0]; 
return Value((((equal(get(q3_21888, NM(56), SITE(25936)), TX(172)) && less(get(q3_21888, NM(108), SITE(25937)), Value(90.0), 0)) && ((X_21882 + 14.0) > ({ Value t40477 = get(q3_21888, NM(77), SITE(25938)); (num(t40477) - num(element(({ const Value t40476 = ({ Value t40475 = G.WIDE5_1935; element(t40475, get(q3_21888, NM(85), SITE(25939))); }); truthy(t40476) ? t40476 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_21882), ({ Value t40480 = get(q3_21888, NM(77), SITE(25940)); add(t40480, element(({ const Value t40479 = ({ Value t40478 = G.WIDE5_1935; element(t40478, get(q3_21888, NM(85), SITE(25941))); }); truthy(t40479) ? t40479 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 64063
Value w2468(const Call& c) { (void)c;   const Value on13_22084 = c.fn->held_()[0]; const Value i0_22073 = c.fn->held_()[1]; const Value dx_22076 = c.fn->held_()[2];  Value i_22085 = c[0]; 
return Value(less(({ const Value t40951[] = {Value((num(add(i0_22073, i_22085)) * num(dx_22076)))}; call(on13_22084, undefined, t40951, uint32_t(1)); }), Value(0.6), 1));
}
// function 64507
Value w2515(const Call& c) { (void)c;     Value q2_22413 = c[0]; 
return Value(equal(get(q2_22413, NM(56), SITE(26574)), TX(52)));
}
// tiles3 64639
Value f2528(double a2_22480, double b_22481, double W8_22482, double h4_22483, double e_22484, Value P14_22467, Value t_22473) { 
(void)({ const Value t41782 = P14_22467; ({ const Value t41783[] = {listed({listed({Value((a2_22480 - 0.5)), Value(b_22481)}), listed({Value((a2_22480 + e_22484)), Value((b_22481 + h4_22483))}), listed({Value(((a2_22480 + W8_22482) - e_22484)), Value((b_22481 + h4_22483))}), listed({Value(((a2_22480 + W8_22482) + 0.5)), Value(b_22481)})}), ({ const Value t41784 = P14_22467; ({ const Value t41785[] = {t_22473}; invoke(t41784, NM(249), SITE(26676), t41785, uint32_t(1)); }); })}; invoke(t41782, NM(245), SITE(26677), t41783, uint32_t(2)); }); });
if ((less(get(P14_22467, NM(235), SITE(26678)), Value(5.0), 1) && !truthy(get(P14_22467, NM(243), SITE(26679))))) {
(void)({ const Value t41786 = P14_22467; ({ const Value t41787[] = {({ const Value t41788 = global(NM(154), SITE(26680)); ({ const Value t41789[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w2529, "", 2, {Value(a2_22480), Value(e_22484), Value(b_22481), Value(h4_22483), Value(W8_22482)}, 2))}; invoke(t41788, NM(100), SITE(26681), t41789, uint32_t(2)); }); }), ({ const Value t41790 = t_22473; ({ const Value t41791[] = {Value(function(w2530, "", 1, {}, 2))}; invoke(t41790, NM(16), SITE(26682), t41791, uint32_t(1)); }); }), Value(0.7)}; invoke(t41786, NM(246), SITE(26683), t41787, uint32_t(3)); }); });
}
return undefined;
}
// r 64701
Value f2538(Value n3_22522, Value sd_22510, Box* i_22516) { Globals& G = *now_; 
return ({ const Value t41888[] = {sd_22510, add(Value(1895.0), n3_22522), i_22516->v}; call(G.hash_224, undefined, t41888, uint32_t(3)); });
}
Value w2538(const Call& c) { (void)c; const Value sd_22510 = c.fn->held_()[0]; Box* i_22516 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2538(c[0], sd_22510, i_22516)); }
// clayhouse 77641
Value f2874(Value K_25282, Value P14_25283, Value r_25284, Value mat5_25285, Value i_25286, Value W8_25287, Value X_25288) { Globals& G = *now_; 
if (less(({ const Value t47762[] = {Value(1.0)}; call(r_25284, undefined, t47762, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t47767 = (less(({ const Value t47763[] = {Value(2.0)}; call(r_25284, undefined, t47763, uint32_t(1)); }), Value(0.5), 0) ? TX(2037) : TX(1979)); Value t47768 = add(X_25288, Value(4.0)); double t47769 = (6.0 + (2.0 * num(({ const Value t47764[] = {Value(3.0)}; call(r_25284, undefined, t47764, uint32_t(1)); })))); double t47770 = double(i32(num(i_25286)) & i32(15.0)); Value t47771 = ({ 0.0; undefined; }); f2606(K_25282, t47767, t47768, Value(61.0), Value(t47769), Value(t47770), mat5_25285, t47771, ({ const Value t47765 = P14_25283; ({ const Value t47766[] = {Value(0.0)}; invoke(t47765, NM(241), SITE(30181), t47766, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_25289 = (less(({ const Value t47774[] = {Value(4.0)}; call(r_25284, undefined, t47774, uint32_t(1)); }), Value(0.6), 0) ? add(W8_25287, Value(0.03)) : Value(({ double t47773 = (num(W8_25287) - 0.6); (t47773 - (1.4 * num(({ const Value t47772[] = {Value(4.0)}; call(r_25284, undefined, t47772, uint32_t(1)); })))); }))); Value h4_25290 = (truthy(({ const double t47778 = double(i32(num(i_25286)) & i32(1.0)); !truthy(t47778) ? Value(t47778) : Value(less(({ const Value t47777[] = {Value(5.0)}; call(r_25284, undefined, t47777, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t47775[] = {Value(6.0)}; call(r_25284, undefined, t47775, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t47776[] = {Value(6.0)}; call(r_25284, undefined, t47776, uint32_t(1)); })))))); Value Q2_25291 = ({ Obj* t47779 = object(3); copyInto(t47779, P14_25283); t47779->put(NM(83), Value(function(w2875, "X", 1, {P14_25283, w_25289}, 2))); t47779->put(NM(241), get(P14_25283, NM(241), SITE(30182))); Value{t47779}; });
(void)({ Q2_25291; undefined; });
if (less(({ const Value t47780[] = {Value(7.0)}; call(r_25284, undefined, t47780, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2682(K_25282, P14_25283, Value(function(w2876, "", 1, {r_25284}, 2)), mat5_25285, i_25286, w_25289, X_25288, TX(2038));
return undefined;
}
}
Value q2_25292 = ({ const Value t47781[] = {K_25282, ({ const Value t47782 = P14_25283; ({ const Value t47783[] = {Value((num(w_25289) / 2.0))}; invoke(t47782, NM(83), SITE(30183), t47783, uint32_t(1)); }); }), ({ const Value t47784 = P14_25283; ({ const Value t47785[] = {Value(0.0)}; invoke(t47784, NM(241), SITE(30184), t47785, uint32_t(1)); }); }), get(P14_25283, NM(235), SITE(30185)), get(P14_25283, NM(239), SITE(30186))}; call(G.pen5_2238, undefined, t47781, uint32_t(5)); });
(void)({ Value t47788 = ({ Value t47787 = G.MUD_2364; element(t47787, double(i32((num(({ const Value t47786[] = {Value(20.0)}; call(r_25284, undefined, t47786, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2853(K_25282, q2_25292, mat5_25285, r_25284, w_25289, h4_25290, t47788, less(get(P14_25283, NM(235), SITE(30187)), Value(3.0), 1)); });
if (less(h4_25290, Value(6.0), 1)) {
{
{ double e_25295 = 0.0;
for (; (e_25295 < 4.0); (e_25295 = (e_25295 + 1.0))) {
{
(void)({ const Value t47790 = q2_25292; ({ const Value t47791[] = {listed({listed({Value(({ double t47793 = (((-num(w_25289)) / 2.0) + 0.5); (t47793 + (({ double t47792 = e_25295; (t47792 * (num(w_25289) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t47795 = (((-num(w_25289)) / 2.0) + 0.6); (t47795 + (({ double t47794 = e_25295; (t47794 * (num(w_25289) - 1.4)); }) / 3.0)); })), add(h4_25290, Value(0.9))}), listed({Value(({ double t47797 = (((-num(w_25289)) / 2.0) + 0.9); (t47797 + (({ double t47796 = e_25295; (t47796 * (num(w_25289) - 1.4)); }) / 3.0)); })), add(h4_25290, Value(1.2))}), listed({Value(({ double t47799 = (((-num(w_25289)) / 2.0) + 1.0); (t47799 + (({ double t47798 = e_25295; (t47798 * (num(w_25289) - 1.4)); }) / 3.0)); })), add(h4_25290, Value(0.9))}), listed({Value(({ double t47801 = (((-num(w_25289)) / 2.0) + 1.1); (t47801 + (({ double t47800 = e_25295; (t47800 * (num(w_25289) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t47802[] = {({ const Value t47805 = ({ Value t47804 = G.MUD_2364; element(t47804, double(i32((num(({ const Value t47803[] = {Value(20.0)}; call(r_25284, undefined, t47803, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t47806[] = {Value(function(w2877, "", 1, {}, 2))}; invoke(t47805, NM(16), SITE(30188), t47806, uint32_t(1)); }); })}; call(mat5_25285, undefined, t47802, uint32_t(1)); }), Value(less(get(P14_25283, NM(235), SITE(30189)), Value(3.0), 1))}; invoke(t47790, NM(245), SITE(30190), t47791, uint32_t(3)); }); });
{ double k_25297 = 0.0;
for (; (k_25297 < 2.0); (k_25297 = (k_25297 + 1.0))) {
(void)({ const Value t47808 = q2_25292; ({ const Value t47809[] = {listed({listed({listed({Value(({ double t47811 = (((-num(w_25289)) / 2.0) + 0.5); (t47811 + (({ double t47810 = e_25295; (t47810 * (num(w_25289) - 1.4)); }) / 3.0)); })), Value((num(h4_25290) * (0.5 + (0.3 * k_25297))))}), listed({Value(({ double t47813 = (((-num(w_25289)) / 2.0) + 1.5); (t47813 + (({ double t47812 = e_25295; (t47812 * (num(w_25289) - 1.4)); }) / 3.0)); })), Value((num(h4_25290) * (0.5 + (0.3 * k_25297))))})})}), ({ const Value t47814[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_25285, undefined, t47814, uint32_t(1)); }), Value(1.3)}; invoke(t47808, NM(246), SITE(30191), t47809, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2874(const Call& c) { (void)c;  return Value(f2874(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// robed 78362
Value f2881(Value K_25311, Value X_25312, Value z_25313, Value i_25314, Value dir_25315, Value walk5_25316) { Globals& G = *now_; if (missing(dir_25315)) dir_25315 = Value(1.0); 
double s2_25317 = (equal(walk5_25316, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_25316)) * 0.07)); Value q2_25318 = ({ Value t47847 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t47847, Jmod(double(i32(num(i_25314)) & i32(255.0)), 6.0)); });
(void)({ const Value t47848 = K_25311; ({ const Value t47849[] = {X_25312, z_25313, ({ Obj* t47850 = object(4); copyInto(t47850, ({ const Value t47851 = K_25311; ({ const Value t47852[] = {i_25314}; invoke(t47851, NM(353), SITE(30220), t47852, uint32_t(1)); }); })); t47850->put(NM(114), dir_25315); t47850->put(NM(111), walk5_25316); t47850->put(NM(131), TX(2042)); Value{t47850}; })}; invoke(t47848, NM(125), SITE(30221), t47849, uint32_t(3)); }); });
Value P14_25319 = ({ const Value t47853[] = {K_25311, X_25312, z_25313, dir_25315, listed({listed({Value(((-0.27) - s2_25317)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_25317)), Value(0.1)})}), q2_25318}; call(G.cloth_2372, undefined, t47853, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_25314)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_25319, NM(235), SITE(30222)), Value(3.0), 1))) {
(void)({ const Value t47854 = P14_25319; ({ const Value t47855[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t47856 = K_25311; ({ const Value t47857[] = {({ const Value t47858 = K_25311; ({ const Value t47859[] = {({ const Value t47860 = get(K_25311, NM(171), SITE(30223)); ({ const Value t47861[] = {(truthy(Jmod(double(i32(num(i_25314)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_25318)}; invoke(t47860, NM(267), SITE(30224), t47861, uint32_t(1)); }); }), get(get(K_25311, NM(171), SITE(30225)), NM(78), SITE(30226)), Value((0.3 * num(get(get(K_25311, NM(171), SITE(30227)), NM(203), SITE(30228)))))}; invoke(t47858, NM(234), SITE(30229), t47859, uint32_t(3)); }); })}; invoke(t47856, NM(233), SITE(30230), t47857, uint32_t(1)); }); })}; invoke(t47854, NM(245), SITE(30231), t47855, uint32_t(2)); }); });
}
return undefined;
}
// r 81535
Value f2888(double n3_25388, Value sd_25373, Box* e_25376, Box* i_25381) { Globals& G = *now_; 
return ({ const Value t48036[] = {sd_25373, add(Value((1630.0 + (n3_25388 * 9.0))), e_25376->v), i_25381->v}; call(G.hash_224, undefined, t48036, uint32_t(3)); });
}
// seacow 84336
Value f2985(Value K_26351, Value x_26352, Value y_26353, double m3_26354, Value dir_26355, double k_26356, Value T4_26357) { Globals& G = *now_; 
Value f3_26358 = ({ const Value t50049 = get(T4_26357, NM(240), SITE(31415)); truthy(t50049) ? t50049 : get(T4_26357, NM(161), SITE(31416)); }); Value P14_26359 = ({ const Value t50050[] = {K_26351, x_26352, y_26353, Value((m3_26354 * k_26356)), TX(1443), dir_26355}; call(G.pen5_2238, undefined, t50050, uint32_t(6)); }); const Value t50051 = K_26351; needObject(t50051); Value c2_26360 = get(t50051, NM(128), SITE(31417)); double a2_26361 = (num(get(K_26351, NM(123), SITE(31418))) * 0.8); Value g0_26362 = get(c2_26360, NM(45), SITE(31419));
(void)({ const double t50052 = (num(g0_26362) * 0.85); set(c2_26360, NM(45), Value(t50052), SITE(31420)); t50052; });
(void)({ const Value t50053 = P14_26359; ({ const Value t50054[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_26361)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t50055[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_26358, undefined, t50055, uint32_t(1)); }), Value(false)}; invoke(t50053, NM(481), SITE(31421), t50054, uint32_t(3)); }); });
(void)({ const Value t50056 = P14_26359; ({ const Value t50057[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t50058[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_26358, undefined, t50058, uint32_t(1)); }), Value(false)}; invoke(t50056, NM(481), SITE(31422), t50057, uint32_t(3)); }); });
(void)({ const Value t50059 = g0_26362; set(c2_26360, NM(45), t50059, SITE(31423)); t50059; });
if ((std::sin(((num(get(K_26351, NM(123), SITE(31424))) * 0.4) + (k_26356 * 9.0))) > 0.5)) {
{
(void)({ const Value t50060 = P14_26359; ({ const Value t50061[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t50062[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_26358, undefined, t50062, uint32_t(1)); }), Value(false)}; invoke(t50060, NM(481), SITE(31425), t50061, uint32_t(3)); }); });
(void)({ const Value t50067 = ({ const Value t50063 = K_26351; ({ const Value t50064[] = {({ const Value t50065 = K_26351; ({ const Value t50066[] = {get(get(K_26351, NM(171), SITE(31426)), NM(274), SITE(31427)), G.WHITE16_2532, Value(0.4)}; invoke(t50065, NM(234), SITE(31428), t50066, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_26351, NM(171), SITE(31429)), NM(263), SITE(31430)))) + 0.1))}; invoke(t50063, NM(233), SITE(31431), t50064, uint32_t(2)); }); }); set(c2_26360, NM(25), t50067, SITE(31432)); t50067; });
(void)({ const Value t50068 = c2_26360; invoke(t50068, NM(159), SITE(31433), nullptr, uint32_t(0)); });
(void)({ const Value t50069 = c2_26360; ({ const Value t50070[] = {({ const Value t50071 = P14_26359; ({ const Value t50072[] = {Value(1.6)}; invoke(t50071, NM(83), SITE(31434), t50072, uint32_t(1)); }); }), ({ const Value t50073 = P14_26359; ({ const Value t50074[] = {Value(0.02)}; invoke(t50073, NM(241), SITE(31435), t50074, uint32_t(1)); }); }), Value((0.9 * m3_26354)), Value((0.14 * m3_26354)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t50069, NM(160), SITE(31436), t50070, uint32_t(7)); }); });
(void)({ const Value t50075 = c2_26360; invoke(t50075, NM(161), SITE(31437), nullptr, uint32_t(0)); });
(void)({ const Value t50076 = P14_26359; ({ const Value t50077[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t50078[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_26358, undefined, t50078, uint32_t(1)); }), Value(false)}; invoke(t50076, NM(481), SITE(31438), t50077, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88789
Value w3032(const Call& c) { Globals& G = *now_; (void)c;   const Value k_26709 = c.fn->held_()[0]; const Value w_26712 = c.fn->held_()[1]; const Value h4_26713 = c.fn->held_()[2]; const Value sd_26714 = c.fn->held_()[3];  Value B12_26715 = c[0]; 
return ({ const Value t50967 = G.S11_2721; const Value t50968 = element(t50967, k_26709); ({ const Value t50969[] = {B12_26715, w_26712, h4_26713, sd_26714}; call(t50968, t50967, t50969, uint32_t(4)); }); });
}
// t 89191
Value f3069(Value q2_27023, Value K_27013, Value n3_27021) { Globals& G = *now_; 
Value v_27024 = ({ const Value t51650[] = {q2_27023}; call(G.hx5_2736, undefined, t51650, uint32_t(1)); });
return ({ const Value t51651 = K_27013; ({ const Value t51652[] = {({ const Value t51653 = K_27013; ({ const Value t51654[] = {({ const Value t51655 = K_27013; ({ const Value t51656[] = {({ const Value t51657 = get(K_27013, NM(171), SITE(32532)); ({ const Value t51658[] = {v_27024}; invoke(t51657, NM(267), SITE(32533), t51658, uint32_t(1)); }); }), listed({Value(((num(element(v_27024, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_27024, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_27024, 2.0)) * 0.68) + 3.0))}), n3_27021}; invoke(t51655, NM(234), SITE(32534), t51656, uint32_t(3)); }); }), get(get(K_27013, NM(171), SITE(32535)), NM(78), SITE(32536)), Value(0.06)}; invoke(t51653, NM(234), SITE(32537), t51654, uint32_t(3)); }); })}; invoke(t51651, NM(233), SITE(32538), t51652, uint32_t(1)); }); });
}
Value w3069(const Call& c) { (void)c; const Value K_27013 = c.fn->held_()[0]; const Value n3_27021 = c.fn->held_()[1]; return Value(f3069(c[0], K_27013, n3_27021)); }
// function 90590
Value w3238(const Call& c) { (void)c;   const Value cl_27975 = c.fn->held_()[0];  Value x_27985 = c[0]; Value e_27986 = c[1]; Value y_27987 = c[2]; 
return ({ const Value t54013 = ({ const Value t54012[] = {x_27985, e_27986, y_27987}; call(cl_27975, undefined, t54012, uint32_t(3)); }); ({ const Value t54014[] = {Value(function(w3239, "", 0, {e_27986}, 2))}; invoke(t54013, NM(16), SITE(33964), t54014, uint32_t(1)); }); });
}
// heaven3 90820
Value f3253(Value E2_28115) { Globals& G = *now_; 
const Value t54238 = E2_28115; needObject(t54238); Value w_28116 = get(t54238, NM(119), SITE(34100)); Value s2_28117 = get(t54238, NM(77), SITE(34101)); Value c2_28118 = get(t54238, NM(128), SITE(34102)); Value L3_28119 = get(t54238, NM(171), SITE(34103)); Value box10_28120 = get(t54238, NM(82), SITE(34104)); Value right_28121 = get(t54238, NM(300), SITE(34105)); Value yh_28122 = get(t54238, NM(612), SITE(34106)); Value turn5_28123 = get(t54238, NM(363), SITE(34107)); Value f3_28124 = get(t54238, NM(181), SITE(34108)); Value time_28125 = get(t54238, NM(123), SITE(34109)); double view10_28126 = (num(({ const Value t54239 = w_28116; ({ const Value t54240[] = {s2_28117}; invoke(t54239, NM(411), SITE(34110), t54240, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_28127 = (num(f3_28124) / 444.0); double near13_28128 = M_PI;
if (less(get(L3_28119, NM(326), SITE(34111)), Value(0.02), 1)) {
{
Value el2_28134 = f3251(get(w_28116, NM(106), SITE(34112))); double px3_28135 = (truthy(get(get(E2_28115, NM(121), SITE(34115)), NM(15), SITE(34116))) ? Jmin((M_PI * 0.99), (((num(right_28121) - num(get(box10_28120, NM(7), SITE(34113)))) / 2.0) / num(f3_28124))) : std::atan((((num(right_28121) - num(get(box10_28120, NM(7), SITE(34114)))) / 2.0) / num(f3_28124)))); double top2_28136 = std::atan(((num(yh_28122) - num(get(box10_28120, NM(8), SITE(34117)))) / num(f3_28124)));
if (truthy(el2_28134)) {
{
double X02_28137 = ({ double t54241 = Jmod((Jmod(((view10_28126 - px3_28135) / G.TAU48_2782), 1.0) + 1.0), 1.0); (t54241 * G.NW_2796); }); double W8_28138 = ({ double t54242 = ((2.0 * px3_28135) / G.TAU48_2782); (t54242 * G.NW_2796); }); double y02_28139 = Jmax(0.0, ((0.5 - (top2_28136 / 2.2)) * G.NH_2797)); double y12_28140 = (0.5 * G.NH_2797); double one8_28141 = Jmin(W8_28138, (G.NW_2796 - X02_28137)); double cut3_28142 = ((one8_28141 / W8_28138) * (num(right_28121) - num(get(box10_28120, NM(7), SITE(34118)))));
(void)({ const double t54243 = (0.8 * num(get(L3_28119, NM(326), SITE(34119)))); set(c2_28118, NM(45), Value(t54243), SITE(34120)); t54243; });
(void)({ const Value t54244 = TX(296); set(c2_28118, NM(220), t54244, SITE(34121)); t54244; });
(void)({ const bool t54245 = true; set(c2_28118, NM(1155), Value(t54245), SITE(34122)); t54245; });
(void)({ const Value t54246 = c2_28118; ({ const Value t54247[] = {el2_28134, Value(X02_28137), Value(y02_28139), Value(one8_28141), Value((y12_28140 - y02_28139)), get(box10_28120, NM(7), SITE(34123)), get(box10_28120, NM(8), SITE(34124)), Value(cut3_28142), Value((num(yh_28122) - num(get(box10_28120, NM(8), SITE(34125)))))}; invoke(t54246, NM(46), SITE(34126), t54247, uint32_t(9)); }); });
if ((one8_28141 < (W8_28138 - 0.01))) {
(void)({ const Value t54248 = c2_28118; ({ const Value t54249[] = {el2_28134, Value(0.0), Value(y02_28139), Value((W8_28138 - one8_28141)), Value((y12_28140 - y02_28139)), add(get(box10_28120, NM(7), SITE(34127)), Value(cut3_28142)), get(box10_28120, NM(8), SITE(34128)), Value(((num(right_28121) - num(get(box10_28120, NM(7), SITE(34129)))) - cut3_28142)), Value((num(yh_28122) - num(get(box10_28120, NM(8), SITE(34130)))))}; invoke(t54248, NM(46), SITE(34131), t54249, uint32_t(9)); }); });
}
(void)({ const double t54250 = 1.0; set(c2_28118, NM(45), Value(t54250), SITE(34132)); t54250; });
(void)({ const Value t54251 = TX(97); set(c2_28118, NM(220), t54251, SITE(34133)); t54251; });
}
}
}
}
{
double sway2_28143 = ({ double t54254 = ({ double t54252 = ((num(get(get(E2_28115, NM(121), SITE(34134)), NM(122), SITE(34135))) / 24.0) / 27.3); (t54252 * G.TAU48_2782); }); (t54254 + (6.0 * num(({ const Value t54253[] = {get(w_28116, NM(106), SITE(34136)), Value(1.0)}; call(G.hash_224, undefined, t54253, uint32_t(2)); })))); }); double az_28144 = (f3254((near13_28128 + (0.06 * std::sin(sway2_28143))), MISSING, view10_28126) - 0.1); double el2_28145 = (0.245 + (0.035 * std::cos(sway2_28143))); Value p_28146 = ({ const Value t54255[] = {Value(az_28144), Value(el2_28145)}; call(turn5_28123, undefined, t54255, uint32_t(2)); }); double r_28147 = (19.0 * big3_28127);
if (truthy(p_28146)) {
{
Value sun_28148 = get(get(E2_28115, NM(321), SITE(34137)), NM(262), SITE(34138)); Value li_28149 = f3246(made(SHAPE(500), {made(SHAPE(501), {({ Obj* t54256 = object(2); copyInto(t54256, sun_28148); t54256->put(NM(327), Value((view10_28126 + (1.35 * std::atan((1.5 * ({ double t54259 = (num(get(sun_28148, NM(327), SITE(34139))) - view10_28126); (t54259 - ({ double t54258 = G.TAU48_2782; (t54258 * Jround(({ double t54257 = (num(get(sun_28148, NM(327), SITE(34140))) - view10_28126); (t54257 / G.TAU48_2782); }))); })); }))))))); Value{t54256}; })})}), az_28144, el2_28145, undefined);
(void)({ const double t54260 = Jmax(0.2, num(element(li_28149, 1.0))); put(li_28149, Value(1.0), Value(t54260)); t54260; });
(void)({ Value t54263 = glue({TX(2161), Value(Jround((r_28147 * 4.0))), TX(488), ({ const Value t54261 = element(li_28149, 0.0); ({ const Value t54262[] = {Value(2.0)}; invoke(t54261, NM(174), SITE(34141), t54262, uint32_t(1)); }); }), TX(488), element(li_28149, 1.0)}); Value t54264 = element(p_28146, 0.0); Value t54265 = element(p_28146, 1.0); f3245(E2_28115, t54263, t54264, t54265, (56.0 * big3_28127), (56.0 * big3_28127), 1.0, Value(function(w3255, "", 1, {Value(r_28147), li_28149}, 2))); });
}
}
}
Value C5_28130 = f3243(w_28116, s2_28117);
if (truthy(C5_28130)) {
{
double az_28152 = f3254((near13_28128 + ({ double t54266 = (less(f3256(2.0, C5_28130), Value(0.5), 0) ? (-1.0) : 1.0); (t54266 * (0.5 + (0.4 * num(f3256(3.0, C5_28130))))); })), MISSING, view10_28126); double el2_28153 = (0.26 + (0.1 * num(f3256(4.0, C5_28130)))); Value p_28154 = ({ const Value t54267[] = {Value(az_28152), Value(el2_28153)}; call(turn5_28123, undefined, t54267, uint32_t(2)); }); Value q2_28155 = ({ const Value t54268[] = {get(get(get(E2_28115, NM(321), SITE(34142)), NM(262), SITE(34143)), NM(327), SITE(34144)), get(get(get(E2_28115, NM(321), SITE(34145)), NM(262), SITE(34146)), NM(324), SITE(34147))}; call(turn5_28123, undefined, t54268, uint32_t(2)); }); const Value t54269 = listOf(f3246(E2_28115, az_28152, el2_28153, undefined)); Value a2_28156 = element(t54269, 0.0);
if (truthy(p_28154)) {
{
Value away3_28158 = (truthy(q2_28155) ? Value(({ double t54272 = ({ Value t54270 = element(p_28154, 1.0); (num(t54270) - num(element(q2_28155, 1.0))); }); std::atan2(t54272, ({ Value t54271 = element(p_28154, 0.0); (num(t54271) - num(element(q2_28155, 0.0))); })); })) : add(a2_28156, Value(M_PI)));
{
double x_28160 = std::cos(num(away3_28158)); double y_28161 = std::sin(num(away3_28158)); double low9_28162 = 0.42;
if ((y_28161 > low9_28162)) {
(void)(away3_28158 = Value((((x_28160 < 0.0) || ((x_28160 == 0.0) && less(f3256(7.0, C5_28130), Value(0.5), 0))) ? (M_PI - std::asin(low9_28162)) : std::asin(low9_28162))));
}
}
(void)({ const Value t54273 = c2_28118; invoke(t54273, NM(31), SITE(34148), nullptr, uint32_t(0)); });
(void)({ const Value t54274 = c2_28118; ({ const Value t54275[] = {element(p_28154, 0.0), element(p_28154, 1.0)}; invoke(t54274, NM(180), SITE(34149), t54275, uint32_t(2)); }); });
(void)({ const Value t54276 = c2_28118; ({ const Value t54277[] = {away3_28158}; invoke(t54276, NM(556), SITE(34150), t54277, uint32_t(1)); }); });
double W8_28159 = ((110.0 + (70.0 * num(f3256(5.0, C5_28130)))) * big3_28127);
(void)({ const Value t54279 = ({ const Value t54278[] = {Value(0.7), Value(1.0), get(L3_28119, NM(326), SITE(34151))}; call(G.mix3_221, undefined, t54278, uint32_t(3)); }); set(c2_28118, NM(45), t54279, SITE(34152)); t54279; });
if (less(f3256(6.0, C5_28130), Value(0.5), 0)) {
(void)({ const Value t54280 = c2_28118; ({ const Value t54281[] = {Value(1.0), Value((-1.0))}; invoke(t54280, NM(155), SITE(34153), t54281, uint32_t(2)); }); });
}
(void)f3249(c2_28118, W8_28159);
(void)({ const Value t54282 = c2_28118; invoke(t54282, NM(38), SITE(34154), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3257(E2_28115, view10_28126, turn5_28123, big3_28127);
return undefined;
}
Value w3253(const Call& c) { (void)c;  return Value(f3253(c[0])); }
// function 91497
Value w3277(const Call& c) { (void)c;   const Value K_28423 = c.fn->held_()[0]; const Value q2_28427 = c.fn->held_()[1]; const Value X_28430 = c.fn->held_()[2];   
return f3282(K_28423, q2_28427, X_28430);
}
// function 91501
Value w3280(const Call& c) { (void)c;   const Value K_28423 = c.fn->held_()[0]; const Value q2_28427 = c.fn->held_()[1];   
return f3284(K_28423, q2_28427);
}
// function 92147
Value w3308(const Call& c) { (void)c;   const Value K_28593 = c.fn->held_()[0]; const Value L3_28598 = c.fn->held_()[1];  Value cc_28606 = c[0]; 
(void)({ const Value t55298 = ({ const Value t55296 = K_28593; ({ const Value t55297[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L3_28598, NM(203), SITE(34720)))))}; invoke(t55296, NM(233), SITE(34721), t55297, uint32_t(2)); }); }); set(cc_28606, NM(25), t55298, SITE(34722)); t55298; });
for (Walk t55299(listed({Value((-1.9)), Value((-0.9))})); t55299.next();) { Value x_28607 = t55299.now();
{
(void)({ const Value t55300 = cc_28606; invoke(t55300, NM(159), SITE(34723), nullptr, uint32_t(0)); });
(void)({ const Value t55301 = cc_28606; ({ const Value t55302[] = {x_28607, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t55301, NM(175), SITE(34724), t55302, uint32_t(5)); }); });
(void)({ const Value t55303 = cc_28606; invoke(t55303, NM(161), SITE(34725), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hi 92724
Value f3327(double X_28765, Value Y_28739, Value N8_28735, Value dx_28737, Value i0_28734) { Globals& G = *now_; 
Value j_28766 = f3326(X_28765, dx_28737, i0_28734, N8_28735); double a2_28767 = double(i32(num(j_28766)) | i32(0.0));
return ({ const Value t55842[] = {element(Y_28739, a2_28767), element(Y_28739, Jmin((num(N8_28735) - 1.0), (a2_28767 + 1.0))), Value((num(j_28766) - a2_28767))}; call(G.mix3_221, undefined, t55842, uint32_t(3)); });
}
// function 94815
Value w3418(const Call& c) { (void)c;   const double mid5_29477 = num(c.fn->held_()[0]); const Value B12_29468 = c.fn->held_()[1]; const double G16_29449 = num(c.fn->held_()[2]);  Value q2_29480 = c[0]; 
return Value(({ double t57114 = std::fabs((mid5_29477 - num(get(q2_29480, NM(77), SITE(35852))))); (t57114 < (((num(({ const Value t57113 = ({ Value t57111; t57111 = element(({ const Value t57112 = element(B12_29468, get(q2_29480, NM(85), SITE(35853))); if (t57112.none()) goto L57110; get(t57112, NM(177), SITE(35854)); }), 0.0); L57110: t57111; }); truthy(t57113) ? t57113 : Value(14.0); })) / 2.0) + (G16_29449 / 2.0)) + 0.5)); }));
}
// function 96076
Value w3544(const Call& c) { (void)c;   const double x_30336 = num(c.fn->held_()[0]); const double w_30337 = num(c.fn->held_()[1]);  Value y_30345 = c[0]; 
return listed({listed({Value((x_30336 - (w_30337 * 0.165))), y_30345}), listed({Value((x_30336 + (w_30337 * 0.165))), y_30345})});
}
// function 96138
Value w3551(const Call& c) { (void)c;   const double x_30374 = num(c.fn->held_()[0]); const double w_30375 = num(c.fn->held_()[1]); const double y_30383 = num(c.fn->held_()[2]);  Value __30388 = c[0]; Value e_30389 = c[1]; 
return listed({listed({Value(((x_30374 - (w_30375 * 0.43)) + ((num(e_30389) * w_30375) * 0.172))), Value(y_30383)}), listed({Value(((x_30374 - (w_30375 * 0.43)) + ((num(e_30389) * w_30375) * 0.172))), Value((y_30383 + (w_30375 * 0.13)))})});
}
// plaza 96526
Value f3576(Value K_30589, Value i_30590, Value T4_30591) { Globals& G = *now_; 
Value P14_30592 = ({ const Value t60030[] = {K_30589, T4_30591}; call(G.at6_3069, undefined, t60030, uint32_t(2)); }); Value f3_30593 = ({ const Value t60031[] = {K_30589}; call(G.near6_2235, undefined, t60031, uint32_t(1)); }); const Value t60032 = K_30589; needObject(t60032); Value L3_30594 = get(t60032, NM(171), SITE(37251)); Value s2_30595 = get(i_30590, NM(106), SITE(37252));
(void)({ const Value t60033 = P14_30592; ({ const Value t60034[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t60035[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_30593, undefined, t60035, uint32_t(1)); })}; invoke(t60033, NM(82), SITE(37253), t60034, uint32_t(5)); }); });
(void)({ const Value t60036 = P14_30592; ({ const Value t60037[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t60038 = K_30589; ({ const Value t60039[] = {({ const Value t60040 = K_30589; ({ const Value t60041[] = {({ const Value t60042 = K_30589; ({ const Value t60043[] = {({ const Value t60044 = L3_30594; ({ const Value t60045[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t60044, NM(267), SITE(37254), t60045, uint32_t(1)); }); }), get(L3_30594, NM(274), SITE(37255)), Value(0.35)}; invoke(t60042, NM(234), SITE(37256), t60043, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t60046[] = {K_30589}; call(G.eve3_2962, undefined, t60046, uint32_t(1)); }))))}; invoke(t60040, NM(234), SITE(37257), t60041, uint32_t(3)); }); })}; invoke(t60038, NM(233), SITE(37258), t60039, uint32_t(1)); }); })}; invoke(t60036, NM(82), SITE(37259), t60037, uint32_t(5)); }); });
(void)({ const Value t60047 = P14_30592; ({ const Value t60048[] = {({ const Value t60049 = global(NM(154), SITE(37260)); ({ const Value t60050[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w3577, "", 2, {}, 2))}; invoke(t60049, NM(100), SITE(37261), t60050, uint32_t(2)); }); }), ({ const Value t60051[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_30593, undefined, t60051, uint32_t(1)); }), Value(1.2)}; invoke(t60047, NM(246), SITE(37262), t60048, uint32_t(3)); }); });
(void)({ const Value t60052 = P14_30592; ({ const Value t60053[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t60054[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_30593, undefined, t60054, uint32_t(1)); })}; invoke(t60052, NM(82), SITE(37263), t60053, uint32_t(5)); }); });
(void)({ const Value t60055 = P14_30592; ({ const Value t60056[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t60057 = K_30589; ({ const Value t60058[] = {({ const Value t60059 = K_30589; ({ const Value t60060[] = {({ const Value t60061 = L3_30594; ({ const Value t60062[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t60061, NM(267), SITE(37264), t60062, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t60063[] = {K_30589}; call(G.eve3_2962, undefined, t60063, uint32_t(1)); })))))}; invoke(t60059, NM(234), SITE(37265), t60060, uint32_t(3)); }); })}; invoke(t60057, NM(233), SITE(37266), t60058, uint32_t(1)); }); })}; invoke(t60055, NM(82), SITE(37267), t60056, uint32_t(5)); }); });
const Value t60064 = K_30589; needObject(t60064); Value c2_30596 = get(t60064, NM(128), SITE(37268));
(void)({ const double t60065 = Jmax(2.0, (0.55 * num(get(P14_30592, NM(235), SITE(37269))))); set(c2_30596, NM(162), Value(t60065), SITE(37270)); t60065; });
(void)({ const Value t60067 = ({ const Value t60066[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_30593, undefined, t60066, uint32_t(1)); }); set(c2_30596, NM(158), t60067, SITE(37271)); t60067; });
(void)({ const Value t60068 = c2_30596; invoke(t60068, NM(159), SITE(37272), nullptr, uint32_t(0)); });
(void)({ const Value t60069 = c2_30596; ({ const Value t60070[] = {({ const Value t60071 = P14_30592; ({ const Value t60072[] = {Value((-9.6))}; invoke(t60071, NM(83), SITE(37273), t60072, uint32_t(1)); }); }), ({ const Value t60073 = P14_30592; ({ const Value t60074[] = {Value(2.9)}; invoke(t60073, NM(241), SITE(37274), t60074, uint32_t(1)); }); }), Value((2.3 * num(get(P14_30592, NM(235), SITE(37275))))), Value((2.4 * num(get(P14_30592, NM(235), SITE(37276))))), Value(0.5), Value(0.0), Value(G.TAU53_2941)}; invoke(t60069, NM(160), SITE(37277), t60070, uint32_t(7)); }); });
(void)({ const Value t60075 = c2_30596; invoke(t60075, NM(163), SITE(37278), nullptr, uint32_t(0)); });
(void)({ const double t60076 = 0.9; set(c2_30596, NM(162), Value(t60076), SITE(37279)); t60076; });
(void)({ const Value t60077[] = {K_30589, P14_30592, listed({listed({Value((-19.5)), Value(8.0), TX(2260)}), listed({Value(9.6), Value(7.0), TX(2260)}), listed({Value(14.4), Value(8.4), TX(2260)}), listed({Value(19.6), Value(7.4), TX(2246)})}), s2_30595}; call(G.trees_3074, undefined, t60077, uint32_t(4)); });
for (Walk t60078(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t60078.next();) { Value a2_30600 = t60078.now();
(void)({ const Value t60079 = P14_30592; ({ const Value t60080[] = {Value((num(a2_30600) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t60081[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_30593, undefined, t60081, uint32_t(1)); })}; invoke(t60079, NM(82), SITE(37280), t60080, uint32_t(5)); }); });
}
Value t_30597 = ({ const Value t60082[] = {K_30589}; call(G.hourOf_2951, undefined, t60082, uint32_t(1)); });
if ((less(t_30597, Value(7.0), 1) && less(t_30597, Value(21.0), 0))) {
(void)({ const Value t60083[] = {K_30589, add(get(i_30590, NM(77), SITE(37281)), Value(4.0)), Value((num(get(i_30590, NM(108), SITE(37282))) - 0.6)), Value((4.0 + ((less(t_30597, Value(11.5), 1) && less(t_30597, Value(13.5), 0)) ? 4.0 : 0.0))), s2_30595, Value(26.0), made(SHAPE(553), {TX(2303)})}; call(G.crowd_3071, undefined, t60083, uint32_t(7)); });
}
return undefined;
}
Value w3576(const Call& c) { (void)c;  return Value(f3576(c[0], c[1], c[2])); }
// koinobori 97009
Value f3615(Value K_30944, Value P14_30945, double a2_30946, double h4_30947, Value s2_30948) { Globals& G = *now_; 
Value f3_30949 = ({ const Value t61189[] = {K_30944}; call(G.near6_2235, undefined, t61189, uint32_t(1)); }); Value w_30950 = ({ const Value t61190[] = {Value((num(({ const Value t61191 = get(get(K_30944, NM(120), SITE(37810)), NM(273), SITE(37811)); truthy(t61191) ? t61191 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_220, undefined, t61190, uint32_t(3)); }); Value wheel5_30951 = ({ const Value t61192 = K_30944; ({ const Value t61193[] = {add(TX(2357), Value(Jmod(num(s2_30948), 9.0))), Value((0.6 + (num(w_30950) * 4.0)))}; invoke(t61192, NM(363), SITE(37812), t61193, uint32_t(2)); }); });
(void)({ const Value t61194 = P14_30945; ({ const Value t61195[] = {listed({listed({listed({Value(a2_30946), Value(0.0)}), listed({Value(a2_30946), Value(h4_30947)})})}), ({ const Value t61196[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_30949, undefined, t61196, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30945, NM(235), SITE(37813))))))}; invoke(t61194, NM(246), SITE(37814), t61195, uint32_t(3)); }); });
(void)({ const Value t61197 = P14_30945; ({ const Value t61198[] = {({ const Value t61199 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61200[] = {Value(function(w3616, "", 1, {Value(a2_30946), wheel5_30951, Value(h4_30947)}, 2))}; invoke(t61199, NM(16), SITE(37815), t61200, uint32_t(1)); }); }), ({ const Value t61201[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_30949, undefined, t61201, uint32_t(1)); }), Value(1.0)}; invoke(t61197, NM(246), SITE(37816), t61198, uint32_t(3)); }); });
(void)({ const Value t61202 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t61203[] = {Value(function(w3617, "", 2, {Value(h4_30947), w_30950, K_30944, s2_30948, Value(a2_30946), P14_30945, f3_30949}, 2))}; invoke(t61202, NM(21), SITE(37817), t61203, uint32_t(1)); }); });
return undefined;
}
// dress5 99236
Value f3638(Value K_31133, Value o_31134, Value z_31135, Value H6_31136) { Globals& G = *now_; 
if (!truthy(({ const Value t61620 = G.DRESSED3_3134; ({ const Value t61621[] = {get(o_31134, NM(135), SITE(38037))}; invoke(t61620, NM(57), SITE(38038), t61621, uint32_t(1)); }); }))) {
return undefined;
}
Value x_31137 = ({ const Value t61622 = K_31133; ({ const Value t61623[] = {get(o_31134, NM(77), SITE(38039)), z_31135}; invoke(t61622, NM(296), SITE(38040), t61623, uint32_t(2)); }); }); double m3_31138 = ({ Value t61624 = get(K_31133, NM(181), SITE(38041)); (num(t61624) / num(add(z_31135, get(K_31133, NM(285), SITE(38042))))); }); Value y_31139 = ({ const Value t61625 = K_31133; ({ const Value t61626[] = {({ const Value t61627[] = {get(o_31134, NM(77), SITE(38043))}; call(H6_31136, undefined, t61627, uint32_t(1)); }), z_31135}; invoke(t61625, NM(297), SITE(38044), t61626, uint32_t(2)); }); }); const Value t61628 = K_31133; needObject(t61628); Value c2_31140 = get(t61628, NM(128), SITE(38045)); Value L3_31141 = get(t61628, NM(171), SITE(38046)); Value time_31142 = get(t61628, NM(123), SITE(38047));
if (((less(x_31137, Value((num(get(get(K_31133, NM(82), SITE(38048)), NM(7), SITE(38049))) - (9.0 * m3_31138))), 0) || less(x_31137, add(get(K_31133, NM(300), SITE(38050)), Value((9.0 * m3_31138))), 1)) || (m3_31138 < 4.0))) {
return undefined;
}
double id_31143 = double(i32(std::fabs(num(({ const Value t61629 = get(o_31134, NM(49), SITE(38051)); !t61629.none() ? t61629 : Value(Jround(num(get(o_31134, NM(77), SITE(38052))))); })))) | i32(0.0));
(void)({ const Value t61630 = c2_31140; invoke(t61630, NM(31), SITE(38053), nullptr, uint32_t(0)); });
(void)({ const Value t61631 = c2_31140; ({ const Value t61632[] = {x_31137, y_31139}; invoke(t61631, NM(180), SITE(38054), t61632, uint32_t(2)); }); });
(void)({ const Value t61633 = c2_31140; ({ const Value t61634[] = {Value((-std::atan((({ Value t61637 = ({ const Value t61635[] = {add(get(o_31134, NM(77), SITE(38055)), Value(1.0))}; call(H6_31136, undefined, t61635, uint32_t(1)); }); (num(t61637) - num(({ const Value t61636[] = {Value((num(get(o_31134, NM(77), SITE(38056))) - 1.0))}; call(H6_31136, undefined, t61636, uint32_t(1)); }))); }) / 2.0))))}; invoke(t61633, NM(556), SITE(38057), t61634, uint32_t(1)); }); });
Value P14_31145 = ({ const Value t61638[] = {K_31133, Value(0.0), Value(0.0), Value(m3_31138), ({ const Value t61639 = K_31133; ({ const Value t61640[] = {get(K_31133, NM(48), SITE(38058)), Value(0.7)}; invoke(t61639, NM(233), SITE(38059), t61640, uint32_t(2)); }); }), get(o_31134, NM(114), SITE(38060))}; call(G.pen6_2953, undefined, t61638, uint32_t(6)); }); Value on13_31147 = (truthy(get(o_31134, NM(854), SITE(38061))) ? Value(0.0) : ({ const Value t61641[] = {K_31133}; call(G.eve3_2962, undefined, t61641, uint32_t(1)); }));
(void)({ const double t61642 = 0.8; set(c2_31140, NM(162), Value(t61642), SITE(38062)); t61642; });
if (equal(get(o_31134, NM(135), SITE(38063)), TX(2309))) {
{
(void)({ const Value t61643 = P14_31145; ({ const Value t61644[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_31147, Value(0.05), 1) ? ({ const Value t61645 = K_31133; ({ const Value t61646[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_31147))))}; invoke(t61645, NM(233), SITE(38064), t61646, uint32_t(2)); }); }) : f3640(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_31133))}; invoke(t61643, NM(82), SITE(38065), t61644, uint32_t(5)); }); });
if (less(on13_31147, Value(0.1), 1)) {
(void)({ const Value t61647[] = {K_31133, ({ const Value t61648 = P14_31145; ({ const Value t61649[] = {Value(0.0)}; invoke(t61648, NM(83), SITE(38066), t61649, uint32_t(1)); }); }), ({ const Value t61650 = P14_31145; ({ const Value t61651[] = {Value(1.86)}; invoke(t61650, NM(241), SITE(38067), t61651, uint32_t(1)); }); }), Value((1.1 * m3_31138)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_31147)))}; call(G.glow2_2239, undefined, t61647, uint32_t(6)); });
}
(void)({ const Value t61652 = P14_31145; ({ const Value t61653[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t61654 = K_31133; ({ const Value t61655[] = {(less(f3639(1.0, id_31143), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_31147))))}; invoke(t61654, NM(233), SITE(38068), t61655, uint32_t(2)); }); }), Value(false)}; invoke(t61652, NM(82), SITE(38069), t61653, uint32_t(6)); }); });
}
} else {
if (equal(get(o_31134, NM(135), SITE(38070)), TX(2361))) {
{
Value q2_31151 = element(G.LINER_3133, Jmod(id_31143, 4.0));
(void)({ const Value t61656 = P14_31145; ({ const Value t61657[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3640(q2_31151, MISSING, K_31133), Value(false)}; invoke(t61656, NM(82), SITE(38071), t61657, uint32_t(6)); }); });
(void)({ const Value t61658 = P14_31145; ({ const Value t61659[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3640(q2_31151, MISSING, K_31133), Value(false)}; invoke(t61658, NM(82), SITE(38072), t61659, uint32_t(6)); }); });
(void)({ const Value t61660 = P14_31145; ({ const Value t61661[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3640(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_31133)}; invoke(t61660, NM(82), SITE(38073), t61661, uint32_t(5)); }); });
(void)({ const Value t61662 = P14_31145; ({ const Value t61663[] = {add(element(listed({TX(2362), TX(2363), TX(2364), TX(2365), TX(2366)}), Jmod(id_31143, 5.0)), TX(2367)), Value((less(get(o_31134, NM(114), SITE(38074)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t61664 = K_31133; ({ const Value t61665[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_31147))))}; invoke(t61664, NM(233), SITE(38075), t61665, uint32_t(2)); }); })}; invoke(t61662, NM(37), SITE(38076), t61663, uint32_t(5)); }); });
if (less(on13_31147, Value(0.05), 1)) {
{
Value lit6_31152 = ({ const Value t61666 = K_31133; ({ const Value t61667[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_31147)))}; invoke(t61666, NM(233), SITE(38077), t61667, uint32_t(2)); }); });
for (Walk t61668(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t61668.next();) { const Value t61669 = listOf(t61668.now()); Value a2_31153 = element(t61669, 0.0); Value b_31154 = element(t61669, 1.0);
(void)({ const Value t61670 = P14_31145; ({ const Value t61671[] = {a2_31153, Value(1.36), Value((num(b_31154) - num(a2_31153))), Value(1.04), lit6_31152, Value(false)}; invoke(t61670, NM(82), SITE(38078), t61671, uint32_t(6)); }); });
}
for (Walk t61672(listed({Value((-0.28)), Value(0.37)})); t61672.next();) { Value a2_31155 = t61672.now();
(void)({ const Value t61673 = P14_31145; ({ const Value t61674[] = {a2_31155, Value(0.56), Value(0.57), Value(1.94), lit6_31152, Value(false)}; invoke(t61673, NM(82), SITE(38079), t61674, uint32_t(6)); }); });
}
{ double e_31156 = 0.0;
for (; (e_31156 < 6.0); (e_31156 = (e_31156 + 1.0))) {
if (less(f3639((10.0 + e_31156), id_31143), Value(0.7), 0)) {
{
Value x2_31157 = ({ Value t61676 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t61676, e_31156); }); Value q3_31158 = ({ const Value t61677 = K_31133; ({ const Value t61678[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_31147)))}; invoke(t61677, NM(233), SITE(38080), t61678, uint32_t(2)); }); });
(void)({ const Value t61679 = P14_31145; ({ const Value t61680[] = {x2_31157, Value(1.84), Value(0.13), q3_31158, Value(false)}; invoke(t61679, NM(231), SITE(38081), t61680, uint32_t(5)); }); });
(void)({ const Value t61681 = P14_31145; ({ const Value t61682[] = {listed({listed({Value((num(x2_31157) - 0.24)), Value(1.36)}), listed({Value((num(x2_31157) - 0.17)), Value(1.68)}), listed({add(x2_31157, Value(0.17)), Value(1.68)}), listed({add(x2_31157, Value(0.24)), Value(1.36)})}), q3_31158, Value(false)}; invoke(t61681, NM(245), SITE(38082), t61682, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_31134, NM(135), SITE(38083)), TX(2368))) {
{
Value q2_31159 = element(G.LINER_3133, Jmod(id_31143, 5.0));
(void)({ const Value t61683 = P14_31145; ({ const Value t61684[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3640(q2_31159, MISSING, K_31133), Value(false)}; invoke(t61683, NM(82), SITE(38084), t61684, uint32_t(6)); }); });
(void)({ const Value t61685 = P14_31145; ({ const Value t61686[] = {element(listed({TX(2369), TX(2370), TX(2371), TX(2372), TX(2373)}), Jmod(id_31143, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3640(G.WHITE23_2942, 0.05, K_31133)}; invoke(t61685, NM(37), SITE(38085), t61686, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_31134, NM(135), SITE(38086)), TX(2252)) || equal(get(o_31134, NM(135), SITE(38087)), TX(2256))) || equal(get(o_31134, NM(135), SITE(38088)), TX(2346)))) {
{
if ((m3_31138 > 7.0)) {
(void)({ const Value t61687 = P14_31145; ({ const Value t61688[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3640(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_31133), Value(false)}; invoke(t61687, NM(82), SITE(38089), t61688, uint32_t(6)); }); });
}
if (((equal(get(o_31134, NM(135), SITE(38090)), TX(2346)) && !truthy(get(o_31134, NM(540), SITE(38091)))) && less(f3639(1.0, id_31143), Value(0.62), 0))) {
{
Value u_31160 = f3639(2.0, id_31143);
if (less(u_31160, Value(0.3), 0)) {
{
{ double e_31161 = 0.0;
for (; (e_31161 < 4.0); (e_31161 = (e_31161 + 1.0))) {
(void)({ const Value t61690 = P14_31145; ({ const Value t61691[] = {Value(((-1.6) + (e_31161 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t61692[] = {Value(id_31143), Value(e_31161)}; call(G.hash_224, undefined, t61692, uint32_t(2)); }))))), f3640(({ Value t61693 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t61693, Jmod(e_31161, 3.0)); }), MISSING, K_31133)}; invoke(t61690, NM(82), SITE(38092), t61691, uint32_t(5)); }); });
} }
}
} else {
if (less(u_31160, Value(0.55), 0)) {
{
(void)({ const Value t61694 = P14_31145; ({ const Value t61695[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3640(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_31133)}; invoke(t61694, NM(245), SITE(38093), t61695, uint32_t(2)); }); });
}
} else {
if (less(u_31160, Value(0.8), 0)) {
{
(void)({ const Value t61696 = P14_31145; ({ const Value t61697[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3640(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_31133), Value(1.3)}; invoke(t61696, NM(246), SITE(38094), t61697, uint32_t(3)); }); });
(void)({ const Value t61698 = P14_31145; ({ const Value t61699[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3640(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_31133)}; invoke(t61698, NM(82), SITE(38095), t61699, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61700 = P14_31145; ({ const Value t61701[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3640(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_31133)}; invoke(t61700, NM(82), SITE(38096), t61701, uint32_t(5)); }); });
(void)({ const Value t61702 = P14_31145; ({ const Value t61703[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t61704 = K_31133; ({ const Value t61705[] = {G.BLACK20_2945, Value(0.3)}; invoke(t61704, NM(233), SITE(38097), t61705, uint32_t(2)); }); }), Value(0.7)}; invoke(t61702, NM(246), SITE(38098), t61703, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_31134, NM(135), SITE(38099)), TX(2374))) {
{
Value a2_31162 = ({ const Value t61706 = K_31133; ({ const Value t61707[] = {add(TX(2375), Value(Jmod(id_31143, 40.0))), Value(1.4)}; invoke(t61706, NM(363), SITE(38100), t61707, uint32_t(2)); }); });
(void)({ const Value t61708 = c2_31140; invoke(t61708, NM(159), SITE(38101), nullptr, uint32_t(0)); });
{ double e_31163 = 0.0;
for (; (e_31163 < 4.0); (e_31163 = (e_31163 + 1.0))) {
{
double u_31164 = Jmod((Jmod(num(add(a2_31162, Value((e_31163 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t61710 = c2_31140; ({ const Value t61711[] = {({ const Value t61712 = P14_31145; ({ const Value t61713[] = {Value((((-3.4) + (u_31164 * 1.2)) + e_31163))}; invoke(t61712, NM(83), SITE(38102), t61713, uint32_t(1)); }); }), ({ const Value t61714 = P14_31145; ({ const Value t61715[] = {Value(1.6)}; invoke(t61714, NM(241), SITE(38103), t61715, uint32_t(1)); }); })}; invoke(t61710, NM(166), SITE(38104), t61711, uint32_t(2)); }); });
(void)({ const Value t61716 = c2_31140; ({ const Value t61717[] = {({ const Value t61718 = P14_31145; ({ const Value t61719[] = {Value((((-2.4) + u_31164) + e_31163))}; invoke(t61718, NM(83), SITE(38105), t61719, uint32_t(1)); }); }), ({ const Value t61720 = P14_31145; ({ const Value t61721[] = {Value(2.4)}; invoke(t61720, NM(241), SITE(38106), t61721, uint32_t(1)); }); }), ({ const Value t61722 = P14_31145; ({ const Value t61723[] = {Value((((-2.2) + (u_31164 * 1.2)) + e_31163))}; invoke(t61722, NM(83), SITE(38107), t61723, uint32_t(1)); }); }), ({ const Value t61724 = P14_31145; ({ const Value t61725[] = {Value(3.3)}; invoke(t61724, NM(241), SITE(38108), t61725, uint32_t(1)); }); })}; invoke(t61716, NM(212), SITE(38109), t61717, uint32_t(4)); }); });
}
} }
(void)({ const Value t61726 = f3640(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_31133); set(c2_31140, NM(158), t61726, SITE(38110)); t61726; });
(void)({ const double t61727 = 1.4; set(c2_31140, NM(162), Value(t61727), SITE(38111)); t61727; });
(void)({ const Value t61728 = c2_31140; invoke(t61728, NM(163), SITE(38112), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_31165 = element(G.BAND_2949, Jmod(id_31143, 7.0));
(void)({ const Value t61729 = P14_31145; ({ const Value t61730[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3640(({ const Value t61731 = K_31133; ({ const Value t61732[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_31165, Value(0.3)}; invoke(t61731, NM(234), SITE(38113), t61732, uint32_t(3)); }); }), 0.1, K_31133)}; invoke(t61729, NM(82), SITE(38114), t61730, uint32_t(5)); }); });
(void)({ const Value t61733 = P14_31145; ({ const Value t61734[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3640(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_31133), Value(false)}; invoke(t61733, NM(481), SITE(38115), t61734, uint32_t(3)); }); });
(void)({ const Value t61735 = P14_31145; ({ const Value t61736[] = {Value(1.7), Value(2.5), Value(0.56), f3640(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_31133), Value(false)}; invoke(t61735, NM(231), SITE(38116), t61736, uint32_t(5)); }); });
(void)({ const Value t61737 = P14_31145; ({ const Value t61738[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3640(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_31133), Value(false)}; invoke(t61737, NM(245), SITE(38117), t61738, uint32_t(3)); }); });
if (less(on13_31147, Value(0.05), 1)) {
{
Value cols_31166 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_31167 = std::floor((num(time_31142) * 1.6));
for (Walk t61739(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t61739.next();) { const Value t61740 = listOf(t61739.now()); Value yy_31168 = element(t61740, 0.0); Value a2_31169 = element(t61740, 1.0); Value b_31170 = element(t61740, 2.0); Value n3_31171 = element(t61740, 3.0); Value s2_31172 = element(t61740, 4.0);
(void)({ const Value t61741[] = {K_31133, P14_31145, ({ const Value t61742 = global(NM(154), SITE(38118)); ({ const Value t61743[] = {made(SHAPE(11), {n3_31171}), Value(function(w3641, "", 2, {a2_31169, b_31170, n3_31171, yy_31168}, 2))}; invoke(t61742, NM(100), SITE(38119), t61743, uint32_t(2)); }); }), element(cols_31166, Jmod(num(add(s2_31172, Value(k_31167))), 4.0)), on13_31147, Value(1.3)}; call(G.lampRow_2289, undefined, t61741, uint32_t(6)); });
}
(void)({ const Value t61744 = c2_31140; invoke(t61744, NM(31), SITE(38120), nullptr, uint32_t(0)); });
(void)({ const Value t61745 = c2_31140; ({ const Value t61746[] = {Value(1.0), Value(0.22)}; invoke(t61745, NM(155), SITE(38121), t61746, uint32_t(2)); }); });
(void)({ const Value t61747[] = {K_31133, Value(0.0), Value(0.0), Value((7.0 * m3_31138)), element(cols_31166, Jmod(k_31167, 4.0)), Value((0.5 * num(on13_31147)))}; call(G.glow2_2239, undefined, t61747, uint32_t(6)); });
(void)({ const Value t61748 = c2_31140; invoke(t61748, NM(38), SITE(38122), nullptr, uint32_t(0)); });
(void)({ const Value t61749[] = {K_31133, P14_31145, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_31166, Jmod((k_31167 + 2.0), 4.0)), Value(1.3), on13_31147}; call(G.tube4_2240, undefined, t61749, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t61750 = c2_31140; invoke(t61750, NM(38), SITE(38123), nullptr, uint32_t(0)); });
return undefined;
}
Value w3638(const Call& c) { (void)c;  return Value(f3638(c[0], c[1], c[2], c[3])); }
// F6 101332
Value f3695(Value s2_31645, Value C5_31636, Value sc_31624, Value out10_31626) { 
Value p_31646 = ({ const Value t62436 = C5_31636; ({ const Value t62437[] = {s2_31645}; invoke(t62436, NM(176), SITE(38441), t62437, uint32_t(1)); }); });
if (!truthy(p_31646)) {
(void)({ const Value t62438 = C5_31636; ({ const Value t62439[] = {s2_31645, (p_31646 = ({ const Value t62440 = sc_31624; ({ const Value t62441[] = {s2_31645, out10_31626}; invoke(t62440, NM(173), SITE(38442), t62441, uint32_t(2)); }); }))}; invoke(t62438, NM(179), SITE(38443), t62439, uint32_t(2)); }); });
}
return p_31646;
}
// half0 102007
double f3744(Value p_31984) { 
return ((num(({ Value t63292 = get(p_31984, NM(1664), SITE(38851)); add(t63292, get(p_31984, NM(1665), SITE(38852))); })) / 2.0) + 1.0);
}
// function 102129
Value w3756(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32107 = c.fn->held_()[0]; const Value s2_32105 = c.fn->held_()[1];  Value h4_32109 = c[0]; 
return Value((equal(get(h4_32109, NM(84), SITE(38855)), e_32107) && ({ double t63307 = std::fabs((num(get(h4_32109, NM(83), SITE(38856))) - num(s2_32105))); less(Value(t63307), add(get(({ const Value t63306[] = {h4_32109}; call(G.niche_298, undefined, t63306, uint32_t(1)); }), NM(345), SITE(38857)), Value(0.7)), 0); })));
}
// free4 102191
bool f3761(Value e_32158, Value s2_32159, Value list5_31895) { 
return !truthy(({ const Value t63315 = list5_31895; ({ const Value t63316[] = {Value(function(w3762, "", 1, {e_32158, s2_32159}, 2))}; invoke(t63315, NM(55), SITE(38867), t63316, uint32_t(1)); }); }));
}
// look 104966
Value w3869(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32926 = c.fn->held_()[0];   
return made(SHAPE(589), {({ const Value t64375 = get(({ const Value t64374[] = {w_32926}; call(G.siteOf_3328, undefined, t64374, uint32_t(1)); }), NM(291), SITE(39350)); truthy(t64375) ? t64375 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// tint4 104971
Value f3872(Value f3_32955, Value t_32956) { Globals& G = *now_; if (missing(t_32956)) t_32956 = Value(1.0); 
return ({ Arr* t64389 = array(2); spread(t64389, ({ const Value t64390 = f3_32955; ({ const Value t64391[] = {Value(function(w3873, "", 1, {t_32956}, 2))}; invoke(t64390, NM(16), SITE(39356), t64391, uint32_t(1)); }); })); t64389->push(Value(250.0)); const Value t64389r = call(G.four_3337, undefined, t64389->a, uint32_t(t64389->n)); keep(t64389); t64389r; });
}
// function 108103
Value w4069(const Call& c) { (void)c;   Box* phi_34184 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back5_34209 = truthy(c.fn->held_()[1]);  Value s2_34211 = c[0]; 
return Value(({ double t66682 = ({ double t66679 = ({ double t66678 = std::fabs(num(get(s2_34211, NM(222), SITE(41222)))); Jmax(t66678, std::fabs(num(get(s2_34211, NM(223), SITE(41223))))); }); (t66679 * std::sin(num(phi_34184->v))); }); (t66682 + ({ Value t66681 = (back5_34209 ? ({ Value t66680 = get(s2_34211, NM(96), SITE(41224)); add(t66680, get(s2_34211, NM(862), SITE(41225))); }) : Value((-num(get(s2_34211, NM(96), SITE(41226)))))); (num(t66681) * std::cos(num(phi_34184->v))); })); }));
}
// U2 108295
double f4107(Value x_34426, Value c2_34414) { 
return ({ double t66909 = (num(x_34426) - num(get(c2_34414, NM(222), SITE(41444)))); (t66909 / ({ Value t66908 = get(c2_34414, NM(223), SITE(41445)); (num(t66908) - num(get(c2_34414, NM(222), SITE(41446)))); })); });
}
// blind 109353
Value w4162(const Call& c) { (void)c;      
return Value(false);
}
// pt 109955
Value f4241(double t_35258, Value a2_35252, Value b_35253, Value sag_35254) { 
return listed({({ Value t68626 = element(a2_35252, 0.0); add(t68626, Value((({ Value t68625 = element(b_35253, 0.0); (num(t68625) - num(element(a2_35252, 0.0))); }) * t_35258))); }), Value(({ Value t68629 = ({ Value t68628 = element(a2_35252, 1.0); add(t68628, Value((({ Value t68627 = element(b_35253, 1.0); (num(t68627) - num(element(a2_35252, 1.0))); }) * t_35258))); }); (num(t68629) - (((4.0 * num(sag_35254)) * t_35258) * (1.0 - t_35258))); })), ({ Value t68631 = element(a2_35252, 2.0); add(t68631, Value((({ Value t68630 = element(b_35253, 2.0); (num(t68630) - num(element(a2_35252, 2.0))); }) * t_35258))); })});
}
// out10 110218
double f4279(double b_35527, double H6_35517, Value n3_35518, Value sd_35488, Value C5_35491, Value X_35505, double z_35497) { Globals& G = *now_; 
return ({ double t69006 = (Jmin(9.0, (H6_35517 * 0.07)) * ((num(n3_35518) - 1.0) - b_35527)); (t69006 + (Jmin(5.0, (H6_35517 * 0.06)) * num(({ const Value t69005[] = {add(sd_35488, get(C5_35491, NM(193), SITE(42774))), Value((1631.0 + b_35527)), Value(((num(X_35505) / 26.0) + z_35497))}; call(G.noise_225, undefined, t69005, uint32_t(3)); })))); });
}
// spot6 110250
Value f4296(double X_35609, Value z_35610, Value side7_35611, Value sc_35559, Value out10_35563) { 
Value p_35612 = ({ const Value t69125 = sc_35559; ({ const Value t69126[] = {Value(X_35609), out10_35563}; invoke(t69125, NM(173), SITE(42831), t69126, uint32_t(2)); }); }); double o_35613 = (less(side7_35611, Value(0.0), 0) ? (num(z_35610) - 30.0) : (num(add(get(p_35612, NM(1665), SITE(42832)), z_35610)) - 47.5));
return made(SHAPE(631), {p_35612, Value(o_35613), ({ const Value t69127 = sc_35559; ({ const Value t69128[] = {p_35612, side7_35611, Value(o_35613), Value(X_35609)}; invoke(t69127, NM(1166), SITE(42833), t69128, uint32_t(4)); }); }), Value(function(w4297, "e", 1, {p_35612, side7_35611, Value(o_35613), out10_35563}, 2))});
}
// function 113201
Value w4408(const Call& c) { (void)c;   const Value wide0_36133 = c.fn->held_()[0];  Value __36212 = c[0]; Value i_36213 = c[1]; 
double r_36214 = Jmin(Jmin(9.0, num(i_36213)), ((num(lengthOf(wide0_36133, SITE(43674))) - 1.0) - num(i_36213)));
Value s2_36215 = Value(0.0);
{ double e_36216 = (-r_36214);
for (; (e_36216 <= r_36214); (e_36216 = (e_36216 + 1.0))) {
(void)(s2_36215 = ({ Value t70587 = s2_36215; add(t70587, element(wide0_36133, add(i_36213, Value(e_36216)))); }));
} }
return Value((num(s2_36215) / ((2.0 * r_36214) + 1.0)));
}
// f3 113371
Value w4443(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// d 118901
double f4621(Value a2_37400, Value b_37401) { 
return ({ const double t72319 = ({ double t72318 = ({ Value t72316 = get(b_37401, NM(7), SITE(44429)); (num(t72316) - num(get(a2_37400, NM(7), SITE(44430)))); }); Jhypot(t72318, ({ Value t72317 = get(b_37401, NM(8), SITE(44431)); (num(t72317) - num(get(a2_37400, NM(8), SITE(44432)))); })); }); truthy(t72319) ? t72319 : 0.000001; });
}
// function 141876
Value w4744(const Call& c) { (void)c;   const Value fun_38256 = c.fn->held_()[0];  Value c2_38261 = c[0]; 
return Value(!f4743(c2_38261));
}
// function 142439
Value w4763(const Call& c) { (void)c;   const double top2_38334 = num(c.fn->held_()[0]);  Value own8_38347 = c[0]; 
return Value(function(w4764, "", 2, {own8_38347, Value(top2_38334)}, 2));
}
// function 151355
Value w4916(const Call& c) { (void)c;   const Value keep4_38947 = c.fn->held_()[0]; Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_38945 = c.fn->held_()[2]; const Value at14_38946 = c.fn->held_()[3];  Value x_38948 = c[0]; 
return made(SHAPE(732), {(truthy(({ const bool t75474 = equal(get(x_38948, NM(49), SITE(46876)), TX(51)); !t75474 ? Value(t75474) : keep4_38947; })) ? get(get(x_38948, NM(638), SITE(46873)), NM(64), SITE(46874)) : get(x_38948, NM(64), SITE(46875))), get(x_38948, NM(37), SITE(46877)), (truthy(({ const Value t75484 = ({ const bool t75483 = equal(get(x_38948, NM(49), SITE(46890)), TX(51)); !t75483 ? Value(t75483) : keep4_38947; }); !truthy(t75484) ? t75484 : Value(!truthy(get(get(x_38948, NM(638), SITE(46891)), NM(1957), SITE(46892)))); })) ? TX(2) : ({ const Value t75481 = ({ const Value t75479 = listed({(truthy(get((truthy(({ const bool t75477 = equal(get(x_38948, NM(49), SITE(46882)), TX(51)); !t75477 ? Value(t75477) : keep4_38947; })) ? get(x_38948, NM(638), SITE(46881)) : x_38948), NM(477), SITE(46883))) ? ({ const Value t75475[] = {get((truthy(({ const bool t75476 = equal(get(x_38948, NM(49), SITE(46879)), TX(51)); !t75476 ? Value(t75476) : keep4_38947; })) ? get(x_38948, NM(638), SITE(46878)) : x_38948), NM(477), SITE(46880))}; call(money2_38588->v, undefined, t75475, uint32_t(1)); }) : TX(2)), f4914(get((truthy(({ const bool t75478 = equal(get(x_38948, NM(49), SITE(46885)), TX(51)); !t75478 ? Value(t75478) : keep4_38947; })) ? get(x_38948, NM(638), SITE(46884)) : x_38948), NM(1957), SITE(46886)))}); ({ const Value t75480[] = {global(NM(501), SITE(46887))}; invoke(t75479, NM(52), SITE(46888), t75480, uint32_t(1)); }); }); ({ const Value t75482[] = {TX(2680)}; invoke(t75481, NM(17), SITE(46889), t75482, uint32_t(1)); }); })), ({ const Value t75485 = done2_38945; ({ const Value t75486[] = {get(x_38948, NM(49), SITE(46893))}; invoke(t75485, NM(277), SITE(46894), t75486, uint32_t(1)); }); }), Value(equal(get(x_38948, NM(49), SITE(46895)), at14_38946))});
}
// function 152524
Value w4941(const Call& c) { (void)c;     Value __39053 = c[0]; Value k2_39054 = c[1]; 
return k2_39054;
}
// function 152518
Value w4961(const Call& c) { (void)c;   const Value s2_39105 = c.fn->held_()[0];  Value t2_39107 = c[0]; 
return Value(({ Value t75794 = element(t2_39107, 0.0); equal(t75794, get(get(s2_39105, NM(1983), SITE(47208)), NM(967), SITE(47209))); }));
}
// function 153426
Value w5052(const Call& c) { (void)c;     Value x_39413 = c[0]; Value y_39414 = c[1]; 
return Value(({ double t76822 = f4984(x_39413, undefined, undefined); (t76822 - f4984(y_39414, undefined, undefined)); }));
}
// sponsorOffers 153469
Value f5054(Value s2_39425) { Globals& G = *now_; 
double k_39426 = (1.0 + (num(get(s2_39425, NM(64), SITE(48085))) / 28.0)); Value list5_39427 = ({ const Value t76842[] = {s2_39425, ({ const Value t76843 = G.SPONSORS_4669; ({ const Value t76844[] = {Value(function(w5055, "", 1, {s2_39425}, 2))}; invoke(t76843, NM(52), SITE(48086), t76844, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t76842, uint32_t(2)); }); Value easy2_39428 = ({ const Value t76845[] = {s2_39425, listed({TX(3172), TX(3173), TX(3174)})}; call(G.pick4_4604, undefined, t76845, uint32_t(2)); }); Value hard_39429 = ({ const Value t76846[] = {s2_39425, listed({TX(3175), TX(1403), TX(3176), TX(3177)})}; call(G.pick4_4604, undefined, t76846, uint32_t(2)); });
if (less(lengthOf(list5_39427, SITE(48087)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5057(element(list5_39427, 0.0), easy2_39428, 150.0, s2_39425, k_39426), ({ Value t76847 = element(list5_39427, 1.0); f5057(t76847, hard_39429, (equal(hard_39429, TX(1403)) ? 420.0 : 330.0), s2_39425, k_39426); })});
}
Value w5054(const Call& c) { (void)c;  return Value(f5054(c[0])); }
// function 155330
Value w5152(const Call& c) { (void)c;   const Value c2_39822 = c.fn->held_()[0];  Value x_39824 = c[0]; 
return Value(!equal(x_39824, c2_39822));
}
// function 155347
Value w5154(const Call& c) { (void)c;     Value x_39831 = c[0]; 
return get(x_39831, NM(2058), SITE(49932));
}
// function 156630
Value w5275(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40196 = c[0]; 
return ({ const Value t79654 = p2_40196; ({ const Value t79655[] = {Value(0.28), Value(0.0), G.bottles_1524}; invoke(t79654, NM(431), SITE(50712), t79655, uint32_t(3)); }); });
}
// function 157095
Value w5300(const Call& c) { (void)c;     Value p2_40297 = c[0]; 
(void)({ const Value t79875 = p2_40297; ({ const Value t79876[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1556), Value(0.8), Value(0.008)}; invoke(t79875, NM(126), SITE(50871), t79876, uint32_t(7)); }); });
(void)({ const Value t79877 = p2_40297; ({ const Value t79878[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1549), Value(0.5), Value(0.005)}; invoke(t79877, NM(126), SITE(50872), t79878, uint32_t(7)); }); });
return undefined;
}
// function 157162
Value w5308(const Call& c) { (void)c;   const Value V3_40324 = c.fn->held_()[0]; const Value k_40328 = c.fn->held_()[1];  Value p2_40336 = c[0]; 
double D9_40337 = (({ Value t79942 = get(V3_40324, NM(182), SITE(50922)); (num(t79942) - num(get(V3_40324, NM(8), SITE(50923)))); }) / num(k_40328));
(void)({ const Value t79943 = p2_40336; ({ const Value t79944[] = {Value((-0.11)), Value((-D9_40337)), Value(0.22), Value(D9_40337), ({ const Value t79945 = p2_40336; ({ const Value t79946[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1629)}), listed({Value(0.4), TX(3893)}), listed({Value(1.0), TX(1629)})}; invoke(t79945, NM(236), SITE(50924), t79946, uint32_t(7)); }); })}; invoke(t79943, NM(126), SITE(50925), t79944, uint32_t(5)); }); });
(void)({ const Value t79947 = p2_40336; ({ const Value t79948[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1636)}; invoke(t79947, NM(126), SITE(50926), t79948, uint32_t(5)); }); });
return undefined;
}
// function 157512
Value w5332(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40423 = c[0]; 
(void)({ const Value t80117 = p2_40423; ({ const Value t80118[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t80117, NM(315), SITE(51036), t80118, uint32_t(3)); }); });
(void)({ const Value t80119[] = {p2_40423, Value(0.16), Value(0.4)}; call(G.jack_1507, undefined, t80119, uint32_t(3)); });
(void)({ const Value t80120[] = {p2_40423, Value(0.16)}; call(G.wood3_4936, undefined, t80120, uint32_t(2)); });
return undefined;
}
// function 157573
Value w5355(const Call& c) { (void)c;     Value q2_40497 = c[0]; 
return Value((less(element(q2_40497, 0.0), Value(7.94), 0) || less(element(q2_40497, 0.0), Value(8.5), 1)));
}
// function 158389
Value w5419(const Call& c) { (void)c;   const Value t_40686 = c.fn->held_()[0];  Value p3_40703 = c[0]; 
(void)({ const Value t80782 = p3_40703; ({ const Value t80783[] = {Value(0.0), Value(0.0), Value(function(w5420, "", 1, {t_40686}, 2)), Value(0.0), Value(1.1)}; invoke(t80782, NM(431), SITE(51386), t80783, uint32_t(5)); }); });
(void)({ const Value t80784 = p3_40703; ({ const Value t80785[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t80784, NM(314), SITE(51387), t80785, uint32_t(5)); }); });
return undefined;
}
// function 158972
Value w5473(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value D9_40808 = c.fn->held_()[1]; const Value s2_40799 = c.fn->held_()[2];  Value p2_40919 = c[0]; 
(void)({ const Value t81472 = p2_40919; ({ const Value t81473[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t81472, NM(315), SITE(51719), t81473, uint32_t(3)); }); });
(void)({ const Value t81474 = p2_40919; ({ const Value t81475[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t81476[] = {TX(4168)}; call(dim12_40810, undefined, t81476, uint32_t(1)); })}; invoke(t81474, NM(221), SITE(51720), t81475, uint32_t(2)); }); });
(void)({ const Value t81477 = p2_40919; ({ const Value t81478[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t81479[] = {TX(4169)}; call(dim12_40810, undefined, t81479, uint32_t(1)); })}; invoke(t81477, NM(221), SITE(51721), t81478, uint32_t(2)); }); });
(void)({ const Value t81480 = p2_40919; ({ const Value t81481[] = {Value(0.1), Value(0.08), Value(0.08), TX(1710)}; invoke(t81480, NM(112), SITE(51722), t81481, uint32_t(4)); }); });
(void)({ const Value t81482 = p2_40919; ({ const Value t81483[] = {get(D9_40808, NM(1186), SITE(51723)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t81484[] = {TX(4158)}; call(dim12_40810, undefined, t81484, uint32_t(1)); })}; invoke(t81482, NM(122), SITE(51724), t81483, uint32_t(5)); }); });
(void)({ const Value t81485 = p2_40919; ({ const Value t81486[] = {(truthy(get(s2_40799, NM(2218), SITE(51725))) ? TX(4170) : TX(4171)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t81487[] = {TX(4158)}; call(dim12_40810, undefined, t81487, uint32_t(1)); })}; invoke(t81485, NM(122), SITE(51726), t81486, uint32_t(5)); }); });
return undefined;
}
// function 160845
Value w5603(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41263 = c.fn->held_()[0]; const Value t2_41256 = c.fn->held_()[1]; const Value G16_41249 = c.fn->held_()[2]; const Value z_41255 = c.fn->held_()[3]; const Value P14_41248 = c.fn->held_()[4];  Value p_41269 = c[0]; 
if (less(t_41263, add(t2_41256, Value(0.7)), 1)) {
(void)({ const Value t82624[] = {p_41269, G16_41249}; call(G.wiper_5102, undefined, t82624, uint32_t(2)); });
}
if (less(t_41263, Value((num(get(z_41255, NM(122), SITE(52332))) - 1.5)), 1)) {
(void)({ const Value t82625 = p_41269; ({ const Value t82626[] = {Value((num(get(P14_41248, NM(183), SITE(52333))) - 0.5)), Value(1.06), Value(function(w5604, "", 1, {}, 2))}; invoke(t82625, NM(431), SITE(52334), t82626, uint32_t(3)); }); });
}
return undefined;
}
// fx 160929
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41304 = c.fn->held_()[0]; const double dead2_41299 = num(c.fn->held_()[1]); const Value G16_41297 = c.fn->held_()[2]; const Value d_41295 = c.fn->held_()[3]; const Value bad_41307 = c.fn->held_()[4];  Value x_41311 = c[0]; Value V3_41312 = c[1]; 
if ((less(t_41304, Value(0.7), 1) && less(t_41304, Value((dead2_41299 + 2.0)), 0))) {
(void)({ const Value t82686[] = {x_41311, V3_41312, G16_41297, get(d_41295, NM(110), SITE(52378)), t_41304, Value(6.0), (truthy(bad_41307) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t82688 = (truthy(bad_41307) ? 0.7 : 0.34); (t82688 * (1.0 - num(({ const Value t82687[] = {t_41304, Value(dead2_41299), Value((dead2_41299 + 2.0))}; call(G.S19_5083, undefined, t82687, uint32_t(3)); })))); }))}; call(G.hazy_5099, undefined, t82686, uint32_t(8)); });
}
return undefined;
}
// function 161259
Value w5727(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41650 = c[0]; 
(void)({ const Value t83239[] = {p2_41650, Value(0.52)}; call(G.half3_5089, undefined, t83239, uint32_t(2)); });
(void)({ const Value t83240 = p2_41650; ({ const Value t83241[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4454), Value(0.0)}; invoke(t83240, NM(221), SITE(52784), t83241, uint32_t(3)); }); });
(void)({ const Value t83242 = p2_41650; ({ const Value t83243[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4453), Value(0.05)}; invoke(t83242, NM(183), SITE(52785), t83243, uint32_t(3)); }); });
return undefined;
}
// function 162594
Value w5865(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_42212 = c.fn->held_()[0]; const Value told5_42214 = c.fn->held_()[1]; const Value q2_42211 = c.fn->held_()[2];  Value k_42221 = c[0]; 
return ({ const bool t84288 = ((num(n3_42212) - num(({ const Value t84283 = element(told5_42214, k_42221); !t84283.none() ? t84283 : Value((-99.0)); }))) > 5.0); !t84288 ? Value(t84288) : ({ const bool t84287 = !truthy(element(element(G.STORIES3_5172, k_42221), 2.0)); t84287 ? Value(t84287) : ({ const Value t84284 = element(G.STORIES3_5172, k_42221); const Value t84285 = element(t84284, Value(2.0)); ({ const Value t84286[] = {q2_42211}; call(t84285, t84284, t84286, uint32_t(1)); }); }); }); });
}
// planOf2 167042
Value f5980(Value raced2_42721, Value cups2_42722) { Globals& G = *now_; 
Value P14_42723 = made(SHAPE(1033), {Value(array()), listed({listed({Value(0.0), TX(2880)})}), Value(array()), listed({listed({Value(2.4), TX(4629), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_42724 = get(P14_42723, NM(552), SITE(54096));
Box* t_42725 = box(Value(0.55));
(void)({ const Value t85151 = H6_42724; ({ const Value t85152[] = {({ Arr* t85153 = array(3); t85153->push(Value(0.1)); spread(t85153, G.OFF4_5396); t85153->push(TX(4630)); Value{t85153}; })}; invoke(t85151, NM(2), SITE(54097), t85152, uint32_t(1)); }); });
{ double n3_42726 = ({ double t85155 = G.WEEKS2_5398; (t85155 - G.LEFT3_5399); });
for (; ({ double t85156 = n3_42726; (t85156 < G.WEEKS2_5398); }); (n3_42726 = (n3_42726 + 1.0))) {
{
const Value t85158 = listOf(({ const Value t85157[] = {Value(n3_42726)}; call(G.cell2_5402, undefined, t85157, uint32_t(1)); })); Value x_42727 = element(t85158, 0.0); Value y_42728 = element(t85158, 1.0); Value W8_42729 = element(t85158, 2.0); Value h4_42730 = element(t85158, 3.0); double a2_42731 = (num(W8_42729) * 0.3); double b_42732 = (num(h4_42730) * 0.28);
(void)({ const Value t85159 = H6_42724; ({ const Value t85160[] = {listed({t_42725->v, Value((num(x_42727) - a2_42731)), add(y_42728, Value(b_42732)), TX(4630)}), listed({add(t_42725->v, Value(0.15)), add(x_42727, Value(a2_42731)), Value((num(y_42728) - b_42732)), TX(4630)}), listed({add(t_42725->v, Value(0.24)), add(x_42727, Value(a2_42731)), add(y_42728, Value(b_42732)), TX(4630)}), listed({add(t_42725->v, Value(0.39)), Value((num(x_42727) - a2_42731)), Value((num(y_42728) - b_42732)), TX(4630)})}; invoke(t85159, NM(2), SITE(54098), t85160, uint32_t(4)); }); });
(void)({ const Value t85161 = get(P14_42723, NM(467), SITE(54099)); ({ const Value t85162[] = {listed({t_42725->v, Value(n3_42726)})}; invoke(t85161, NM(2), SITE(54100), t85162, uint32_t(1)); }); });
(void)({ const Value t85163 = get(P14_42723, NM(2115), SITE(54101)); ({ const Value t85164[] = {listed({t_42725->v, TX(4520), Value(4.0), Value(0.75), Value(0.0), add(t_42725->v, Value(0.16))}), listed({add(t_42725->v, Value(0.24)), TX(4520), Value(3.0), Value(0.75), Value(0.0), add(t_42725->v, Value(0.4))})}; invoke(t85163, NM(2), SITE(54102), t85164, uint32_t(2)); }); });
(void)(t_42725->v = ({ Value t85165 = t_42725->v; add(t85165, Value(G.STEP12_5400)); }));
}
} }
(void)(t_42725->v = add(t_42725->v, Value(0.05)));
(void)({ const Value t85166 = H6_42724; ({ const Value t85167[] = {({ Arr* t85168 = array(3); t85168->push(t_42725->v); spread(t85168, G.OFF4_5396); t85168->push(Value(0.0)); Value{t85168}; })}; invoke(t85166, NM(2), SITE(54103), t85167, uint32_t(1)); }); });
if (truthy(raced2_42721)) {
{
(void)({ const Value t85169 = H6_42724; ({ const Value t85170[] = {({ Arr* t85171 = array(3); t85171->push(add(t_42725->v, Value(0.05))); spread(t85171, G.OFF4_5396); t85171->push(TX(4631)); Value{t85171}; }), listed({add(t_42725->v, Value(0.7)), add(element(G.NAIL_5395, 0.0), Value(0.004)), add(element(G.NAIL_5395, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_42725->v, Value(1.0)), add(element(G.NAIL_5395, 0.0), Value(0.05)), add(element(G.NAIL_5395, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t85172 = array(3); t85172->push(add(t_42725->v, Value(1.4))); spread(t85172, G.OFF4_5396); t85172->push(Value(0.0)); Value{t85172}; })}; invoke(t85169, NM(2), SITE(54104), t85170, uint32_t(4)); }); });
(void)({ const Value t85173 = add(t_42725->v, Value(0.7)); set(P14_42723, NM(2284), t85173, SITE(54105)); t85173; });
(void)({ const Value t85174 = get(P14_42723, NM(2115), SITE(54106)); ({ const Value t85175[] = {listed({get(P14_42723, NM(2284), SITE(54107)), TX(693), Value(2.0), Value(0.9)}), listed({add(get(P14_42723, NM(2284), SITE(54108)), Value(0.05)), TX(4408), Value((-5.0)), Value(0.9)})}; invoke(t85174, NM(2), SITE(54109), t85175, uint32_t(2)); }); });
(void)(t_42725->v = add(t_42725->v, Value(1.4)));
}
}
if (truthy(cups2_42722)) {
{
(void)({ const Value t85176 = H6_42724; ({ const Value t85177[] = {({ Arr* t85178 = array(3); t85178->push(add(t_42725->v, Value(0.1))); spread(t85178, G.OFF4_5396); t85178->push(TX(623)); Value{t85178}; }), listed({add(t_42725->v, Value(1.1)), add(element(G.CUP_5397, 0.0), Value(0.04)), add(element(G.CUP_5397, 1.0), Value(0.012)), TX(623)}), listed({add(t_42725->v, Value(1.3)), add(element(G.CUP_5397, 0.0), Value(0.04)), element(G.CUP_5397, 1.0), Value(0.0)}), listed({add(t_42725->v, Value(1.55)), add(element(G.CUP_5397, 0.0), Value(0.1)), add(element(G.CUP_5397, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t85179 = array(3); t85179->push(add(t_42725->v, Value(2.1))); spread(t85179, G.OFF4_5396); t85179->push(Value(0.0)); Value{t85179}; })}; invoke(t85176, NM(2), SITE(54110), t85177, uint32_t(5)); }); });
(void)({ const Value t85180 = add(t_42725->v, Value(1.3)); set(P14_42723, NM(179), t85180, SITE(54111)); t85180; });
(void)({ const Value t85181 = get(P14_42723, NM(2115), SITE(54112)); ({ const Value t85182[] = {listed({get(P14_42723, NM(179), SITE(54113)), TX(4403), Value((-2.0)), Value(0.4)})}; invoke(t85181, NM(2), SITE(54114), t85182, uint32_t(1)); }); });
(void)(t_42725->v = add(t_42725->v, Value(2.1)));
(void)({ const Value t85183 = t_42725->v; set(P14_42723, NM(1206), t85183, SITE(54115)); t85183; });
(void)({ const Value t85184 = G.FIRE_5404; ({ const Value t85185[] = {Value(function(w5981, "", 2, {P14_42723, Value(reinterpret_cast<uint64_t>(t_42725), 0)}, 2))}; invoke(t85184, NM(21), SITE(54116), t85185, uint32_t(1)); }); });
(void)({ const Value t85186 = get(P14_42723, NM(2115), SITE(54117)); ({ const Value t85187[] = {listed({add(t_42725->v, Value(0.7)), TX(791), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t85186, NM(2), SITE(54118), t85187, uint32_t(1)); }); });
(void)(t_42725->v = add(t_42725->v, Value(5.6)));
}
} else {
{
(void)({ const Value t85188 = get(P14_42723, NM(2115), SITE(54119)); ({ const Value t85189[] = {listed({add(t_42725->v, Value(0.9)), TX(4379), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t85188, NM(2), SITE(54120), t85189, uint32_t(1)); }); });
(void)(t_42725->v = add(t_42725->v, Value(2.2)));
}
}
(void)({ const double t85190 = Jmax(num(t_42725->v), 8.4); set(P14_42723, NM(75), Value(t85190), SITE(54121)); t85190; });
return P14_42723;
}
// function 170298
Value w5998(const Call& c) { (void)c;     Value p2_42836 = c[0]; 
return ({ const Value t85448 = p2_42836; ({ const Value t85449[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t85450 = p2_42836; ({ const Value t85451[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4723)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4725)})}; invoke(t85450, NM(236), SITE(54325), t85451, uint32_t(7)); }); })}; invoke(t85448, NM(126), SITE(54326), t85449, uint32_t(5)); }); });
}
// look6 174068
Value f6058() { Globals& G = *now_; 
(void)({ const Value t86190 = get(G.body2_5553, NM(18), SITE(55134)); ({ const Value t86191[] = {TX(4744), Value(!truthy(get(get(G.S36_5579, NM(1034), SITE(55135)), NM(64), SITE(55136))))}; invoke(t86190, NM(19), SITE(55137), t86191, uint32_t(2)); }); });
(void)({ const Value t86192[] = {get(G.S36_5579, NM(1034), SITE(55138))}; call(G.speedSet_270, undefined, t86192, uint32_t(1)); });
(void)({ const Value t86193 = get(G.strip4_5571, NM(1988), SITE(55139)); ({ const Value t86194[] = {made(SHAPE(1067), {get(get(G.S36_5579, NM(1034), SITE(55140)), NM(2368), SITE(55141))})}; invoke(t86193, NM(2369), SITE(55142), t86194, uint32_t(1)); }); });
(void)({ const Value t86195 = get(G.tour_5823, NM(1988), SITE(55143)); ({ const Value t86196[] = {made(SHAPE(1067), {get(get(G.S36_5579, NM(1034), SITE(55144)), NM(2368), SITE(55145))})}; invoke(t86195, NM(2369), SITE(55146), t86196, uint32_t(1)); }); });
(void)({ const Value t86197 = get(G.stage_5572, NM(1988), SITE(55147)); ({ const Value t86198[] = {made(SHAPE(1067), {get(get(G.S36_5579, NM(1034), SITE(55148)), NM(2368), SITE(55149))})}; invoke(t86197, NM(2369), SITE(55150), t86198, uint32_t(1)); }); });
(void)({ const Value t86199 = G.U_21; ({ const Value t86200[] = {get(get(G.S36_5579, NM(1034), SITE(55151)), NM(865), SITE(55152)), ({ Value t86201 = G.cars5_5557; element(t86201, get(G.S36_5579, NM(110), SITE(55153))); })}; invoke(t86199, NM(179), SITE(55154), t86200, uint32_t(2)); }); });
(void)({ Value t86203 = G.tach_5565; ({ const bool t86202 = !!truthy(get(get(G.S36_5579, NM(1034), SITE(55155)), NM(107), SITE(55156))); set(t86203, NM(107), Value(t86202), SITE(55157)); t86202; }); });
(void)({ Value t86210 = G.tach_5565; ({ const Value t86209 = ({ const Value t86208 = ({ Value t86205; t86205 = ({ const Value t86207 = ({ Value t86206 = G.EXTRA_136; element(t86206, (num(get(get(G.S36_5579, NM(1034), SITE(55158)), NM(2053), SITE(55159))) - 1.0)); }); if (t86207.none()) goto L86204; get(t86207, NM(49), SITE(55160)); }); L86204: t86205; }); truthy(t86208) ? t86208 : null; }); set(t86210, NM(565), t86209, SITE(55161)); t86209; }); });
(void)({ const Value t86211 = get(G.body2_5553, NM(18), SITE(55162)); ({ const Value t86212[] = {TX(4831), Value(!!truthy(get(get(G.S36_5579, NM(2361), SITE(55163)), NM(12), SITE(55164))))}; invoke(t86211, NM(19), SITE(55165), t86212, uint32_t(2)); }); });
(void)({ const Value t86213 = get(G.body2_5553, NM(18), SITE(55166)); ({ const Value t86214[] = {TX(678), Value(!!truthy(get(get(G.S36_5579, NM(2361), SITE(55167)), NM(197), SITE(55168))))}; invoke(t86213, NM(19), SITE(55169), t86214, uint32_t(2)); }); });
(void)({ Value t86216 = get(G.body2_5553, NM(2363), SITE(55172)); ({ const Value t86215 = get(get(G.S36_5579, NM(2361), SITE(55170)), NM(428), SITE(55171)); set(t86216, NM(428), t86215, SITE(55173)); t86215; }); });
(void)({ Value t86218 = G.mini_5567; ({ const Value t86217 = call(G.sideWant_5767, undefined, nullptr, uint32_t(0)); set(t86218, NM(2313), t86217, SITE(55174)); t86217; }); });
(void)({ const Value t86219 = get(G.body2_5553, NM(22), SITE(55175)); ({ const Value t86220[] = {TX(4832), ({ Value t86221 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t86221, get(get(G.S36_5579, NM(2361), SITE(55176)), NM(177), SITE(55177))); })}; invoke(t86219, NM(23), SITE(55178), t86220, uint32_t(2)); }); });
(void)({ const Value t86222 = get(G.body2_5553, NM(22), SITE(55179)); ({ const Value t86223[] = {TX(4833), ({ Value t86224 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t86224, get(get(G.S36_5579, NM(2361), SITE(55180)), NM(299), SITE(55181))); })}; invoke(t86222, NM(23), SITE(55182), t86223, uint32_t(2)); }); });
(void)({ Value t86226 = get(G.body2_5553, NM(2363), SITE(55185)); ({ const Value t86225 = get(get(G.S36_5579, NM(2361), SITE(55183)), NM(299), SITE(55184)); set(t86226, NM(299), t86225, SITE(55186)); t86225; }); });
(void)({ Value t86228 = get(G.body2_5553, NM(2363), SITE(55189)); ({ const Value t86227 = get(get(G.S36_5579, NM(2361), SITE(55187)), NM(177), SITE(55188)); set(t86228, NM(177), t86227, SITE(55190)); t86227; }); });
if (truthy(get(G.S36_5579, NM(930), SITE(55191)))) {
{
for (Walk t86229(listed({G.tach_5565, G.mini_5567, G.chan_5566, G.traces_5568})); t86229.next();) { Value g_43029 = t86229.now();
(void)({ const Value t86230 = g_43029; ({ const Value t86231[] = {get(G.S36_5579, NM(930), SITE(55192)), get(get(get(G.S36_5579, NM(930), SITE(55193)), NM(2116), SITE(55194)), NM(1845), SITE(55195))}; invoke(t86230, NM(2314), SITE(55196), t86231, uint32_t(2)); }); });
}
(void)({ Value t86233 = G.chan_5566; ({ const Value t86232 = (truthy(get(get(G.mini_5567, NM(77), SITE(55198)), NM(4), SITE(55199))) ? get(G.mini_5567, NM(442), SITE(55197)) : null); set(t86233, NM(2315), t86232, SITE(55200)); t86232; }); });
}
}
return undefined;
}
Value w6058(const Call& c) { (void)c;  return Value(f6058()); }
// frame4 175494
Value f6089(Value now4_43151) { Globals& G = *now_; 
(void)({ const Value t87121[] = {G.frame4_7004}; call(global(NM(2413), SITE(56194)), undefined, t87121, uint32_t(1)); });
if ((((num(now4_43151) - num(G.drawnAt_5879)) < 11.5) && less(now4_43151, G.drawnAt_5879, 3))) {
return undefined;
}
(void)(G.drawnAt_5879 = now4_43151);
if (truthy(({ const Value t87123 = G.sheet9_5774; !truthy(t87123) ? t87123 : Value(({ Value t87122 = G.laid2_5776; !equal(t87122, call(G.flatWay_5783, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6059(G.sheet9_5774, Value(true));
}
(void)({ const Value t87124 = G.report_203; ({ const Value t87125[] = {now4_43151}; invoke(t87124, NM(932), SITE(56195), t87125, uint32_t(1)); }); });
{ Finally fin_87126([&] {
(void)({ const Value t87127 = G.report_203; invoke(t87127, NM(944), SITE(56196), nullptr, uint32_t(0)); });
});
{
(void)f6090(now4_43151);
}
}
return undefined;
}
Value w6089(const Call& c) { (void)c;  return Value(f6089(c[0])); }
// __export 2
Value w6096(const Call& c) { Globals& G = *now_; (void)c;     Value target_43171 = c[0]; Value all6_43172 = c[1]; Value name_43173{};
for (Keys t87377(all6_43172); t87377.next();) { name_43173 = t87377.now();
(void)({ const Value t87378[] = {target_43171, name_43173, made(SHAPE(1074), {element(all6_43172, name_43173), Value(true)})}; call(G.__defProp_1, undefined, t87378, uint32_t(3)); });
}
return undefined;
}
// pos 578
double f6178(Value q2_43387, Value low9_43374, Value top2_43371, double W8_43379) { Globals& G = *now_; 
return (num(({ const Value t87959[] = {Value(({ double t87960 = (num(q2_43387) - num(low9_43374)); (t87960 / (num(top2_43371) - num(low9_43374))); }))}; call(G.clamp_34, undefined, t87959, uint32_t(1)); })) * W8_43379);
}
// back 2235
Value w6350(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1];  Value p_44350 = c[0]; Value S37_44351 = c[1]; Value D9_44352 = c[2]; 
Value I2_44353 = TX(5160); Value st4_44354 = made(SHAPE(1085), {Value(0.6), Value(0.15), Value(0.9)}); const Value t90280 = listOf(get(self, NM(770), SITE(58628))); Value X_44355 = element(t90280, 0.0); Value Y_44356 = element(t90280, 1.0); Value w_44357 = element(t90280, 2.0); Value h4_44358 = element(t90280, 3.0);
(void)({ const Value t90281 = p_44350; ({ const Value t90282[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t90283 = p_44350; ({ const Value t90284[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5544), TX(5545), TX(5285)}; invoke(t90283, NM(1062), SITE(58629), t90284, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t90281, NM(278), SITE(58630), t90282, uint32_t(5)); }); });
(void)({ const Value t90285 = p_44350; ({ const Value t90286[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t90287 = p_44350; ({ const Value t90288[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5546), TX(5547), TX(5548)}; invoke(t90287, NM(1062), SITE(58631), t90288, uint32_t(7)); }); }), TX(5158), Value(1.2)}; invoke(t90285, NM(278), SITE(58632), t90286, uint32_t(5)); }); });
for (Walk t90289(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(90), SITE(58633))})); t90289.next();) { const Value t90290 = listOf(t90289.now()); Value x_44362 = element(t90290, 0.0); Value y_44363 = element(t90290, 1.0); Value r4_44364 = element(t90290, 2.0);
{
(void)({ const Value t90291 = p_44350; ({ const Value t90292[] = {x_44362, y_44363, add(r4_44364, Value(3.4)), TX(5549)}; invoke(t90291, NM(231), SITE(58634), t90292, uint32_t(4)); }); });
(void)({ const Value t90293 = p_44350; ({ const Value t90294[] = {x_44362, y_44363, add(r4_44364, Value(2.0)), ({ const Value t90295 = p_44350; ({ const Value t90296[] = {x_44362, y_44363, add(r4_44364, Value(2.0))}; invoke(t90295, NM(1698), SITE(58635), t90296, uint32_t(3)); }); })}; invoke(t90293, NM(231), SITE(58636), t90294, uint32_t(4)); }); });
(void)({ const Value t90297 = p_44350; ({ const Value t90298[] = {x_44362, y_44363, r4_44364, TX(5550), TX(5551)}; invoke(t90297, NM(683), SITE(58637), t90298, uint32_t(5)); }); });
}
}
(void)({ const Value t90299 = p_44350; ({ const Value t90300[] = {S37_44351, get(S37_44351, NM(1097), SITE(58638)), get(S37_44351, NM(288), SITE(58639)), Value(63.0), Value(5.0), TX(5552)}; invoke(t90299, NM(901), SITE(58640), t90300, uint32_t(6)); }); });
(void)({ const Value t90301 = p_44350; ({ const Value t90302[] = {S37_44351, Value(65.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_44353, I2_44353, I2_44353}), TX(5553)})}; invoke(t90301, NM(2508), SITE(58641), t90302, uint32_t(3)); }); });
(void)({ const Value t90303 = p_44350; ({ const Value t90304[] = {S37_44351, Value(45.0), Value(11.4), I2_44353, made(SHAPE(1112), {st4_44354, TX(5554)})}; invoke(t90303, NM(2509), SITE(58642), t90304, uint32_t(5)); }); });
(void)({ const Value t90305 = p_44350; ({ const Value t90306[] = {TX(5103), Value((-76.0)), Value(14.0), Value(6.6), TX(5555), made(SHAPE(1115), {Value(34.0)})}; invoke(t90305, NM(596), SITE(58643), t90306, uint32_t(6)); }); });
(void)({ const Value t90307 = p_44350; ({ const Value t90308[] = {add(TX(5175), get(S37_44351, NM(2510), SITE(58644))), Value((-76.0)), Value(22.6), Value(6.0), TX(5555), made(SHAPE(1115), {Value(34.0)})}; invoke(t90307, NM(596), SITE(58645), t90308, uint32_t(6)); }); });
const Value t90309 = listOf(get(self, NM(90), SITE(58646))); Value a2_44359 = element(t90309, 0.0); Value b_44360 = element(t90309, 1.0); Value r_44361 = element(t90309, 2.0);
(void)({ const Value t90310[] = {p_44350, a2_44359, b_44360, r_44361, Value(280.0), made(SHAPE(1139), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_44354, I2_44353, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_43714, undefined, t90310, uint32_t(6)); });
(void)({ const Value t90311 = p_44350; ({ const Value t90312[] = {get(U2_43695, NM(115), SITE(58647)), a2_44359, add(b_44360, Value(27.0)), Value(6.6), TX(5555), made(SHAPE(1115), {Value(34.0)})}; invoke(t90311, NM(596), SITE(58648), t90312, uint32_t(6)); }); });
(void)({ const Value t90313 = p_44350; ({ const Value t90314[] = {Value(((num(X_44355) - (num(w_44357) / 2.0)) - 3.0)), Value(((num(Y_44356) - (num(h4_44358) / 2.0)) - 3.0)), add(w_44357, Value(6.0)), add(h4_44358, Value(6.0)), Value(5.0), TX(5160), TX(5185)}; invoke(t90313, NM(82), SITE(58649), t90314, uint32_t(7)); }); });
(void)({ const Value t90315 = p_44350; ({ const Value t90316[] = {Value((num(X_44355) - (num(w_44357) / 2.0))), Value((num(Y_44356) - (num(h4_44358) / 2.0))), w_44357, h4_44358, Value(3.0), TX(5556), TX(5557)}; invoke(t90315, NM(82), SITE(58650), t90316, uint32_t(7)); }); });
return undefined;
}
// live 2558
Value w6375(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1];  Value p_44559 = c[0]; Value S37_44560 = c[1]; Value D9_44561 = c[2]; Value v_44562 = c[3]; 
Value t_44563 = get(v_44562, NM(122), SITE(58924)); Value I2_44564 = TX(5641); Value off3_44565 = TX(5642); Value on13_44566 = listed({({ const Value t90798 = get(v_44562, NM(101), SITE(58925)); !truthy(t90798) ? t90798 : Value((less(({ const Value t90796 = get(t_44563, NM(2514), SITE(58926)); !t90796.none() ? t90796 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t90797 = get(t_44563, NM(2480), SITE(58927)); truthy(t90797) ? t90797 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_44563, NM(2521), SITE(58928))))});
(void)({ const Value t90799 = listed({listed({Value(43.0), Value((-86.0)), TX(5643)}), listed({Value(149.0), Value((-86.0)), TX(5140)})}); ({ const Value t90800[] = {Value(function(w6376, "", 2, {p_44559, v_44562, on13_44566}, 2))}; invoke(t90799, NM(21), SITE(58929), t90800, uint32_t(1)); }); });
(void)({ const Value t90801 = p_44559; ({ const Value t90802[] = {get(v_44562, NM(899), SITE(58930)), Value(74.0), Value(56.0), Value(22.0), I2_44564, off3_44565, made(SHAPE(1145), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t90801, NM(2515), SITE(58931), t90802, uint32_t(7)); }); });
(void)({ const Value t90803 = p_44559; ({ const Value t90804[] = {get(v_44562, NM(35), SITE(58932)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t90805 = v_44562; ({ const Value t90806[] = {I2_44564, TX(5644)}; invoke(t90805, NM(239), SITE(58933), t90806, uint32_t(2)); }); }), off3_44565, made(SHAPE(1146), {Value(20.0), Value(0.08)})}; invoke(t90803, NM(2515), SITE(58934), t90804, uint32_t(7)); }); });
(void)({ const Value t90807 = p_44559; ({ const Value t90808[] = {Value(98.0), Value((-22.0)), ({ const Value t90809[] = {Value(((-120.0) + (240.0 * num(({ const Value t90810[] = {Value((num((truthy(get(v_44562, NM(101), SITE(58936))) ? ({ const Value t90811 = get(t_44563, NM(1913), SITE(58935)); truthy(t90811) ? t90811 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp52_43686, undefined, t90810, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90809, uint32_t(1)); }), TX(5178), Value(43.0), Value(4.0), TX(5645), Value(10.0)}; invoke(t90807, NM(552), SITE(58937), t90808, uint32_t(8)); }); });
(void)({ const Value t90812 = p_44559; ({ const Value t90813[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t90814 = p_44559; ({ const Value t90815[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5646), TX(4527)}; invoke(t90814, NM(1062), SITE(58938), t90815, uint32_t(6)); }); })}; invoke(t90812, NM(231), SITE(58939), t90813, uint32_t(4)); }); });
(void)({ const Value t90816 = p_44559; ({ const Value t90817[] = {Value((-66.0)), Value((-2.0)), ({ const Value t90818 = p_44559; ({ const Value t90819[] = {S37_44560, get(v_44562, NM(0), SITE(58940))}; invoke(t90818, NM(1385), SITE(58941), t90819, uint32_t(2)); }); }), TX(5178), Value(76.0), Value(5.4), TX(5645), Value(17.0)}; invoke(t90816, NM(552), SITE(58942), t90817, uint32_t(8)); }); });
(void)({ const Value t90820 = p_44559; ({ const Value t90821[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t90822 = p_44559; ({ const Value t90823[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5647), TX(4527)}; invoke(t90822, NM(1062), SITE(58943), t90823, uint32_t(6)); }); })}; invoke(t90820, NM(231), SITE(58944), t90821, uint32_t(4)); }); });
(void)({ const Value t90824 = p_44559; ({ const Value t90825[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5574)}; invoke(t90824, NM(47), SITE(58945), t90825, uint32_t(5)); }); });
return undefined;
}
// live 2680
Value w6386(const Call& c) { (void)c; Value self = c.self;  const Value volt2_43692 = c.fn->held_()[0]; const Value oilT2_43688 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value water5_43689 = c.fn->held_()[3]; const Value fuel2_43690 = c.fn->held_()[4]; const Value clk2_43684 = c.fn->held_()[5]; const Value clamp52_43686 = c.fn->held_()[6]; const Value SANS3_43698 = c.fn->held_()[7]; const Value SOFT8_43702 = c.fn->held_()[8]; const Value TOP13_43706 = c.fn->held_()[9]; const Value bodyOf3_43696 = c.fn->held_()[10]; const Value U2_43695 = c.fn->held_()[11];  Value p_44637 = c[0]; Value S37_44638 = c[1]; Value D9_44639 = c[2]; Value v_44640 = c[3]; 
Value t_44641 = get(v_44640, NM(122), SITE(59037)); Value N8_44642 = TX(5666); Value hub2_44643 = TX(245);
(void)({ const Value t90988 = listed({({ const Value t90983[] = {t_44641}; call(volt2_43692, undefined, t90983, uint32_t(1)); }), ({ const Value t90984[] = {t_44641}; call(oilT2_43688, undefined, t90984, uint32_t(1)); }), ({ const Value t90985[] = {t_44641}; call(oilP2_43687, undefined, t90985, uint32_t(1)); }), ({ const Value t90986[] = {t_44641}; call(water5_43689, undefined, t90986, uint32_t(1)); }), ({ const Value t90987[] = {t_44641, D9_44639}; call(fuel2_43690, undefined, t90987, uint32_t(2)); })}); ({ const Value t90989[] = {Value(function(w6387, "", 2, {p_44637, clk2_43684, clamp52_43686, N8_44642, hub2_44643, self}, 2))}; invoke(t90988, NM(21), SITE(59038), t90989, uint32_t(1)); }); });
(void)({ const Value t90995 = listed({listed({TX(5473), ({ const Value t90990 = get(v_44640, NM(101), SITE(59039)); !truthy(t90990) ? t90990 : Value(!truthy(get(t_44641, NM(2321), SITE(59040)))); })}), listed({TX(5473), ({ const Value t90993 = ({ const Value t90991 = get(v_44640, NM(101), SITE(59041)); !truthy(t90991) ? t90991 : get(t_44641, NM(2321), SITE(59042)); }); !truthy(t90993) ? t90993 : Value(less(({ const Value t90992 = get(t_44641, NM(2480), SITE(59043)); truthy(t90992) ? t90992 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90994 = get(v_44640, NM(101), SITE(59044)); !truthy(t90994) ? t90994 : Value(!!truthy(get(t_44641, NM(2521), SITE(59045)))); })}), listed({TX(5473), Value(!!truthy(get(t_44641, NM(552), SITE(59046))))})}); ({ const Value t90996[] = {Value(function(w6388, "", 2, {p_44637}, 2))}; invoke(t90995, NM(21), SITE(59047), t90996, uint32_t(1)); }); });
(void)f6254(p_44637, get(v_44640, NM(899), SITE(59048)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t90997 = p_44637; ({ const Value t90998[] = {get(v_44640, NM(35), SITE(59049)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t90999 = v_44640; ({ const Value t91000[] = {TX(5659), TX(5597)}; invoke(t90999, NM(239), SITE(59050), t91000, uint32_t(2)); }); }), ({ Obj* t91001 = object(2); copyInto(t91001, SANS3_43698); t91001->put(NM(2462), Value(14.0)); Value{t91001}; })}; invoke(t90997, NM(2507), SITE(59051), t90998, uint32_t(6)); }); });
for (Walk t91002(listed({listed({Value((-57.0)), ({ const Value t91004[] = {Value(((-125.0) + (250.0 * num(f6259(v_44640, f6255(D9_44639, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91004, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t91005 = p_44637; ({ const Value t91006[] = {S37_44638, get(v_44640, NM(0), SITE(59052))}; invoke(t91005, NM(1385), SITE(59053), t91006, uint32_t(2)); }); })})})); t91002.next();) { const Value t91003 = listOf(t91002.now()); Value X_44653 = element(t91003, 0.0); Value w_44654 = element(t91003, 1.0);
{
(void)({ const Value t91007 = p_44637; ({ const Value t91008[] = {X_44653, Value(14.0), w_44654, TX(5207), Value(48.0), Value(3.0), N8_44642, Value(0.0)}; invoke(t91007, NM(552), SITE(59054), t91008, uint32_t(8)); }); });
(void)({ const Value t91009 = p_44637; ({ const Value t91010[] = {X_44653, Value(14.0), Value(9.4), hub2_44643}; invoke(t91009, NM(231), SITE(59055), t91010, uint32_t(4)); }); });
(void)({ const Value t91011 = p_44637; ({ const Value t91012[] = {X_44653, Value(14.0), Value(9.4), Value(0.9), TX(5657)}; invoke(t91011, NM(47), SITE(59056), t91012, uint32_t(5)); }); });
}
}
return undefined;
}
// lin 4169
Value w6480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_45267 = c[0]; Value y02_45268 = c[1]; Value x12_45269 = c[2]; Value y12_45270 = c[3]; Value s2_45271 = restArgs(c, 4); 
Value g_45272 = ({ const Value t92225 = get(self, NM(7), SITE(59787)); ({ const Value t92226[] = {x02_45267, y02_45268, x12_45269, y12_45270}; invoke(t92225, NM(265), SITE(59788), t92226, uint32_t(4)); }); });
(void)({ const Value t92227 = s2_45271; ({ const Value t92228[] = {Value(function(w6481, "", 2, {g_45272, s2_45271}, 2))}; invoke(t92227, NM(21), SITE(59789), t92228, uint32_t(1)); }); });
return g_45272;
}
// back 4776
Value w6562(const Call& c) { Globals& G = *now_; (void)c;     Value p_45650 = c[0]; Value S37_45651 = c[1]; 
(void)({ const Value t93133 = p_45650; ({ const Value t93134[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(245), TX(5881), Value(1.2)}; invoke(t93133, NM(278), SITE(60384), t93134, uint32_t(5)); }); });

(void)f6563((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_45650);
(void)f6563(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_45650);
(void)f6563((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_45650);
(void)f6563(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_45650);
(void)({ const Value t93135 = p_45650; ({ const Value t93136[] = {TX(5882), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_45650, NM(135), SITE(60385)))))), TX(5883)}; invoke(t93135, NM(379), SITE(60386), t93136, uint32_t(5)); }); });
(void)({ const Value t93137 = p_45650; ({ const Value t93138[] = {get(G.U_21, NM(115), SITE(60387)), Value(107.0), Value(43.0), Value(7.4), TX(5883), made(SHAPE(1117), {Value(1.0), Value(20.0)})}; invoke(t93137, NM(37), SITE(60388), t93138, uint32_t(6)); }); });
(void)({ const Value t93139 = p_45650; ({ const Value t93140[] = {Value(0.0), Value(0.0), Value(100.0), TX(5158)}; invoke(t93139, NM(231), SITE(60389), t93140, uint32_t(4)); }); });
(void)({ const Value t93141 = p_45650; ({ const Value t93142[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5884)}; invoke(t93141, NM(47), SITE(60390), t93142, uint32_t(5)); }); });
(void)({ const Value t93143 = p_45650; ({ const Value t93144[] = {Value(0.0), Value(0.0), Value(94.0), TX(5185)}; invoke(t93143, NM(231), SITE(60391), t93144, uint32_t(4)); }); });
(void)({ const Value t93145 = p_45650; ({ const Value t93146[] = {Value(0.0), Value(0.0), Value(92.0), TX(1710), TX(5413)}; invoke(t93145, NM(683), SITE(60392), t93146, uint32_t(5)); }); });
(void)({ const Value t93147 = p_45650; ({ const Value t93148[] = {S37_45651, Value(90.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1357), TX(1357), TX(5885)}), TX(5886)})}; invoke(t93147, NM(2508), SITE(60393), t93148, uint32_t(3)); }); });
(void)({ const Value t93149 = p_45650; ({ const Value t93150[] = {S37_45651, get(S37_45651, NM(1097), SITE(60394)), get(S37_45651, NM(288), SITE(60395)), Value(91.0), Value(2.6), TX(5886)}; invoke(t93149, NM(901), SITE(60396), t93150, uint32_t(6)); }); });
(void)({ const Value t93151 = p_45650; ({ const Value t93152[] = {S37_45651, Value(65.0), Value(16.5), TX(265), made(SHAPE(1125), {G.DIN_127})}; invoke(t93151, NM(2509), SITE(60397), t93152, uint32_t(5)); }); });
(void)({ const Value t93153 = p_45650; ({ const Value t93154[] = {add(TX(5224), get(S37_45651, NM(2510), SITE(60398))), Value(0.0), Value(33.0), Value(8.0), TX(5883)}; invoke(t93153, NM(596), SITE(60399), t93154, uint32_t(5)); }); });
(void)({ const Value t93155 = p_45650; ({ const Value t93156[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4552), TX(5887)}; invoke(t93155, NM(269), SITE(60400), t93156, uint32_t(7)); }); });
return undefined;
}
// cell 5896
Value w6650(const Call& c) { (void)c; Value self = c.self;    Value p_46129 = c[0]; Value f3_46130 = c[1]; Value c2_46131 = c[2]; 
(void)({ const Value t94809 = p_46129; ({ const Value t94810[] = {Value((num(({ const Value t94811 = self; ({ const Value t94812[] = {f3_46130}; invoke(t94811, NM(83), SITE(61430), t94812, uint32_t(1)); }); })) - 2.3)), ({ const Value t94813 = self; ({ const Value t94814[] = {f3_46130}; invoke(t94813, NM(830), SITE(61431), t94814, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t94815 = self; ({ const Value t94816[] = {f3_46130}; invoke(t94815, NM(830), SITE(61432), t94816, uint32_t(1)); }); })))), c2_46131}; invoke(t94809, NM(214), SITE(61433), t94810, uint32_t(5)); }); });
return undefined;
}
// trip 7525
Value w6841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_46952 = ({ Value t96710 = get(self, NM(80), SITE(63124)); (num(t96710) * num(get(G.U_21, NM(135), SITE(63125)))); });
return ((w_46952 < 1000.0) ? ({ const Value t96711 = Value(w_46952); ({ const Value t96712[] = {Value(1.0)}; invoke(t96711, NM(174), SITE(63126), t96712, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_46952)))));
}
// paint 7540
Value w6843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46958 = c[0]; const Value t96729 = c[1]; needObject(t96729); Value tone3_46959 = get(t96729, NM(284), SITE(63140)); Value t96730 = get(t96729, NM(314), SITE(63141)); if (t96730.undef()) t96730 = Value(0.0); Value glow3_46960 = t96730; Value t96731 = get(t96729, NM(101), SITE(63142)); if (t96731.undef()) t96731 = Value(1.0); Value on13_46961 = t96731; Value kc_46962 = get(t96729, NM(2551), SITE(63143)); Value k_46963 = get(t96729, NM(135), SITE(63144)); Value hid_46964 = get(t96729, NM(1719), SITE(63145)); 
Value p_46965 = get(self, NM(221), SITE(63146));
(void)({ const Value t96732 = x_46958; set(p_46965, NM(7), t96732, SITE(63147)); t96732; });
(void)({ const Value t96733 = k_46963; set(p_46965, NM(135), t96733, SITE(63148)); t96733; });
(void)({ const Value t96734 = kc_46962; set(p_46965, NM(2551), t96734, SITE(63149)); t96734; });
(void)({ const Value t96735 = self; invoke(t96735, NM(865), SITE(63150), nullptr, uint32_t(0)); });
Value ink_46967 = Value(function(w6846, "ink", 3, {tone3_46959, glow3_46960}, 2));
(void)({ const Value t96736 = Value(array()); set(self, NM(1199), t96736, SITE(63151)); t96736; });
for (Walk t96737(get(self, NM(171), SITE(63152))); t96737.next();) { Value c2_46977 = t96737.now();
{
if (truthy(({ Value t96739; t96739 = ({ const Value t96740 = hid_46964; if (t96740.none()) goto L96738; ({ const Value t96741[] = {c2_46977}; call(t96740, undefined, t96741, uint32_t(1)); }); }); L96738: t96739; }))) {
continue;
}
if (truthy(get(c2_46977, NM(539), SITE(63153)))) {
{
(void)({ const Value t96745 = listed({f6846(({ const Value t96742 = get(c2_46977, NM(854), SITE(63154)); truthy(t96742) ? t96742 : TX(209); }), undefined, undefined, tone3_46959, glow3_46960), ({ Value t96744 = ({ const Value t96743 = get(c2_46977, NM(1506), SITE(63155)); truthy(t96743) ? t96743 : TX(209); }); f6846(t96744, get(c2_46977, NM(1506), SITE(63156)), undefined, tone3_46959, glow3_46960); })}); set(c2_46977, NM(1183), t96745, SITE(63157)); t96745; });
continue;
}
}
const Value t96746 = c2_46977; needObject(t96746); Value X_46978 = get(t96746, NM(7), SITE(63158)); Value Y_46979 = get(t96746, NM(241), SITE(63159)); Value r_46980 = get(t96746, NM(126), SITE(63160)); Value I2_46981 = ({ const Value t96748 = ({ Value t96747 = get(c2_46977, NM(239), SITE(63161)); f6846(t96747, get(c2_46977, NM(115), SITE(63162)), undefined, tone3_46959, glow3_46960); }); set(c2_46977, NM(2506), t96748, SITE(63163)); t96748; }); Value N8_46982 = ({ const Value t96749 = get(c2_46977, NM(115), SITE(63164)); truthy(t96749) ? t96749 : (truthy(get(c2_46977, NM(2557), SITE(63166))) ? null : get(c2_46977, NM(239), SITE(63165))); }); Value F6_46983 = get(c2_46977, NM(2557), SITE(63167));
(void)({ const Value t96753 = listed({({ Value t96751 = get(c2_46977, NM(2558), SITE(63168)); f6846(t96751, (truthy(glow3_46960) ? ({ const Value t96750 = get(c2_46977, NM(2559), SITE(63169)); truthy(t96750) ? t96750 : get(c2_46977, NM(2558), SITE(63170)); }) : null), undefined, tone3_46959, glow3_46960); }), f6846((truthy(({ const Value t96752 = get(c2_46977, NM(2557), SITE(63171)); truthy(t96752) ? t96752 : Value(equal(get(c2_46977, NM(2558), SITE(63172)), TX(5413))); })) ? TX(245) : TX(4121)), undefined, undefined, tone3_46959, glow3_46960), I2_46981}); set(c2_46977, NM(1183), t96753, SITE(63173)); t96753; });
Value face4_46984 = Value(function(w6847, "face4", 2, {x_46958, X_46978, Y_46979, r_46980, ink_46967, F6_46983, tone3_46959, glow3_46960}, 2));
if (equal(get(c2_46977, NM(135), SITE(63174)), TX(6388))) {
{
if (truthy(get(c2_46977, NM(266), SITE(63175)))) {
(void)({ const Value t96755 = (less(glow3_46960, Value(0.02), 1) ? ({ Value t96754 = element(get(c2_46977, NM(266), SITE(63176)), 0.0); f6846(t96754, element(get(c2_46977, NM(266), SITE(63177)), 1.0), undefined, tone3_46959, glow3_46960); }) : Value(0.0)); set(c2_46977, NM(533), t96755, SITE(63178)); t96755; });
}
if (!equal(get(c2_46977, NM(1506), SITE(63179)), Value(0.0))) {
{
(void)({ const Value t96756 = p_46965; ({ const Value t96757[] = {Value((num(X_46978) - (num(get(c2_46977, NM(4), SITE(63180))) / 2.0))), Value((num(Y_46979) - (num(get(c2_46977, NM(182), SITE(63181))) / 2.0))), get(c2_46977, NM(4), SITE(63182)), get(c2_46977, NM(182), SITE(63183)), Value(0.5), (truthy(get(c2_46977, NM(1506), SITE(63188))) ? (truthy(on13_46961) ? ({ Value t96759 = get(c2_46977, NM(1506), SITE(63184)); f6846(t96759, ({ const Value t96758 = get(c2_46977, NM(2560), SITE(63185)); truthy(t96758) ? t96758 : get(c2_46977, NM(1506), SITE(63186)); }), undefined, tone3_46959, glow3_46960); }) : f6846(get(c2_46977, NM(854), SITE(63187)), undefined, undefined, tone3_46959, glow3_46960)) : f6846(TX(5851), undefined, undefined, tone3_46959, glow3_46960))}; invoke(t96756, NM(82), SITE(63189), t96757, uint32_t(6)); }); });
(void)({ Value t96761 = get(p_46965, NM(7), SITE(63190)); ({ const Value t96760 = f6846(TX(6390), undefined, undefined, tone3_46959, glow3_46960); set(t96761, NM(158), t96760, SITE(63191)); t96760; }); });
(void)({ const double t96762 = 0.15; set(get(p_46965, NM(7), SITE(63192)), NM(162), Value(t96762), SITE(63193)); t96762; });
(void)({ const Value t96763 = get(p_46965, NM(7), SITE(63194)); invoke(t96763, NM(163), SITE(63195), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_46977, NM(135), SITE(63196)), TX(6389))) {
{
(void)({ const Value t96764 = self; ({ const Value t96765[] = {p_46965, c2_46977, ink_46967, on13_46961}; invoke(t96764, NM(2536), SITE(63197), t96765, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_46977, NM(82), SITE(63198)))) {
{
(void)({ const Value t96766 = p_46965; ({ const Value t96767[] = {Value((num(X_46978) - (num(element(get(c2_46977, NM(82), SITE(63199)), 0.0)) / 2.0))), Value((num(Y_46979) - (num(element(get(c2_46977, NM(82), SITE(63200)), 1.0)) / 2.0))), element(get(c2_46977, NM(82), SITE(63201)), 0.0), element(get(c2_46977, NM(82), SITE(63202)), 1.0), Value(0.5), ({ Value t96771 = element(get(c2_46977, NM(128), SITE(63203)), 1.0); f6846(t96771, ({ Value t96769; t96769 = ({ const Value t96770 = F6_46983; if (t96770.none()) goto L96768; element(t96770, 1.0); }); L96768: t96769; }), undefined, tone3_46959, glow3_46960); })}; invoke(t96766, NM(82), SITE(63204), t96767, uint32_t(6)); }); });
(void)({ const Value t96772 = f6846(TX(5555), undefined, undefined, tone3_46959, glow3_46960); set(x_46958, NM(158), t96772, SITE(63205)); t96772; });
(void)({ const double t96773 = 0.15; set(x_46958, NM(162), Value(t96773), SITE(63206)); t96773; });
(void)({ const Value t96774 = x_46958; invoke(t96774, NM(163), SITE(63207), nullptr, uint32_t(0)); });
(void)({ const Value t96775 = x_46958; invoke(t96775, NM(31), SITE(63208), nullptr, uint32_t(0)); });
(void)({ const Value t96776 = p_46965; ({ const Value t96777[] = {listed({Value((num(X_46978) - (num(element(get(c2_46977, NM(82), SITE(63209)), 0.0)) / 2.0))), Value((num(Y_46979) - (num(element(get(c2_46977, NM(82), SITE(63210)), 1.0)) / 2.0))), add(X_46978, Value((num(element(get(c2_46977, NM(82), SITE(63211)), 0.0)) / 2.0))), Value((num(Y_46979) - (num(element(get(c2_46977, NM(82), SITE(63212)), 1.0)) / 2.0))), add(X_46978, Value((num(element(get(c2_46977, NM(82), SITE(63213)), 0.0)) / 2.0))), add(Y_46979, Value((num(element(get(c2_46977, NM(82), SITE(63214)), 1.0)) / 2.0))), Value((num(X_46978) - (num(element(get(c2_46977, NM(82), SITE(63215)), 0.0)) / 2.0))), add(Y_46979, Value((num(element(get(c2_46977, NM(82), SITE(63216)), 1.0)) / 2.0)))})}; invoke(t96776, NM(244), SITE(63217), t96777, uint32_t(1)); }); });
(void)({ const Value t96778 = x_46958; invoke(t96778, NM(290), SITE(63218), nullptr, uint32_t(0)); });
(void)({ const Value t96779 = self; ({ const Value t96780[] = {p_46965, c2_46977, ink_46967}; invoke(t96779, NM(155), SITE(63219), t96780, uint32_t(3)); }); });
(void)({ const Value t96781 = x_46958; invoke(t96781, NM(38), SITE(63220), nullptr, uint32_t(0)); });
if (((num(kc_46962) * num(element(get(c2_46977, NM(82), SITE(63221)), 1.0))) > 15.0)) {
(void)({ const Value t96782 = self; ({ const Value t96783[] = {p_46965, c2_46977, ink_46967}; invoke(t96782, NM(2561), SITE(63222), t96783, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_46977, NM(276), SITE(63223))) && !truthy(get(c2_46977, NM(1166), SITE(63224))))) {
{
if (equal(get(c2_46977, NM(206), SITE(63225)), TX(1423))) {
{
Value g_46988 = ({ const Value t96784 = x_46958; ({ const Value t96785[] = {Value((num(X_46978) - (num(r_46980) * 0.6))), Value((num(Y_46979) - num(r_46980))), add(X_46978, Value((num(r_46980) * 0.6))), add(Y_46979, r_46980)}; invoke(t96784, NM(265), SITE(63226), t96785, uint32_t(4)); }); });
(void)({ const Value t96786 = listed({listed({Value(0.0), TX(6391)}), listed({Value(0.24), TX(5498)}), listed({Value(0.45), TX(5564)}), listed({Value(0.6), TX(5974)}), listed({Value(0.8), TX(6392)}), listed({Value(1.0), TX(6393)})}); ({ const Value t96787[] = {Value(function(w6848, "", 1, {g_46988, ink_46967, tone3_46959, glow3_46960}, 2))}; invoke(t96786, NM(21), SITE(63227), t96787, uint32_t(1)); }); });
(void)({ const Value t96788 = p_46965; ({ const Value t96789[] = {X_46978, Y_46979, Value((num(r_46980) * 1.12)), g_46988}; invoke(t96788, NM(231), SITE(63228), t96789, uint32_t(4)); }); });
(void)({ const Value t96790 = p_46965; ({ const Value t96791[] = {X_46978, Y_46979, Value((num(r_46980) * 1.02)), f6846(TX(5185), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96790, NM(231), SITE(63229), t96791, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_46977, NM(206), SITE(63230)), TX(2531)) || equal(get(c2_46977, NM(206), SITE(63231)), TX(6394)))) {
{
Value g_46991 = ({ const Value t96792 = x_46958; ({ const Value t96793[] = {X_46978, Value((num(Y_46979) - num(r_46980))), X_46978, add(Y_46979, r_46980)}; invoke(t96792, NM(265), SITE(63232), t96793, uint32_t(4)); }); });
(void)({ const Value t96794 = listed({listed({Value(0.0), TX(6395)}), listed({Value(0.5), TX(5165)}), listed({Value(1.0), TX(6396)})}); ({ const Value t96795[] = {Value(function(w6849, "", 1, {g_46991, ink_46967, tone3_46959, glow3_46960}, 2))}; invoke(t96794, NM(21), SITE(63233), t96795, uint32_t(1)); }); });
(void)({ const Value t96796 = p_46965; ({ const Value t96797[] = {X_46978, Y_46979, Value((num(r_46980) * (equal(get(c2_46977, NM(206), SITE(63234)), TX(6394)) ? 1.045 : 1.07))), g_46991}; invoke(t96796, NM(231), SITE(63235), t96797, uint32_t(4)); }); });
(void)({ const Value t96798 = p_46965; ({ const Value t96799[] = {X_46978, Y_46979, Value((num(r_46980) * 0.995)), f6846(TX(5168), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96798, NM(231), SITE(63236), t96799, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_46977, NM(206), SITE(63237)), TX(1424))) {
{
(void)({ const Value t96800 = p_46965; ({ const Value t96801[] = {X_46978, Y_46979, Value((num(r_46980) * 1.06)), f6846(TX(5168), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96800, NM(231), SITE(63238), t96801, uint32_t(4)); }); });
(void)({ const Value t96802 = p_46965; ({ const Value t96803[] = {X_46978, Y_46979, Value((num(r_46980) * 1.045)), Value((num(r_46980) * 0.025)), f6846(TX(5361), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96802, NM(47), SITE(63239), t96803, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_46977, NM(206), SITE(63240)), TX(6397))) {
{
(void)({ const Value t96804 = p_46965; ({ const Value t96805[] = {X_46978, Y_46979, Value((num(r_46980) * 1.05)), f6846(TX(5168), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96804, NM(231), SITE(63241), t96805, uint32_t(4)); }); });
(void)({ const Value t96806 = p_46965; ({ const Value t96807[] = {X_46978, Y_46979, Value((num(r_46980) * 1.03)), Value(({ double t96808 = (num(r_46980) * 0.03); Jmax(t96808, (0.8 / num(kc_46962))); })), f6846(TX(6398), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96806, NM(47), SITE(63242), t96807, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t96809 = p_46965; ({ const Value t96810[] = {X_46978, Y_46979, r_46980, ({ Arr* t96811 = array(1); spread(t96811, get(c2_46977, NM(128), SITE(63243))); const Value t96811r = call(face4_46984, undefined, t96811->a, uint32_t(t96811->n)); keep(t96811); t96811r; })}; invoke(t96809, NM(231), SITE(63244), t96810, uint32_t(4)); }); });
if (equal(get(c2_46977, NM(206), SITE(63245)), TX(512))) {
(void)({ const Value t96812 = p_46965; ({ const Value t96813[] = {X_46978, Y_46979, r_46980, Value(Jmax(0.14, (0.7 / num(kc_46962)))), f6846(TX(6399), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96812, NM(47), SITE(63246), t96813, uint32_t(5)); }); });
}
if (truthy(get(c2_46977, NM(345), SITE(63247)))) {
{
(void)({ const Value t96814 = x_46958; invoke(t96814, NM(31), SITE(63248), nullptr, uint32_t(0)); });
(void)({ const Value t96815 = x_46958; invoke(t96815, NM(159), SITE(63249), nullptr, uint32_t(0)); });
(void)({ const Value t96816 = x_46958; ({ const Value t96817[] = {X_46978, Y_46979, Value((num(r_46980) * 0.97)), Value(0.0), Value(G.TAU3_147)}; invoke(t96816, NM(175), SITE(63250), t96817, uint32_t(5)); }); });
(void)({ const Value t96818 = x_46958; invoke(t96818, NM(290), SITE(63251), nullptr, uint32_t(0)); });
(void)({ const Value t96819 = p_46965; ({ const Value t96820[] = {Value((num(X_46978) - num(r_46980))), add(Y_46979, Value((num(r_46980) * 0.25))), Value((2.0 * num(r_46980))), r_46980, f6846(get(c2_46977, NM(345), SITE(63252)), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96819, NM(214), SITE(63253), t96820, uint32_t(5)); }); });
(void)({ const Value t96821 = x_46958; invoke(t96821, NM(38), SITE(63254), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_46977, NM(135), SITE(63255)), TX(6352))) {
{
{ double i_46995 = 0.0;
for (; (i_46995 < 12.0); (i_46995 = (i_46995 + 1.0))) {
{
double a2_46996 = (({ double t96823 = i_46995; (t96823 * G.TAU3_147); }) / 12.0); double C5_46997 = std::cos(a2_46996); double s2_46998 = std::sin(a2_46996); double w_46999 = ({ double t96824 = (num(r_46980) * (truthy(Jmod(i_46995, 3.0)) ? 0.035 : 0.06)); Jmax(t96824, (0.7 / num(kc_46962))); });
(void)({ const Value t96825 = p_46965; ({ const Value t96826[] = {I2_46981, Value(w_46999), add(X_46978, Value(((C5_46997 * num(r_46980)) * 0.92))), add(Y_46979, Value(((s2_46998 * num(r_46980)) * 0.92))), add(X_46978, Value(({ double t96827 = (C5_46997 * num(r_46980)); (t96827 * (truthy(Jmod(i_46995, 3.0)) ? 0.8 : 0.72)); }))), add(Y_46979, Value(({ double t96828 = (s2_46998 * num(r_46980)); (t96828 * (truthy(Jmod(i_46995, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t96825, NM(48), SITE(63256), t96826, uint32_t(6)); }); });
}
} }
double h4_46994 = (5.2 / num(kc_46962));
if ((h4_46994 < (num(r_46980) * 0.34))) {
for (Walk t96829(listed({listed({TX(6400), Value((-90.0))}), listed({TX(6401), Value(0.0)}), listed({TX(5151), Value(90.0)}), listed({TX(13), Value(180.0)})})); t96829.next();) { const Value t96830 = listOf(t96829.now()); Value s2_47000 = element(t96830, 0.0); Value a2_47001 = element(t96830, 1.0);
(void)({ const Value t96831 = self; ({ const Value t96832[] = {p_46965, s2_47000, add(X_46978, Value(({ double t96833 = std::cos(((num(a2_47001) * M_PI) / 180.0)); (t96833 * ((num(r_46980) * 0.7) - (h4_46994 * 0.55))); }))), add(Y_46979, Value(({ double t96834 = std::sin(((num(a2_47001) * M_PI) / 180.0)); (t96834 * ((num(r_46980) * 0.7) - (h4_46994 * 0.55))); }))), Value(h4_46994), I2_46981, get(c2_46977, NM(121), SITE(63257))}; invoke(t96831, NM(1743), SITE(63258), t96832, uint32_t(7)); }); });
}
}
(void)({ const Value t96835 = self; ({ const Value t96836[] = {x_46958, c2_46977}; invoke(t96835, NM(451), SITE(63259), t96836, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_46977, NM(135), SITE(63260)), TX(809))) {
continue;
}
if (truthy(get(c2_46977, NM(1961), SITE(63261)))) {
(void)({ const Value t96837 = self; ({ const Value t96838[] = {p_46965, c2_46977, ink_46967, on13_46961}; invoke(t96837, NM(2053), SITE(63262), t96838, uint32_t(4)); }); });
} else {
{
(void)({ const Value t96839 = self; ({ const Value t96840[] = {p_46965, c2_46977, ink_46967}; invoke(t96839, NM(155), SITE(63263), t96840, uint32_t(3)); }); });
(void)({ const Value t96841 = self; ({ const Value t96842[] = {p_46965, c2_46977, ink_46967}; invoke(t96841, NM(2561), SITE(63264), t96842, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_46977, NM(276), SITE(63265))) && !truthy(get(c2_46977, NM(1166), SITE(63266)))) && !equal(get(c2_46977, NM(206), SITE(63267)), TX(512)))) {
(void)({ const Value t96843 = self; ({ const Value t96844[] = {x_46958, c2_46977}; invoke(t96843, NM(451), SITE(63268), t96844, uint32_t(2)); }); });
}
}
}
return undefined;
}
// step 7813
Value w6875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47180 = c[0]; Value dt_47181 = c[1]; 
Value on13_47182 = ({ const Value t97227[] = {t_47180}; call(G.lit_194, undefined, t97227, uint32_t(1)); });
if (truthy(get(self, NM(1273), SITE(63580)))) {
{
(void)({ const Value t97228 = on13_47182; set(self, NM(101), t97228, SITE(63581)); t97228; });
}
} else {
if (truthy(({ const Value t97229 = on13_47182; !truthy(t97229) ? t97229 : Value(!truthy(get(self, NM(101), SITE(63582)))); }))) {
(void)({ const double t97230 = 1.5; set(self, NM(608), Value(t97230), SITE(63583)); t97230; });
}
}
(void)({ const Value t97231 = on13_47182; set(self, NM(101), t97231, SITE(63584)); t97231; });
if (less(get(self, NM(608), SITE(63585)), Value(0.0), 1)) {
(void)({ const Value t97232 = self; const Value t97234 = get(t97232, NM(608), SITE(63586)); const double t97235 = (num(t97234) - num(dt_47181)); set(t97232, NM(608), Value(t97235), SITE(63587)); t97235; });
}
double sw_47183 = (less(get(self, NM(608), SITE(63589)), Value(0.3), 1) ? std::sin((num(({ const Value t97236[] = {Value(((1.5 - num(get(self, NM(608), SITE(63588)))) / 1.2))}; call(G.clamp3_148, undefined, t97236, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_47184 = ({ const Value t97237 = get(self, NM(1273), SITE(63590)); truthy(t97237) ? t97237 : Value(less(dt_47181, Value(0.3), 1)); });
(void)({ const double t97238 = 0.0; set(self, NM(1273), Value(t97238), SITE(63591)); t97238; });
(void)({ const Value t97239 = self; const Value t97241 = get(t97239, NM(80), SITE(63592)); const Value t97242 = add(t97241, Value(((std::fabs(num(({ const Value t97243 = get(t_47180, NM(1829), SITE(63593)); truthy(t97243) ? t97243 : Value(0.0); }))) * num(dt_47181)) / 3600.0))); set(t97239, NM(80), t97242, SITE(63594)); t97242; });
Value v_47185 = get(self, NM(167), SITE(63595));
for (Walk t97244(get(self, NM(171), SITE(63596))); t97244.next();) { Value c2_47188 = t97244.now();
{
if (!truthy(get(c2_47188, NM(167), SITE(63597)))) {
continue;
}
if (truthy(get(c2_47188, NM(1961), SITE(63598)))) {
{
bool wheel5_47189 = (equal(get(c2_47188, NM(135), SITE(63599)), TX(5104)) && equal(get(c2_47188, NM(2503), SITE(63600)), TX(5122)));
Value aim2_47190 = (truthy(({ const Value t97247 = on13_47182; truthy(t97247) ? t97247 : Value(wheel5_47189); })) ? ({ const Value t97245 = c2_47188; ({ const Value t97246[] = {t_47180}; invoke(t97245, NM(167), SITE(63601), t97246, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t97248 = get(c2_47188, NM(608), SITE(63602)); !truthy(t97248) ? t97248 : Value(sw_47183); }))) {
(void)(aim2_47190 = Value(({ Value t97249 = aim2_47190; Jmax(num(t97249), (sw_47183 * num(get(c2_47188, NM(624), SITE(63603))))); })));
}
(void)(aim2_47190 = Value(({ Value t97250 = aim2_47190; Jmin(num(t97250), (num(get(c2_47188, NM(624), SITE(63604))) * 1.02)); })));
if (truthy(quick2_47184)) {
{
(void)({ const Value t97251 = aim2_47190; set(c2_47188, NM(2555), t97251, SITE(63605)); t97251; });
(void)({ const double t97252 = 0.0; set(c2_47188, NM(983), Value(t97252), SITE(63606)); t97252; });
}
} else {
{
const Value t97255 = listOf(({ const Value t97254 = ({ Value t97253 = G.MOVE2_166; element(t97253, get(c2_47188, NM(2503), SITE(63607))); }); truthy(t97254) ? t97254 : get(G.MOVE2_166, NM(414), SITE(63608)); })); Value q2_47191 = element(t97255, 0.0); Value z_47192 = element(t97255, 1.0); double m3_47193 = std::ceil((Jmin(num(dt_47181), 0.1) / 0.008)); double e_47194 = (Jmin(num(dt_47181), 0.1) / m3_47193);
{ double i_47195 = 0.0;
for (; (i_47195 < m3_47193); (i_47195 = (i_47195 + 1.0))) {
{
(void)({ const Value t97257 = c2_47188; const Value t97259 = get(t97257, NM(983), SITE(63609)); const Value t97260 = add(t97259, Value((({ double t97264 = ({ double t97262 = (num(q2_47191) * num(q2_47191)); (t97262 * ({ Value t97261 = aim2_47190; (num(t97261) - num(get(c2_47188, NM(2555), SITE(63610)))); })); }); (t97264 - ({ double t97263 = ((2.0 * num(z_47192)) * num(q2_47191)); (t97263 * num(get(c2_47188, NM(983), SITE(63611)))); })); }) * e_47194))); set(t97257, NM(983), t97260, SITE(63612)); t97260; });
(void)({ const Value t97265 = c2_47188; const Value t97267 = get(t97265, NM(2555), SITE(63613)); const Value t97268 = add(t97267, Value((num(get(c2_47188, NM(983), SITE(63614))) * e_47194))); set(t97265, NM(2555), t97268, SITE(63615)); t97268; });
}
} }
if (!(std::fabs(num(get(c2_47188, NM(2555), SITE(63616)))) < 1000000.0)) {
{
(void)({ const Value t97269 = aim2_47190; set(c2_47188, NM(2555), t97269, SITE(63617)); t97269; });
(void)({ const double t97270 = 0.0; set(c2_47188, NM(983), Value(t97270), SITE(63618)); t97270; });
}
}
}
}
}
} else {
{
Value aim2_47196 = (truthy(on13_47182) ? ({ const Value t97271[] = {({ const Value t97272 = c2_47188; ({ const Value t97273[] = {t_47180, get(self, NM(2210), SITE(63619))}; invoke(t97272, NM(167), SITE(63620), t97273, uint32_t(2)); }); }), element(get(c2_47188, NM(77), SITE(63621)), 0.0), element(get(c2_47188, NM(77), SITE(63622)), 1.0)}; call(G.clamp3_148, undefined, t97271, uint32_t(3)); }) : ({ const Value t97274 = get(c2_47188, NM(458), SITE(63623)); !t97274.none() ? t97274 : element(get(c2_47188, NM(77), SITE(63624)), 0.0); }));
if (truthy(({ const Value t97275 = get(c2_47188, NM(608), SITE(63625)); !truthy(t97275) ? t97275 : Value(sw_47183); }))) {
(void)(aim2_47196 = Value(({ Value t97277 = aim2_47196; Jmax(num(t97277), num(({ const Value t97276[] = {element(get(c2_47188, NM(77), SITE(63626)), 0.0), element(get(c2_47188, NM(77), SITE(63627)), 1.0), Value(sw_47183)}; call(G.mix2_149, undefined, t97276, uint32_t(3)); }))); })));
}
(void)({ const Value t97281 = (truthy(quick2_47184) ? aim2_47196 : ({ Value t97280 = get(c2_47188, NM(2555), SITE(63628)); add(t97280, Value(({ double t97279 = ({ Value t97278 = aim2_47196; (num(t97278) - num(get(c2_47188, NM(2555), SITE(63629)))); }); (t97279 * Jmin(1.0, (num(dt_47181) * num(get(c2_47188, NM(554), SITE(63630)))))); }))); })); set(c2_47188, NM(2555), t97281, SITE(63631)); t97281; });
}
}
}
}
double f3_47186 = (truthy(quick2_47184) ? 1.0 : Jmin(1.0, (num(dt_47181) * 14.0)));
(void)({ const Value t97282 = v_47185; const Value t97284 = get(t97282, NM(0), SITE(63632)); const Value t97285 = add(t97284, Value((({ Value t97287 = ({ const Value t97286 = get(t_47180, NM(0), SITE(63633)); truthy(t97286) ? t97286 : Value(0.0); }); (num(t97287) - num(get(v_47185, NM(0), SITE(63634)))); }) * f3_47186))); set(t97282, NM(0), t97285, SITE(63635)); t97285; });
double s2_47187 = ({ double t97289 = std::fabs(num(({ const Value t97288 = get(t_47180, NM(1829), SITE(63636)); truthy(t97288) ? t97288 : Value(0.0); }))); (t97289 * num(get(G.U_21, NM(135), SITE(63637)))); });
if ((std::fabs((s2_47187 - num(get(v_47185, NM(899), SITE(63638))))) > 0.62)) {
(void)({ const double t97290 = Jround(s2_47187); set(v_47185, NM(899), Value(t97290), SITE(63639)); t97290; });
}
(void)({ const Value t97291 = (equal(get(t_47180, NM(35), SITE(63642)), Value((-1.0))) ? TX(16) : (!truthy(get(t_47180, NM(35), SITE(63641))) ? TX(17) : Value(toStr(get(t_47180, NM(35), SITE(63640)))))); set(v_47185, NM(35), t97291, SITE(63643)); t97291; });
(void)({ const Value t97293 = ({ const Value t97292 = get(t_47180, NM(2514), SITE(63644)); !t97292.none() ? t97292 : Value(20.0); }); set(v_47185, NM(1471), t97293, SITE(63645)); t97293; });
(void)({ const Value t97295 = ({ const Value t97294 = get(t_47180, NM(2322), SITE(63646)); !t97294.none() ? t97294 : Value(20.0); }); set(v_47185, NM(2322), t97295, SITE(63647)); t97295; });
(void)({ const Value t97297 = ({ const Value t97296 = get(t_47180, NM(1913), SITE(63648)); truthy(t97296) ? t97296 : Value(0.0); }); set(v_47185, NM(1913), t97297, SITE(63649)); t97297; });
(void)({ const Value t97301 = ({ const Value t97298[] = {({ const Value t97299 = get(G.KIND_165, NM(441), SITE(63650)); ({ const Value t97300[] = {t_47180, get(self, NM(2210), SITE(63651))}; invoke(t97299, NM(167), SITE(63652), t97300, uint32_t(2)); }); })}; call(G.clamp3_148, undefined, t97298, uint32_t(1)); }); set(v_47185, NM(441), t97301, SITE(63653)); t97301; });
(void)({ const Value t97302 = get(self, NM(1097), SITE(63654)); set(v_47185, NM(1097), t97302, SITE(63655)); t97302; });
(void)({ const Value t97303 = get(self, NM(13), SITE(63656)); set(v_47185, NM(288), t97303, SITE(63657)); t97303; });
(void)({ const double t97304 = (less(get(G.U_21, NM(135), SITE(63658)), Value(1.0), 0) ? 220.0 : 350.0); set(v_47185, NM(2552), Value(t97304), SITE(63659)); t97304; });
(void)({ const Value t97305 = (less(get(t_47180, NM(2394), SITE(63662)), Value(0.0), 1) ? get(t_47180, NM(2394), SITE(63660)) : Value((num(get(self, NM(1097), SITE(63661))) * 0.985))); set(v_47185, NM(2006), t97305, SITE(63663)); t97305; });
return undefined;
}
// function 8201
Value w6922(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t97824 = listOf(c[0]); Value k_47334 = element(t97824, 0.0); Value v_47335 = element(t97824, 1.0); 
return listed({k_47334, listed({({ const Value t97825[] = {Value(({ Value t97826 = element(v_47335, 0.0); (num(t97826) / Jmax(1.0, num(lengthOf(get(self, NM(94), SITE(64205)), SITE(64206))))); }))}; call(G.r1_200, undefined, t97825, uint32_t(1)); }), Value(Jround(num(element(v_47335, 1.0))))})});
}
// say 9707
Value w7051(const Call& c) { (void)c;     Value l_48018 = c[0]; 
return Value(function(w7052, "", 1, {l_48018}, 2));
}
// roundRect 11000
Value w7101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48196 = restArgs(c, 0); 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99363 = get(G.P2_404, NM(1507), SITE(65398)); ({ const Value t99364[] = {self, l_48196}; invoke(t99363, NM(227), SITE(65399), t99364, uint32_t(2)); }); });
return undefined;
}
// function 11243
Value w7123(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_48279 = c[0]; 
return ({ const Value t99487[] = {({ const Value t99488 = get(self, NM(4), SITE(65526)); ({ const Value t99489[] = {X_48279}; invoke(t99488, NM(116), SITE(65527), t99489, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t99487, uint32_t(1)); });
}
// rib 12872
Value f7270(Value X_49096, Value col_49097, double w_49098, Value cut3_49080, double N8_49082, Value H6_49070, Value c2_49065, double z0_49068, Value B12_49067, Value K_49061) { Globals& G = *now_; 
{ double a2_49099 = 0.0;
for (; (a2_49099 < 3.0); (a2_49099 = (a2_49099 + 1.0))) {
{
Value u0_49100 = element(cut3_49080, a2_49099); Value u1_49101 = element(cut3_49080, (a2_49099 + 1.0)); double rise_49102 = ((a2_49099 == 1.0) ? 15.0 : 11.0); Value up6_49103 = Value(array()); Value lo_49104 = Value(array()); Value bars5_49105 = Value(array());
{ double e_49106 = 0.0;
for (; (e_49106 <= N8_49082); (e_49106 = (e_49106 + 1.0))) {
{
double v_49107 = (e_49106 / N8_49082); Value z_49108 = f7269(({ const Value t101574[] = {u0_49100, u1_49101, Value(v_49107)}; call(G.mix3_221, undefined, t101574, uint32_t(3)); }), z0_49068, B12_49067); double h4_49109 = (((4.0 * v_49107) * (1.0 - v_49107)) * rise_49102);
(void)({ const Value t101575 = up6_49103; ({ const Value t101576[] = {f7266(X_49096, add(add(H6_49070, Value(h4_49109)), Value(1.6)), z_49108, K_49061)}; invoke(t101575, NM(2), SITE(66886), t101576, uint32_t(1)); }); });
(void)({ const Value t101577 = lo_49104; ({ const Value t101578[] = {f7266(X_49096, Value((num(add(H6_49070, Value((h4_49109 * 0.9)))) - 0.2)), z_49108, K_49061)}; invoke(t101577, NM(2), SITE(66887), t101578, uint32_t(1)); }); });
if (truthy(({ const double t101579 = e_49106; !truthy(t101579) ? Value(t101579) : Value((e_49106 < N8_49082)); }))) {
(void)({ const Value t101580 = bars5_49105; ({ const Value t101581[] = {listed({f7266(X_49096, H6_49070, z_49108, K_49061), f7266(X_49096, add(H6_49070, Value(h4_49109)), z_49108, K_49061)})}; invoke(t101580, NM(2), SITE(66888), t101581, uint32_t(1)); }); });
}
}
} }
(void)f7267(({ Arr* t101582 = array(2); spread(t101582, up6_49103); spread(t101582, ({ const Value t101583 = lo_49104; invoke(t101583, NM(201), SITE(66889), nullptr, uint32_t(0)); })); Value{t101582}; }), col_49097, undefined, c2_49065, K_49061);
(void)({ const Value t101584 = c2_49065; invoke(t101584, NM(159), SITE(66890), nullptr, uint32_t(0)); });
for (Walk t101585(bars5_49105); t101585.next();) { const Value t101586 = listOf(t101585.now()); Value s2_49110 = element(t101586, 0.0); Value t_49111 = element(t101586, 1.0);
{
(void)({ const Value t101587 = c2_49065; ({ Arr* t101588 = array(1); spread(t101588, s2_49110); const Value t101588r = invoke(t101587, NM(166), SITE(66891), t101588->a, uint32_t(t101588->n)); keep(t101588); t101588r; }); });
(void)({ const Value t101589 = c2_49065; ({ Arr* t101590 = array(1); spread(t101590, t_49111); const Value t101590r = invoke(t101589, NM(165), SITE(66892), t101590->a, uint32_t(t101590->n)); keep(t101590); t101590r; }); });
}
}
(void)({ const Value t101591 = col_49097; set(c2_49065, NM(158), t101591, SITE(66893)); t101591; });
(void)({ const double t101592 = w_49098; set(c2_49065, NM(162), Value(t101592), SITE(66894)); t101592; });
(void)({ const Value t101593 = c2_49065; invoke(t101593, NM(163), SITE(66895), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fountain 14212
Value w7355(const Call& c) { Globals& G = *now_; (void)c;     Value K_49695 = c[0]; Value q2_49696 = c[1]; Value T4_49697 = c[2]; 
const Value t103099 = K_49695; needObject(t103099); Value c2_49698 = get(t103099, NM(128), SITE(67957)); Value css12_49699 = get(t103099, NM(233), SITE(67958)); Value L3_49700 = get(t103099, NM(171), SITE(67959)); const Value t103100 = T4_49697; needObject(t103100); Value x_49701 = get(t103100, NM(7), SITE(67960)); Value y_49702 = get(t103100, NM(8), SITE(67961)); Value m3_49703 = get(t103100, NM(235), SITE(67962)); Value fill_49704 = get(t103100, NM(161), SITE(67963)); Value ink_49705 = get(t103100, NM(239), SITE(67964));
(void)({ const Value t103101 = T4_49697; ({ const Value t103102[] = {x_49701, y_49702, Value(1.6)}; invoke(t103101, NM(315), SITE(67965), t103102, uint32_t(3)); }); });
(void)({ const Value t103103 = ink_49705; set(c2_49698, NM(158), t103103, SITE(67966)); t103103; });
(void)({ const double t103104 = 1.0; set(c2_49698, NM(162), Value(t103104), SITE(67967)); t103104; });
(void)({ const Value t103106 = ({ const Value t103105[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_49704, undefined, t103105, uint32_t(1)); }); set(c2_49698, NM(25), t103106, SITE(67968)); t103106; });
(void)({ const Value t103107 = c2_49698; invoke(t103107, NM(159), SITE(67969), nullptr, uint32_t(0)); });
(void)({ const Value t103108 = c2_49698; ({ const Value t103109[] = {Value((num(x_49701) - (1.5 * num(m3_49703)))), Value((num(y_49702) - (0.75 * num(m3_49703))))}; invoke(t103108, NM(166), SITE(67970), t103109, uint32_t(2)); }); });
(void)({ const Value t103110 = c2_49698; ({ const Value t103111[] = {add(x_49701, Value((1.5 * num(m3_49703)))), Value((num(y_49702) - (0.75 * num(m3_49703))))}; invoke(t103110, NM(165), SITE(67971), t103111, uint32_t(2)); }); });
(void)({ const Value t103112 = c2_49698; ({ const Value t103113[] = {add(x_49701, Value((1.35 * num(m3_49703)))), y_49702}; invoke(t103112, NM(165), SITE(67972), t103113, uint32_t(2)); }); });
(void)({ const Value t103114 = c2_49698; ({ const Value t103115[] = {Value((num(x_49701) - (1.35 * num(m3_49703)))), y_49702}; invoke(t103114, NM(165), SITE(67973), t103115, uint32_t(2)); }); });
(void)({ const Value t103116 = c2_49698; invoke(t103116, NM(164), SITE(67974), nullptr, uint32_t(0)); });
(void)({ const Value t103117 = c2_49698; invoke(t103117, NM(161), SITE(67975), nullptr, uint32_t(0)); });
(void)({ const Value t103118 = c2_49698; invoke(t103118, NM(163), SITE(67976), nullptr, uint32_t(0)); });
(void)({ const Value t103119 = c2_49698; invoke(t103119, NM(159), SITE(67977), nullptr, uint32_t(0)); });
(void)({ const Value t103120 = c2_49698; ({ const Value t103121[] = {add(x_49701, Value((1.05 * num(m3_49703)))), Value((num(y_49702) - (1.9 * num(m3_49703)))), Value((0.26 * num(m3_49703))), Value((1.9 * num(m3_49703)))}; invoke(t103120, NM(214), SITE(67978), t103121, uint32_t(4)); }); });
(void)({ const Value t103122 = c2_49698; invoke(t103122, NM(161), SITE(67979), nullptr, uint32_t(0)); });
(void)({ const Value t103123 = c2_49698; invoke(t103123, NM(163), SITE(67980), nullptr, uint32_t(0)); });
if (less(get(K_49695, NM(332), SITE(67981)), Value(0.8), 0)) {
{
(void)({ const Value t103127 = ({ const Value t103124[] = {({ const Value t103125 = K_49695; ({ const Value t103126[] = {get(L3_49700, NM(274), SITE(67982)), G.WHITE5_538, Value(0.5)}; invoke(t103125, NM(234), SITE(67983), t103126, uint32_t(3)); }); }), Value(0.9)}; call(css12_49699, undefined, t103124, uint32_t(2)); }); set(c2_49698, NM(158), t103127, SITE(67984)); t103127; });
(void)({ const double t103128 = Jmax(1.0, (0.07 * num(m3_49703))); set(c2_49698, NM(162), Value(t103128), SITE(67985)); t103128; });
(void)({ const Value t103129 = c2_49698; invoke(t103129, NM(159), SITE(67986), nullptr, uint32_t(0)); });
(void)({ const Value t103130 = c2_49698; ({ const Value t103131[] = {add(x_49701, Value((1.05 * num(m3_49703)))), Value((num(y_49702) - (1.5 * num(m3_49703))))}; invoke(t103130, NM(166), SITE(67987), t103131, uint32_t(2)); }); });
(void)({ const Value t103132 = c2_49698; ({ const Value t103133[] = {add(x_49701, Value((0.55 * num(m3_49703)))), Value((num(y_49702) - (1.55 * num(m3_49703)))), add(x_49701, Value((0.5 * num(m3_49703)))), Value((num(y_49702) - (0.75 * num(m3_49703))))}; invoke(t103132, NM(212), SITE(67988), t103133, uint32_t(4)); }); });
(void)({ const Value t103134 = c2_49698; invoke(t103134, NM(163), SITE(67989), nullptr, uint32_t(0)); });
}
}
if (less(get(K_49695, NM(332), SITE(67990)), Value(0.4), 0)) {
{
(void)({ const Value t103136 = ({ const Value t103135[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_49704, undefined, t103135, uint32_t(1)); }); set(c2_49698, NM(25), t103136, SITE(67991)); t103136; });
{ double e_49706 = 0.0;
for (; (e_49706 < 5.0); (e_49706 = (e_49706 + 1.0))) {
{
(void)({ const Value t103138 = c2_49698; invoke(t103138, NM(159), SITE(67992), nullptr, uint32_t(0)); });
(void)({ const Value t103139 = c2_49698; ({ const Value t103140[] = {add(x_49701, Value(((0.95 + (Jmod(e_49706, 3.0) * 0.16)) * num(m3_49703)))), Value((num(y_49702) - ((1.95 + (double(i32(e_49706) & i32(1.0)) * 0.1)) * num(m3_49703)))), Value((0.1 * num(m3_49703))), Value(0.0), Value(G.TAU11_537)}; invoke(t103139, NM(175), SITE(67993), t103140, uint32_t(5)); }); });
(void)({ const Value t103141 = c2_49698; invoke(t103141, NM(161), SITE(67994), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 15177
Value w7399(const Call& c) { (void)c;   const Value a2_50039 = c.fn->held_()[0];  const Value t104428 = listOf(c[0]); Value x_50053 = element(t104428, 0.0); Value b_50054 = element(t104428, 1.0); 
return listed({add(a2_50039, Value(((num(x_50053) - num(a2_50039)) * 0.35))), b_50054});
}
// function 15565
Value w7422(const Call& c) { (void)c;     Value e_50300 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_50300) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_50300) * 0.7))), Value(2.2)})});
}
// silo 16709
Value w7511(const Call& c) { (void)c;     Value P14_51013 = c[0]; Value r_51014 = c[1]; Value s2_51015 = c[2]; 
double n3_51016 = (5.0 + double(i32((num(({ const Value t107189[] = {Value(2.0)}; call(r_51014, undefined, t107189, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_51017 = 0.0;
for (; (e_51017 < n3_51016); (e_51017 = (e_51017 + 1.0))) {
(void)({ const Value t107191 = P14_51013; ({ const Value t107192[] = {Value(((e_51017 - (n3_51016 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t107191, NM(255), SITE(70612), t107192, uint32_t(5)); }); });
} }
(void)({ const Value t107193 = P14_51013; ({ const Value t107194[] = {Value(((-n3_51016) * 4.0)), Value(33.0), Value((n3_51016 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t107193, NM(82), SITE(70613), t107194, uint32_t(5)); }); });
(void)({ const Value t107195 = P14_51013; ({ const Value t107196[] = {Value((n3_51016 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t107195, NM(82), SITE(70614), t107196, uint32_t(5)); }); });
(void)({ const Value t107197 = P14_51013; ({ const Value t107198[] = {Value(((n3_51016 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_51015}; invoke(t107197, NM(254), SITE(70615), t107198, uint32_t(9)); }); });
(void)({ const Value t107199 = P14_51013; ({ const Value t107200[] = {Value(((n3_51016 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t107199, NM(257), SITE(70616), t107200, uint32_t(4)); }); });
return undefined;
}
// function 18378
Value w7646(const Call& c) { (void)c;     Value e_51665 = c[0]; 
return listed({listed({Value(((-num(e_51665)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_51665) * 0.8))), Value(0.05)})});
}
// function 18562
Value w7662(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51759 = c.fn->held_()[0]; const Value late3_51756 = c.fn->held_()[1]; const Value b_51758 = c.fn->held_()[2]; const double on13_51755 = num(c.fn->held_()[3]);  Value v_51760 = c[0]; Value q2_51761 = c[1]; 
return ({ const Value t109015[] = {({ const Value t109016[] = {v_51760, element(g_51759, q2_51761), Value((0.6 * num(late3_51756)))}; call(G.mix3_221, undefined, t109016, uint32_t(3)); }), element(b_51758, q2_51761), Value(on13_51755)}; call(G.mix3_221, undefined, t109015, uint32_t(3)); });
}
// slip 19661
Value w7692(const Call& c) { Globals& G = *now_; (void)c;     Value d_51841 = c[0]; 
return ({ const Value t109104[] = {Value((num(get(G.STOP_672, NM(100), SITE(71821))) - std::fabs(num(d_51841)))), Value(0.0), Value(({ Value t109105 = get(G.STOP_672, NM(100), SITE(71822)); (num(t109105) - num(get(G.STOP_672, NM(504), SITE(71823)))); }))}; call(G.ease_223, undefined, t109104, uint32_t(3)); });
}
// function 20094
Value w7707(const Call& c) { (void)c;   const Value n3_51881 = c.fn->held_()[0];  Value i_51882 = c[0]; 
return Value(equal(Value(Jmod(num(i_51882), 3.0)), n3_51881));
}
// aisle 21943
Value w7848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52468 = c[0]; Value v_52469 = c[1]; Value N8_52470 = c[2]; 
Value T4_52471 = get(self, NM(830), SITE(73487));
if (truthy(get(T4_52471, NM(2744), SITE(73488)))) {
return null;
}
bool need3_52472 = false;
double reach7_52473 = ((num(v_52469) * 5.5) + 30.0);
for (Walk t110772(get(T4_52471, NM(183), SITE(73489))); t110772.next();) { Value o_52474 = t110772.now();
{
if (truthy(({ const Value t110773 = get(o_52474, NM(523), SITE(73490)); truthy(t110773) ? t110773 : Value(less(get(o_52474, NM(114), SITE(73491)), Value(0.0), 0)); }))) {
continue;
}
double d_52475 = (num(get(o_52474, NM(77), SITE(73492))) - num(s2_52468));
if (((d_52475 < (((-num(({ Value t110774 = get(o_52474, NM(58), SITE(73493)); add(t110774, get(T4_52471, NM(58), SITE(73494))); }))) / 2.0) - 1.0)) || (d_52475 > reach7_52473))) {
continue;
}
double slow5_52476 = (num(v_52469) - num(get(o_52474, NM(167), SITE(73495))));
if (((slow5_52476 < 2.5) || !truthy(({ const Value t110782 = ({ const Value t110778 = ({ const bool t110775 = less(get(o_52474, NM(167), SITE(73496)), Value(2.5), 0); t110775 ? Value(t110775) : get(o_52474, NM(1446), SITE(73497)); }); truthy(t110778) ? t110778 : ({ const bool t110777 = ({ Value t110776 = get(o_52474, NM(1993), SITE(73498)); !equal(t110776, ({ 0.0; undefined; })); }); !t110777 ? Value(t110777) : get(o_52474, NM(20), SITE(73499)); }); }); truthy(t110782) ? t110782 : ({ const bool t110781 = less(get(o_52474, NM(167), SITE(73500)), Value(9.0), 0); !t110781 ? Value(t110781) : ({ const Value t110779 = get(T4_52471, NM(183), SITE(73501)); ({ const Value t110780[] = {Value(function(w7849, "", 1, {o_52474}, 2))}; invoke(t110779, NM(55), SITE(73502), t110780, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_52477 = ((d_52475 - (num(({ Value t110783 = get(o_52474, NM(58), SITE(73503)); add(t110783, get(T4_52471, NM(58), SITE(73504))); })) / 2.0)) / slow5_52476);
if ((t_52477 > 5.5)) {
continue;
}
if (((less(N8_52470, Value(1.0), 1) && !truthy(({ const Value t110784 = get(T4_52471, NM(183), SITE(73505)); ({ const Value t110785[] = {Value(function(w7850, "", 1, {o_52474, v_52469}, 2))}; invoke(t110784, NM(55), SITE(73506), t110785, uint32_t(1)); }); }))) && less(get(o_52474, NM(53), SITE(73507)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t110786 = true; set(o_52474, NM(20), Value(t110786), SITE(73508)); t110786; });
(void)({ const Value t110788 = (truthy(({ const bool t110787 = less(get(o_52474, NM(53), SITE(73510)), Value(0.55), 1); t110787 ? Value(t110787) : get(o_52474, NM(519), SITE(73511)); })) ? add(get(o_52474, NM(519), SITE(73509)), Value(0.3)) : Value((less(N8_52470, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_52474, NM(1993), t110788, SITE(73512)); t110788; });
(void)({ const double t110789 = 1.2; set(o_52474, NM(2728), Value(t110789), SITE(73513)); t110789; });
if ((t_52477 < 3.0)) {
(void)(need3_52472 = true);
}
}
}
if (!need3_52472) {
return null;
}
({ const Value t110790 = get(self, NM(2277), SITE(73514)); const Value t110792 = get(t110790, NM(956), SITE(73515)); const double t110793 = (num(t110792) + 1.0); set(t110790, NM(956), Value(t110793), SITE(73516)); t110793; });
for (Walk t110794(get(T4_52471, NM(183), SITE(73517))); t110794.next();) { Value o_52480 = t110794.now();
if (((((less(get(o_52480, NM(114), SITE(73518)), Value(0.0), 0) && !truthy(get(o_52480, NM(523), SITE(73519)))) && ({ Value t110795 = get(o_52480, NM(77), SITE(73520)); less(t110795, Value((num(s2_52468) - 4.0)), 1); })) && ((num(get(o_52480, NM(77), SITE(73521))) - num(s2_52468)) < reach7_52473)) && equal(N8_52470, Value(1.0)))) {
{
(void)({ const double t110797 = Jmin(num(({ const Value t110796 = get(o_52480, NM(1993), SITE(73522)); !t110796.none() ? t110796 : Value(9.0); })), (-0.35)); set(o_52480, NM(1993), Value(t110797), SITE(73523)); t110797; });
(void)({ const double t110798 = 0.8; set(o_52480, NM(2728), Value(t110798), SITE(73524)); t110798; });
}
}
}
return Value((less(N8_52470, Value(1.0), 1) ? 0.5 : 0.47));
}
// read 24973
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value t_53799 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t114667[] = {Value((num(t_53799) * 0.7))}; call(G.sin2_844, undefined, t114667, uint32_t(1)); })))))});
}
// knees 25001
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value t_53819 = c[0]; 
return made(SHAPE(1398), {Value((0.74 + (0.1 * num(({ const Value t114698[] = {Value((num(t_53819) * 2.4))}; call(G.sin2_844, undefined, t114698, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// beside 29322
Value w8273(const Call& c) { Globals& G = *now_; (void)c;     Value d_54352 = c[0]; 
return Value((1.0 - num(({ const Value t115658[] = {({ const Value t115659[] = {d_54352}; call(G.abs4_992, undefined, t115659, uint32_t(1)); }), Value((num(get(G.STOP_672, NM(100), SITE(78200))) - 14.0)), add(get(G.STOP_672, NM(100), SITE(78201)), Value(32.0))}; call(G.ease_223, undefined, t115658, uint32_t(3)); }))));
}
// tight 29352
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54368 = c[0]; 
return ({ const Value t115690[] = {Value(1.9), Value((0.92 * num(len2_54368)))}; call(G.max5_996, undefined, t115690, uint32_t(2)); });
}
// glow 30255
Value w8343(const Call& c) { (void)c;   const Value css12_54540 = c.fn->held_()[0]; const Value L3_54542 = c.fn->held_()[1];  Value t116288 = c[0]; if (t116288.undef()) t116288 = Value(1.0); Value al_54546 = t116288; 
return ({ const Value t116289[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_54542, NM(203), SITE(78738))))) * num(al_54546)))}; call(css12_54540, undefined, t116289, uint32_t(2)); });
}
// function 30536
Value w8375(const Call& c) { (void)c;   const Value lane3_54645 = c.fn->held_()[0]; const Value us_54651 = c.fn->held_()[1]; const Value ahead3_54647 = c.fn->held_()[2];  Value q2_54665 = c[0]; 
return (equal(lane3_54645, TX(6695)) ? Value(true) : ({ const bool t116755 = (less(q2_54665, add(us_54651, Value(1.0)), 2) && !(equal(q2_54665, us_54651) && less(us_54651, Value(0.0), 1))); t116755 ? Value(t116755) : ahead3_54647; }));
}
// function 35367
static Sleeper g8483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55028 = c[0]; 
Value a2_55029 = ({ const Value t118194 = S37_55028; ({ const Value t118195[] = {TX(907), TX(687)}; invoke(t118194, NM(920), SITE(80341), t118195, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118196 = a2_55029; ({ const Value t118197[] = {get(S37_55028, NM(7), SITE(80342)), get(S37_55028, NM(108), SITE(80343))}; invoke(t118196, NM(918), SITE(80344), t118197, uint32_t(2)); }); })});
Value b_55030 = ({ const Value t118198 = S37_55028; ({ const Value t118199[] = {TX(930), add(get(S37_55028, NM(7), SITE(80345)), Value(0.7)), Value((num(get(S37_55028, NM(108), SITE(80346))) - 0.05))}; invoke(t118198, NM(927), SITE(80347), t118199, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118200 = a2_55029; ({ const Value t118201[] = {TX(180), Value(3.0)}; invoke(t118200, NM(922), SITE(80348), t118201, uint32_t(2)); }); })});
(void)({ const double t118202 = 1.0; set(a2_55029, NM(145), Value(t118202), SITE(80349)); t118202; });
(void)({ const Value t118203 = TX(75); set(a2_55029, NM(146), t118203, SITE(80350)); t118203; });
(void)(co_await Each{({ const Value t118204 = a2_55029; ({ const Value t118205[] = {TX(60), Value(1.2)}; invoke(t118204, NM(922), SITE(80351), t118205, uint32_t(2)); }); })});
if (truthy(({ const Value t118206 = S37_55028; ({ const Value t118207[] = {Value(0.25)}; invoke(t118206, NM(221), SITE(80352), t118207, uint32_t(1)); }); }))) {
{
(void)({ const Value t118208 = S37_55028; ({ const Value t118209[] = {TX(967), Value((-14.0)), b_55030}; invoke(t118208, NM(902), SITE(80353), t118209, uint32_t(3)); }); });
(void)({ const double t118210 = 1.0; set(b_55030, NM(945), Value(t118210), SITE(80354)); t118210; });
(void)(co_await Each{({ const Value t118211 = a2_55029; ({ const Value t118212[] = {TX(926), Value(2.0)}; invoke(t118211, NM(922), SITE(80355), t118212, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118213 = a2_55029; ({ const Value t118214[] = {TX(788), Value(3.0)}; invoke(t118213, NM(922), SITE(80356), t118214, uint32_t(2)); }); })});
(void)({ const double t118215 = 0.0; set(b_55030, NM(945), Value(t118215), SITE(80357)); t118215; });
}
}
(void)(co_await Each{({ const Value t118216 = a2_55029; invoke(t118216, NM(924), SITE(80358), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35825
static Sleeper g8516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55134 = c[0]; 
Value a2_55135 = ({ const Value t119087 = S37_55134; ({ const Value t119088[] = {TX(684)}; invoke(t119087, NM(920), SITE(80989), t119088, uint32_t(1)); }); }); Value n3_55136 = ({ const Value t119089 = S37_55134; ({ const Value t119090[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t119089, NM(919), SITE(80990), t119090, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119091 = a2_55135; ({ const Value t119092[] = {get(S37_55134, NM(7), SITE(80991)), get(S37_55134, NM(108), SITE(80992))}; invoke(t119091, NM(918), SITE(80993), t119092, uint32_t(2)); }); })});
{ double i_55137 = 0.0;
for (; less(Value(i_55137), n3_55136, 0); (i_55137 = (i_55137 + 1.0))) {
{
(void)({ const Value t119094 = S37_55134; ({ const Value t119095[] = {TX(1016), Value((-14.0)), a2_55135, Value(1.0)}; invoke(t119094, NM(902), SITE(80994), t119095, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119096 = a2_55135; ({ const Value t119097[] = {TX(1016), Value(2.0)}; invoke(t119096, NM(922), SITE(80995), t119097, uint32_t(2)); }); })});
}
} }
if (less(n3_55136, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t119098 = a2_55135; ({ const Value t119099[] = {TX(926), Value(1.6)}; invoke(t119098, NM(922), SITE(80996), t119099, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t119100 = a2_55135; ({ const Value t119101[] = {TX(692), Value(1.4), made(SHAPE(107), {TX(781), TX(80)})}; invoke(t119100, NM(922), SITE(80997), t119101, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119102 = a2_55135; invoke(t119102, NM(924), SITE(80998), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 37274
Value w8600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_55427 = c[0]; Value play_55428 = c[1]; Value spot6_55429 = c[2]; 
(void)({ const Value t120508 = life_55427; set(self, NM(873), t120508, SITE(82051)); t120508; });
(void)({ const Value t120509 = play_55428; set(self, NM(890), t120509, SITE(82052)); t120509; });
(void)({ const Value t120510 = spot6_55429; set(self, NM(826), t120510, SITE(82053)); t120510; });
(void)({ const Value t120515 = ({ const Value t120514 = ({ Value t120512; t120512 = ({ const Value t120513 = spot6_55429; if (t120513.none()) goto L120511; get(t120513, NM(7), SITE(82054)); }); L120511: t120512; }); !t120514.none() ? t120514 : Value(0.0); }); set(self, NM(7), t120515, SITE(82055)); t120515; });
(void)({ const Value t120520 = ({ const Value t120519 = ({ Value t120517; t120517 = ({ const Value t120518 = spot6_55429; if (t120518.none()) goto L120516; get(t120518, NM(108), SITE(82056)); }); L120516: t120517; }); !t120519.none() ? t120519 : get(G.Z2_1168, NM(111), SITE(82057)); }); set(self, NM(108), t120520, SITE(82058)); t120520; });
(void)({ const Value t120521 = Value(array()); set(self, NM(183), t120521, SITE(82059)); t120521; });
(void)({ const Value t120522 = Value(array()); set(self, NM(1494), t120522, SITE(82060)); t120522; });
(void)({ const double t120523 = 0.0; set(self, NM(122), Value(t120523), SITE(82061)); t120523; });
(void)({ const Value t120524 = Value(array()); set(self, NM(1391), t120524, SITE(82062)); t120524; });
return self;
}
// side 37456
Value w8632(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55499 = c.fn->held_()[0]; const bool near13_55502 = truthy(c.fn->held_()[1]);   
double w_55503 = ((num(({ const Value t120774[] = {g_55499}; call(G.width_1011, undefined, t120774, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t120777 = f8629(g_55499); add(Value(t120777), (near13_55502 ? Value((-num(({ const Value t120775[] = {Value(1.35), Value(w_55503)}; call(G.max8_1161, undefined, t120775, uint32_t(2)); })))) : ({ const Value t120776[] = {Value(1.45), Value(w_55503)}; call(G.max8_1161, undefined, t120776, uint32_t(2)); }))); });
}
// loop 37497
Value w8641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55514 = c[0]; Value a2_55515 = c[1]; Value t120843 = c[2]; if (t120843.undef()) t120843 = Value((-16.0)); Value dB_55516 = t120843; 
Value q2_55517 = made(SHAPE(1457), {k_55514, dB_55516, a2_55515, self});
(void)({ const Value t120844 = get(get(self, NM(873), SITE(82314)), NM(2845), SITE(82315)); ({ const Value t120845[] = {q2_55517}; invoke(t120844, NM(232), SITE(82316), t120845, uint32_t(1)); }); });
return Value(function(w8642, "", 0, {q2_55517, self}, 2));
}
// follow 37526
Value w8646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55524 = c[0]; Value dt_55525 = c[1]; 
Value o_55526 = get(a2_55524, NM(957), SITE(82368)); Value L3_55527 = get(self, NM(873), SITE(82369));
if (truthy(get(o_55526, NM(928), SITE(82370)))) {
{
(void)({ const bool t120894 = true; set(a2_55524, NM(928), Value(t120894), SITE(82371)); t120894; });
return undefined;
}
}
(void)({ const Value t120895 = get(o_55526, NM(952), SITE(82372)); set(a2_55524, NM(952), t120895, SITE(82373)); t120895; });
(void)({ const Value t120896 = get(o_55526, NM(431), SITE(82374)); set(a2_55524, NM(431), t120896, SITE(82375)); t120896; });
if (truthy(get(o_55526, NM(952), SITE(82376)))) {
{
(void)({ const Value t120897 = get(o_55526, NM(7), SITE(82377)); set(a2_55524, NM(7), t120897, SITE(82378)); t120897; });
(void)({ const Value t120898 = get(o_55526, NM(108), SITE(82379)); set(a2_55524, NM(108), t120898, SITE(82380)); t120898; });
return undefined;
}
}
if (truthy(get(a2_55524, NM(923), SITE(82381)))) {
return undefined;
}
if (less(get(a2_55524, NM(2700), SITE(82382)), Value(0.0), 1)) {
{
(void)({ const Value t120899 = a2_55524; const Value t120901 = get(t120899, NM(2700), SITE(82383)); const double t120902 = (num(t120901) - num(dt_55525)); set(t120899, NM(2700), Value(t120902), SITE(82384)); t120902; });
return undefined;
}
}
const Value t120904 = listOf(({ const Value t120903 = f1462(a2_55524); truthy(t120903) ? t120903 : listed({Value(0.3), Value(0.1)}); })); Value w_55528 = element(t120904, 0.0); Value h4_55529 = element(t120904, 1.0); double far7_55530 = ({ double t120909 = Jsign(num(({ const Value t120905 = get(a2_55524, NM(938), SITE(82385)); truthy(t120905) ? t120905 : Value(1.0); }))); (t120909 * num(({ const Value t120906[] = {({ const Value t120907[] = {({ const Value t120908 = get(a2_55524, NM(938), SITE(82386)); truthy(t120908) ? t120908 : Value(1.0); })}; call(G.abs7_1162, undefined, t120907, uint32_t(1)); }), add(w_55528, Value(0.32))}; call(G.max8_1161, undefined, t120906, uint32_t(2)); }))); });
Value X_55531 = ({ Value t120910 = get(o_55526, NM(7), SITE(82387)); add(t120910, Value((num((truthy(get(a2_55524, NM(958), SITE(82390))) ? Value((-num(get(o_55526, NM(114), SITE(82388))))) : get(o_55526, NM(114), SITE(82389)))) * far7_55530))); }); Value Z6_55532 = ({ const Value t120911[] = {({ const Value t120912[] = {Value(9.9), get(o_55526, NM(108), SITE(82391))}; call(G.min8_1160, undefined, t120912, uint32_t(2)); }), Value(((num(get(o_55526, NM(108), SITE(82392))) - 0.24) - num(h4_55529)))}; call(G.max8_1161, undefined, t120911, uint32_t(2)); });

if (truthy(({ const bool t120914 = (!truthy(get(L3_55527, NM(403), SITE(82393))) && !truthy(get(o_55526, NM(431), SITE(82394)))); !t120914 ? Value(t120914) : ({ Value t120913 = X_55531; f8647(t120913, Z6_55532, L3_55527, a2_55524, w_55528, h4_55529); }); }))) {
{
for (Walk t120915(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t120917 = X_55531; (num(t120917) - num(get(o_55526, NM(7), SITE(82395)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t120918 = X_55531; (num(t120918) - num(get(o_55526, NM(7), SITE(82396)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t120915.next();) { const Value t120916 = listOf(t120915.now()); Value u_55540 = element(t120916, 0.0); Value v_55541 = element(t120916, 1.0);
if ((less(add(Z6_55532, v_55541), Value(9.7), 1) && !truthy(({ Value t120919 = add(X_55531, u_55540); f8647(t120919, add(Z6_55532, v_55541), L3_55527, a2_55524, w_55528, h4_55529); })))) {
{
(void)(X_55531 = add(X_55531, u_55540));
(void)(Z6_55532 = add(Z6_55532, v_55541));
break;
}
}
}
}
}
double d_55534 = ({ Value t120920 = X_55531; (num(t120920) - num(get(a2_55524, NM(7), SITE(82397)))); }); double dz_55535 = ({ Value t120921 = Z6_55532; (num(t120921) - num(get(a2_55524, NM(108), SITE(82398)))); }); Value D9_55536 = ({ const Value t120922[] = {Value(d_55534), Value(dz_55535)}; call(G.hypot5_1163, undefined, t120922, uint32_t(2)); });
Value D02_55537 = D9_55536;
if (((less(D9_55536, Value(1.3), 1) && !truthy(get(o_55526, NM(431), SITE(82399)))) && !truthy(get(L3_55527, NM(403), SITE(82400))))) {
{
Value W8_55542 = ({ const Value t120923 = L3_55527; ({ const Value t120924[] = {get(a2_55524, NM(7), SITE(82401)), get(a2_55524, NM(108), SITE(82402)), X_55531, Z6_55532, a2_55524}; invoke(t120923, NM(80), SITE(82403), t120924, uint32_t(5)); }); }); Value q2_55543 = ({ const Value t120929 = ({ const bool t120928 = less(({ const Value t120925[] = {Value(({ Value t120926 = element(element(W8_55542, 0.0), 0.0); (num(t120926) - num(get(a2_55524, NM(7), SITE(82404)))); })), Value(({ Value t120927 = element(element(W8_55542, 0.0), 1.0); (num(t120927) - num(get(a2_55524, NM(108), SITE(82405)))); }))}; call(G.hypot5_1163, undefined, t120925, uint32_t(2)); }), Value(0.15), 0); !t120928 ? Value(t120928) : element(W8_55542, 1.0); }); truthy(t120929) ? t120929 : element(W8_55542, 0.0); });
(void)(d_55534 = ({ Value t120930 = element(q2_55543, 0.0); (num(t120930) - num(get(a2_55524, NM(7), SITE(82406)))); }));
(void)(dz_55535 = ({ Value t120931 = element(q2_55543, 1.0); (num(t120931) - num(get(a2_55524, NM(108), SITE(82407)))); }));
(void)(D9_55536 = ({ const Value t120933 = ({ const Value t120932[] = {Value(d_55534), Value(dz_55535)}; call(G.hypot5_1163, undefined, t120932, uint32_t(2)); }); truthy(t120933) ? t120933 : Value(0.01); }));
}
}
if ((less(D9_55536, Value(0.12), 1) || (({ Value t120934 = get(o_55526, NM(111), SITE(82408)); !equal(t120934, ({ 0.0; undefined; })); }) && less(D9_55536, Value(0.02), 1)))) {
{
Value v_55544 = ({ const Value t120935[] = {Value((num(D02_55537) * 2.2)), Value(0.5), Value((truthy(get(o_55526, NM(336), SITE(82409))) ? 4.4 : 2.0))}; call(G.clamp6_1166, undefined, t120935, uint32_t(3)); }); Value q2_55545 = ({ const Value t120936[] = {D9_55536, Value((num(v_55544) * num(dt_55525)))}; call(G.min8_1160, undefined, t120936, uint32_t(2)); }); Value to_55546 = (truthy(({ const Value t120946 = ({ const Value t120945 = get(L3_55527, NM(403), SITE(82414)); truthy(t120945) ? t120945 : get(o_55526, NM(431), SITE(82415)); }); truthy(t120946) ? t120946 : Value(less(D02_55537, Value(9.0), 1)); })) ? listed({Value(({ double t120937 = d_55534; (t120937 / num(D9_55536)); })), Value(({ double t120938 = dz_55535; (t120938 / num(D9_55536)); }))}) : ({ const Value t120944 = ({ const Value t120939[] = {L3_55527, a2_55524, ({ Value t120940 = get(a2_55524, NM(7), SITE(82410)); add(t120940, Value(d_55534)); }), ({ Value t120941 = get(a2_55524, NM(108), SITE(82411)); add(t120941, Value(dz_55535)); }), made(SHAPE(61), {v_55544}), made(SHAPE(1441), {Value((less(get(a2_55524, NM(382), SITE(82412)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_6088, undefined, t120939, uint32_t(6)); }); truthy(t120944) ? t120944 : ((less(D02_55537, Value(2.6), 1) && less(get(a2_55524, NM(382), SITE(82413)), Value(9.0), 1)) ? listed({Value(({ double t120942 = d_55534; (t120942 / num(D9_55536)); })), Value(({ double t120943 = dz_55535; (t120943 / num(D9_55536)); }))}) : null); }));
(void)({ const Value t120951 = (truthy(to_55546) ? ({ const Value t120947[] = {Value(0.0), Value(({ Value t120949 = ({ const Value t120948 = get(a2_55524, NM(382), SITE(82416)); truthy(t120948) ? t120948 : Value(0.0); }); (num(t120949) - (num(dt_55525) * 0.5)); }))}; call(G.max8_1161, undefined, t120947, uint32_t(2)); }) : add(({ const Value t120950 = get(a2_55524, NM(382), SITE(82417)); truthy(t120950) ? t120950 : Value(0.0); }), dt_55525)); set(a2_55524, NM(382), t120951, SITE(82418)); t120951; });
Value x12_55547 = (truthy(to_55546) ? ({ Value t120953 = get(a2_55524, NM(7), SITE(82419)); add(t120953, Value(({ Value t120952 = element(to_55546, 0.0); (num(t120952) * num(add(q2_55545, Value(0.1)))); }))); }) : Value(0.0)); Value z1_55548 = (truthy(to_55546) ? ({ Value t120955 = get(a2_55524, NM(108), SITE(82420)); add(t120955, Value(({ Value t120954 = element(to_55546, 1.0); (num(t120954) * num(add(q2_55545, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t120971 = ({ const bool t120963 = !truthy(to_55546); t120963 ? Value(t120963) : ({ const Value t120962 = ({ const Value t120959 = ({ const Value t120956 = get(L3_55527, NM(544), SITE(82421)); !truthy(t120956) ? t120956 : Value(!truthy(get(a2_55524, NM(431), SITE(82422)))); }); !truthy(t120959) ? t120959 : ({ const Value t120957 = L3_55527; ({ const Value t120958[] = {x12_55547, z1_55548}; invoke(t120957, NM(2847), SITE(82423), t120958, uint32_t(2)); }); }); }); !truthy(t120962) ? t120962 : Value(!truthy(({ const Value t120960 = L3_55527; ({ const Value t120961[] = {get(a2_55524, NM(7), SITE(82424)), get(a2_55524, NM(108), SITE(82425))}; invoke(t120960, NM(2847), SITE(82426), t120961, uint32_t(2)); }); }))); }); }); truthy(t120971) ? t120971 : ({ const bool t120970 = (!truthy(get(a2_55524, NM(431), SITE(82427))) && less(D02_55537, Value(5.0), 0)); !t120970 ? Value(t120970) : ({ const Value t120964 = L3_55527; ({ const Value t120965[] = {({ Value t120967 = get(a2_55524, NM(7), SITE(82428)); add(t120967, Value(({ Value t120966 = element(to_55546, 0.0); (num(t120966) * num(add(q2_55545, Value(0.1)))); }))); }), ({ Value t120969 = get(a2_55524, NM(108), SITE(82429)); add(t120969, Value(({ Value t120968 = element(to_55546, 1.0); (num(t120968) * num(add(q2_55545, Value(0.1)))); }))); }), get(a2_55524, NM(7), SITE(82430)), get(a2_55524, NM(108), SITE(82431))}; invoke(t120964, NM(941), SITE(82432), t120965, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t120972 = a2_55524; invoke(t120972, NM(523), SITE(82433), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t120973 = a2_55524; const Value t120975 = get(t120973, NM(7), SITE(82434)); const Value t120976 = add(t120975, Value((num(element(to_55546, 0.0)) * num(q2_55545)))); set(t120973, NM(7), t120976, SITE(82435)); t120976; });
(void)({ const Value t120977 = a2_55524; const Value t120979 = get(t120977, NM(108), SITE(82436)); const Value t120980 = add(t120979, Value((num(element(to_55546, 1.0)) * num(q2_55545)))); set(t120977, NM(108), t120980, SITE(82437)); t120980; });
if ((less(({ const Value t120981[] = {Value(d_55534)}; call(G.abs7_1162, undefined, t120981, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t120982[] = {element(to_55546, 0.0)}; call(G.abs7_1162, undefined, t120982, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t120983 = (less(element(to_55546, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_55524, NM(114), Value(t120983), SITE(82438)); t120983; });
}
(void)({ const Value t120984 = listed({Value((num(element(to_55546, 0.0)) * num(v_55544))), Value((num(element(to_55546, 1.0)) * num(v_55544)))}); set(a2_55524, NM(983), t120984, SITE(82439)); t120984; });
(void)({ const Value t120985 = a2_55524; ({ const Value t120986[] = {q2_55545, v_55544}; invoke(t120985, NM(1721), SITE(82440), t120986, uint32_t(2)); }); });
(void)({ const double t120987 = 0.0; set(a2_55524, NM(761), Value(t120987), SITE(82441)); t120987; });
}
} else {
{
(void)({ const Value t120988 = a2_55524; invoke(t120988, NM(523), SITE(82442), nullptr, uint32_t(0)); });
if (({ Value t120989 = get(o_55526, NM(111), SITE(82443)); !equal(t120989, ({ 0.0; undefined; })); })) {
(void)({ const Value t120990 = get(o_55526, NM(114), SITE(82444)); set(a2_55524, NM(114), t120990, SITE(82445)); t120990; });
}
}
}
return undefined;
}
// run 37693
Value w8658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55596 = c[0]; Value gen_55597 = c[1]; 
(void)({ const Value t121183 = get(self, NM(2848), SITE(82655)); ({ const Value t121184[] = {S37_55596}; invoke(t121183, NM(2), SITE(82656), t121184, uint32_t(1)); }); });
(void)({ const Value t121185 = get(self, NM(122), SITE(82657)); set(S37_55596, NM(100), t121185, SITE(82658)); t121185; });
Value q2_55598 = made(SHAPE(1455), {gen_55597, Value(false)});
if (!truthy(get(({ const Value t121186 = gen_55597; invoke(t121186, NM(494), SITE(82659), nullptr, uint32_t(0)); }), NM(860), SITE(82660)))) {
(void)({ const Value t121187 = get(S37_55596, NM(1494), SITE(82661)); ({ const Value t121188[] = {q2_55598}; invoke(t121187, NM(2), SITE(82662), t121188, uint32_t(1)); }); });
}
(void)({ Value t121190; t121190 = ({ const Value t121191 = self; const Value t121192 = get(t121191, NM(1912), SITE(82663)); if (t121192.none()) goto L121189; ({ const Value t121193[] = {made(SHAPE(1463), {get(self, NM(122), SITE(82664)), get(get(S37_55596, NM(890), SITE(82665)), NM(49), SITE(82666)), get(get(S37_55596, NM(890), SITE(82667)), NM(126), SITE(82668))})}; call(t121192, t121191, t121193, uint32_t(1)); }); }); L121189: t121190; });
return undefined;
}
// tyre 38338
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value K_56213 = c[0]; Value a2_56214 = c[1]; Value x_56215 = c[2]; Value y_56216 = c[3]; Value m3_56217 = c[4]; Value t_56218 = c[5]; Value line8_56219 = c[6]; 
Value P14_56220 = ({ const Value t122256[] = {K_56213, a2_56214, x_56215, y_56216, m3_56217, line8_56219}; call(G.pen2_1184, undefined, t122256, uint32_t(6)); });
(void)({ const Value t122257 = P14_56220; ({ const Value t122258[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t122259[] = {TX(436)}; call(t_56218, undefined, t122259, uint32_t(1)); })}; invoke(t122257, NM(231), SITE(83457), t122258, uint32_t(4)); }); });
(void)({ const Value t122260 = P14_56220; ({ const Value t122261[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t122262[] = {TX(81)}; call(t_56218, undefined, t122262, uint32_t(1)); }), Value(false)}; invoke(t122260, NM(231), SITE(83458), t122261, uint32_t(5)); }); });
return undefined;
}
// flowers 38343
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value K_56221 = c[0]; Value a2_56222 = c[1]; Value x_56223 = c[2]; Value y_56224 = c[3]; Value m3_56225 = c[4]; Value t_56226 = c[5]; 
Value P14_56227 = ({ const Value t122263[] = {K_56221, a2_56222, x_56223, y_56224, m3_56225}; call(G.pen2_1184, undefined, t122263, uint32_t(5)); });
{ double i_56228 = 0.0;
for (; (i_56228 < 6.0); (i_56228 = (i_56228 + 1.0))) {
{
(void)({ const Value t122265 = P14_56227; ({ const Value t122266[] = {listed({listed({Value(((i_56228 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_56228 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t122267[] = {TX(387)}; call(t_56226, undefined, t122267, uint32_t(1)); }), Value(0.015)}; invoke(t122265, NM(48), SITE(83459), t122266, uint32_t(3)); }); });
(void)({ const Value t122268 = P14_56227; ({ const Value t122269[] = {Value(((i_56228 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t122270[] = {({ Value t122271 = listed({TX(388), TX(389), TX(6813)}); element(t122271, Jmod(i_56228, 3.0)); })}; call(t_56226, undefined, t122270, uint32_t(1)); }), Value(false)}; invoke(t122268, NM(231), SITE(83460), t122269, uint32_t(5)); }); });
}
} }
return undefined;
}
// ruby 41519
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56959 = c[0]; Value b_56960 = c[1]; Value lamp8_56961 = c[2]; 
Value r_56962 = element(q2_56959, 0.0);
if (((((less(r_56962, Value(40.0), 2) || (less(r_56962, Value(190.0), 3) && !truthy(lamp8_56961))) || less(r_56962, Value((num(element(q2_56959, 1.0)) * 2.4)), 0)) || less(r_56962, Value((num(element(q2_56959, 2.0)) * 2.0)), 0)) || (less(element(q2_56959, 1.0), Value(58.0), 1) && ({ Value t124014 = element(q2_56959, 1.0); less(t124014, Value((num(element(q2_56959, 2.0)) * 1.8)), 1); })))) {
return q2_56959;
}
bool red_56963 = (({ Value t124015 = element(b_56960, 0.0); less(t124015, Value((num(element(b_56960, 1.0)) * 1.8)), 1); }) && ({ Value t124016 = element(b_56960, 0.0); less(t124016, Value((num(element(b_56960, 2.0)) * 1.4)), 1); })); double low9_56964 = (red_56963 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_56960, 0.0))) / 34.0))) : 0.0); double to_56965 = (truthy(({ const Value t124017[] = {b_56960}; call(G.darkRed_1272, undefined, t124017, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_56962) * 0.92))) : Jmin(Jmin(num(r_56962), (97.0 - (low9_56964 * 14.0))), ((38.0 - (low9_56964 * 10.0)) + (num(r_56962) * (0.37 - (low9_56964 * 0.09)))))); double k_56966 = (to_56965 / num(r_56962));
return listed({Value(to_56965), Value((num(element(q2_56959, 1.0)) * k_56966)), Value((num(element(q2_56959, 2.0)) * k_56966))});
}
// function 44757
Value w8996(const Call& c) { (void)c;   const double t_57161 = num(c.fn->held_()[0]);  Value q2_57164 = c[0]; 
return ({ const Value t124492 = ({ const Value t124490 = Value(Jround(((num(q2_57164) * 255.0) / t_57161))); ({ const Value t124491[] = {Value(16.0)}; invoke(t124490, NM(986), SITE(84995), t124491, uint32_t(1)); }); }); ({ const Value t124493[] = {Value(2.0), TX(10)}; invoke(t124492, NM(987), SITE(84996), t124493, uint32_t(2)); }); });
}
// silencer 46171
Value w9076(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1517;
}
// function 46618
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value v_57658 = c[0]; Value i_57659 = c[1]; 
return ({ const Value t125423[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_57659)) / num(v_57658))), Value(0.8), Value(1.5)}; call(G.clamp4_220, undefined, t125423, uint32_t(3)); });
}
// function 47279
Value w9246(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58235 = c.fn->held_()[0]; const double ca_58233 = num(c.fn->held_()[1]); const double sa_58234 = num(c.fn->held_()[2]); const Value s1_58236 = c.fn->held_()[3]; const Value ph_58230 = c.fn->held_()[4];  Value U2_58237 = c[0]; Value Z6_58238 = c[1]; Value lod_58239 = c[2]; 
double b_58240 = (0.5 * num(({ const Value t126161[] = {add(Value((num(U2_58237) * 0.05)), s0_58235), Value((num(Z6_58238) * 0.05))}; call(G.fb_1376, undefined, t126161, uint32_t(2)); }))); double x_58241 = ({ double t126162 = (num(U2_58237) * ca_58233); (t126162 + (num(Z6_58238) * sa_58234)); }); double y_58242 = (({ double t126163 = ((-num(U2_58237)) * sa_58234); (t126163 + (num(Z6_58238) * ca_58233)); }) + b_58240); Value m3_58243 = ({ const Value t126164[] = {add(Value((x_58241 * 0.05)), s0_58235), ({ Value t126165 = add(Value((y_58242 * 0.15)), s1_58236); add(t126165, Value((num(ph_58230) * 0.003))); })}; call(G.fb_1376, undefined, t126164, uint32_t(2)); }); Value n3_58244 = ({ const Value t126166[] = {add(Value((x_58241 * 0.07)), s1_58236), Value((y_58242 * 0.62))}; call(G.fb_1376, undefined, t126166, uint32_t(2)); }); Value f3_58245 = ({ const Value t126167[] = {Value((x_58241 * 0.16)), add(Value((y_58242 * 1.9)), s0_58235)}; call(G.fb_1376, undefined, t126167, uint32_t(2)); });
(void)(G.A_1378 = ({ const Value t126168[] = {Value(({ double t126170 = (0.46 + (0.75 * num(m3_58243))); (t126170 + (({ double t126169 = (0.42 * num(n3_58244)); (t126169 + (0.26 * num(f3_58245))); }) * num(lod_58239))); }))}; call(G.clamp4_220, undefined, t126168, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.25 * (1.0 - num(G.A_1378)))));
return undefined;
}
// nlc 47304
Value w9249(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58273 = c[0]; Value ph_58274 = c[1]; 
Value s0_58275 = ({ const Value t126197[] = {s2_58273, Value(7.0)}; call(G.hash_224, undefined, t126197, uint32_t(2)); }); Value s1_58276 = ({ const Value t126198[] = {s2_58273, Value(8.0)}; call(G.hash_224, undefined, t126198, uint32_t(2)); });
return Value(function(w9250, "", 3, {s0_58275, s1_58276, ph_58274}, 2));
}
// free 47978
Value w9276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58385 = c[0]; 
(void)({ const Value t126463 = self; const Value t126465 = get(t126463, NM(1443), SITE(85685)); const double t126466 = (num(t126465) - (truthy(get(q2_58385, NM(95), SITE(85689))) ? ({ double t126468 = ({ Value t126467 = get(q2_58385, NM(619), SITE(85686)); (num(t126467) * num(get(q2_58385, NM(1153), SITE(85687)))); }); (t126468 * (truthy(get(q2_58385, NM(96), SITE(85688))) ? 2.0 : 1.0)); }) : 0.0)); set(t126463, NM(1443), Value(t126466), SITE(85690)); t126466; });
(void)({ const Value t126470 = ({ const Value t126469 = null; set(q2_58385, NM(96), t126469, SITE(85691)); t126469; }); set(q2_58385, NM(95), t126470, SITE(85692)); t126470; });
if (equal(({ Value t126472; t126472 = ({ const Value t126473 = get(self, NM(1914), SITE(85693)); if (t126473.none()) goto L126471; get(t126473, NM(554), SITE(85694)); }); L126471: t126472; }), q2_58385)) {
(void)({ const Value t126474 = null; set(self, NM(1914), t126474, SITE(85695)); t126474; });
}
if (equal(({ Value t126476; t126476 = ({ const Value t126477 = get(self, NM(2869), SITE(85696)); if (t126477.none()) goto L126475; get(t126477, NM(554), SITE(85697)); }); L126475: t126476; }), q2_58385)) {
(void)({ const Value t126478 = null; set(self, NM(2869), t126478, SITE(85698)); t126478; });
}
if (equal(get(self, NM(385), SITE(85699)), q2_58385)) {
(void)({ const Value t126479 = null; set(self, NM(385), t126479, SITE(85700)); t126479; });
}
if (equal(get(self, NM(2870), SITE(85701)), q2_58385)) {
{
(void)({ const Value t126480 = null; set(self, NM(2870), t126480, SITE(85702)); t126480; });
(void)({ const double t126481 = 0.0; set(self, NM(2313), Value(t126481), SITE(85703)); t126481; });
}
}
if (truthy(get(q2_58385, NM(675), SITE(85704)))) {
{
(void)({ Value t126482 = get(q2_58385, NM(675), SITE(85705)); f1714(t126482, get(q2_58385, NM(236), SITE(85706))); });
(void)({ const Value t126484 = ({ const Value t126483 = null; set(q2_58385, NM(236), t126483, SITE(85707)); t126483; }); set(q2_58385, NM(675), t126484, SITE(85708)); t126484; });
}
}
if (truthy(get(q2_58385, NM(1206), SITE(85709)))) {
{
(void)({ Value t126485 = get(get(q2_58385, NM(1206), SITE(85710)), NM(675), SITE(85711)); f1714(t126485, get(get(q2_58385, NM(1206), SITE(85712)), NM(236), SITE(85713))); });
(void)({ const Value t126486 = null; set(q2_58385, NM(1206), t126486, SITE(85714)); t126486; });
}
}
if (truthy(get(q2_58385, NM(1205), SITE(85715)))) {
{
(void)({ const Value t126487 = self; ({ const Value t126488[] = {get(q2_58385, NM(1205), SITE(85716))}; invoke(t126487, NM(470), SITE(85717), t126488, uint32_t(1)); }); });
(void)({ const Value t126489 = null; set(q2_58385, NM(1205), t126489, SITE(85718)); t126489; });
}
}
return undefined;
}
// heavenOf 48208
Value w9285(const Call& c) { Globals& G = *now_; (void)c;     Value w_58461 = c[0]; 
Value h4_58462 = ({ const Value t126742 = G.heavens2_1437; ({ const Value t126743[] = {w_58461}; invoke(t126742, NM(176), SITE(86030), t126743, uint32_t(1)); }); });
if (!truthy(h4_58462)) {
(void)({ const Value t126744 = G.heavens2_1437; ({ const Value t126745[] = {w_58461, (h4_58462 = ({ const Value t126746[] = {w_58461}; construct(G.Heaven_1436, t126746, uint32_t(1)); }))}; invoke(t126744, NM(179), SITE(86031), t126745, uint32_t(2)); }); });
}
return h4_58462;
}
// eye 48785
Value w9311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(939), SITE(86374)), TX(6938)) ? ({ Value t127150 = ({ const Value t127148[] = {get(self, NM(1136), SITE(86372)), Value(G.EYE3_1462), Value((G.EYE3_1462 + 20.0))}; call(G.ease_223, undefined, t127148, uint32_t(3)); }); (num(t127150) * (1.0 - num(({ const Value t127149[] = {get(self, NM(1136), SITE(86373)), Value((G.EYE3_1462 + 170.0)), Value((G.EYE3_1462 + 185.0))}; call(G.ease_223, undefined, t127149, uint32_t(3)); })))); }) : 0.0));
}
// umbrella 49266
Value w9349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58753 = c[0]; Value e_58754 = c[1]; Value c2_58755 = c[2]; Value P14_58756 = c[3]; Value t_58757 = c[4]; 
Value g_58758 = ({ const Value t127833[] = {({ Value t127834 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t127834, double(i32((num(get(e_58754, NM(990), SITE(87049))) * 4.0)) | i32(0.0))); })}; call(P14_58756, undefined, t127833, uint32_t(1)); });
(void)({ const Value t127835 = c2_58755; ({ const Value t127836[] = {Value(({ double t127837 = ((num(t_58757) * num(get(e_58754, NM(530), SITE(87050)))) * 0.7); (t127837 + (0.6 * std::sin((num(t_58757) * 3.0)))); }))}; invoke(t127835, NM(556), SITE(87051), t127836, uint32_t(1)); }); });
(void)({ const Value t127838 = self; ({ const Value t127839[] = {c2_58755, g_58758, Value(0.0)}; invoke(t127838, NM(465), SITE(87052), t127839, uint32_t(3)); }); });
return undefined;
}
// tiles 49450
Value w9361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58824 = c[0]; Value e_58825 = c[1]; Value c2_58826 = c[2]; Value P14_58827 = c[3]; Value t_58828 = c[4]; 
(void)({ const Value t128094 = ({ const Value t128093[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_58827, undefined, t128093, uint32_t(1)); }); set(c2_58826, NM(25), t128094, SITE(87208)); t128094; });
{ double i_58829 = 0.0;
for (; (i_58829 < 5.0); (i_58829 = (i_58829 + 1.0))) {
{
(void)({ const Value t128096 = c2_58826; invoke(t128096, NM(31), SITE(87209), nullptr, uint32_t(0)); });
(void)({ const Value t128097 = c2_58826; ({ const Value t128098[] = {Value(({ double t128100 = ((-i_58829) * 0.9); (t128100 + (0.5 * std::sin(({ double t128099 = (num(t_58828) * 2.0); (t128099 + (i_58829 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t128101 = (num(t_58828) * 1.7); (t128101 + (i_58829 * 1.3)); }))))}; invoke(t128097, NM(180), SITE(87210), t128098, uint32_t(2)); }); });
(void)({ const Value t128102 = c2_58826; ({ const Value t128103[] = {Value(({ double t128104 = (num(t_58828) * (4.0 + i_58829)); (t128104 + i_58829); }))}; invoke(t128102, NM(556), SITE(87211), t128103, uint32_t(1)); }); });
(void)({ const Value t128105 = c2_58826; invoke(t128105, NM(159), SITE(87212), nullptr, uint32_t(0)); });
(void)({ const Value t128106 = c2_58826; ({ const Value t128107[] = {Value((-0.2)), Value((-0.06))}; invoke(t128106, NM(166), SITE(87213), t128107, uint32_t(2)); }); });
(void)({ const Value t128108 = c2_58826; ({ const Value t128109[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t128108, NM(212), SITE(87214), t128109, uint32_t(4)); }); });
(void)({ const Value t128110 = c2_58826; ({ const Value t128111[] = {Value(0.2), Value(0.02)}; invoke(t128110, NM(165), SITE(87215), t128111, uint32_t(2)); }); });
(void)({ const Value t128112 = c2_58826; ({ const Value t128113[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t128112, NM(212), SITE(87216), t128113, uint32_t(4)); }); });
(void)({ const Value t128114 = c2_58826; invoke(t128114, NM(164), SITE(87217), nullptr, uint32_t(0)); });
(void)({ const Value t128115 = c2_58826; invoke(t128115, NM(161), SITE(87218), nullptr, uint32_t(0)); });
(void)({ const Value t128116 = c2_58826; invoke(t128116, NM(38), SITE(87219), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 49647
Value w9378(const Call& c) { (void)c;   const Value P14_58872 = c.fn->held_()[0]; const Value c2_58867 = c.fn->held_()[1]; const double side7_58885 = num(c.fn->held_()[2]); const Value fallen_58884 = c.fn->held_()[3]; const Value st4_58875 = c.fn->held_()[4]; const bool white2_58882 = truthy(c.fn->held_()[5]); const Value snow2_58883 = c.fn->held_()[6];   
(void)({ const Value t128413 = ({ const Value t128412[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_58872, undefined, t128412, uint32_t(1)); }); set(c2_58867, NM(25), t128413, SITE(87430)); t128413; });
(void)({ const Value t128414 = c2_58867; invoke(t128414, NM(31), SITE(87431), nullptr, uint32_t(0)); });
(void)({ const Value t128415 = c2_58867; ({ const Value t128416[] = {Value(({ double t128417 = (side7_58885 * num(fallen_58884)); (t128417 * (less(st4_58875, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t128415, NM(556), SITE(87432), t128416, uint32_t(1)); }); });
(void)({ const Value t128418 = c2_58867; invoke(t128418, NM(159), SITE(87433), nullptr, uint32_t(0)); });
(void)({ const Value t128419 = c2_58867; ({ const Value t128420[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t128419, NM(214), SITE(87434), t128420, uint32_t(4)); }); });
(void)({ const Value t128421 = c2_58867; ({ const Value t128422[] = {Value(0.0), Value(0.66)}; invoke(t128421, NM(166), SITE(87435), t128422, uint32_t(2)); }); });
(void)({ const Value t128423 = c2_58867; ({ const Value t128424[] = {Value(0.0), Value(0.0)}; invoke(t128423, NM(165), SITE(87436), t128424, uint32_t(2)); }); });
(void)({ const Value t128425 = c2_58867; ({ const Value t128426[] = {Value((-0.3)), Value(0.0)}; invoke(t128425, NM(166), SITE(87437), t128426, uint32_t(2)); }); });
(void)({ const Value t128427 = c2_58867; ({ const Value t128428[] = {Value(0.3), Value(0.0)}; invoke(t128427, NM(165), SITE(87438), t128428, uint32_t(2)); }); });
(void)({ const Value t128429 = c2_58867; invoke(t128429, NM(161), SITE(87439), nullptr, uint32_t(0)); });
(void)({ const Value t128430 = c2_58867; invoke(t128430, NM(163), SITE(87440), nullptr, uint32_t(0)); });
(void)({ const Value t128431 = c2_58867; invoke(t128431, NM(38), SITE(87441), nullptr, uint32_t(0)); });
if (white2_58882) {
{
(void)({ const Value t128432 = snow2_58883; set(c2_58867, NM(25), t128432, SITE(87442)); t128432; });
(void)({ const Value t128433 = c2_58867; invoke(t128433, NM(159), SITE(87443), nullptr, uint32_t(0)); });
(void)({ const Value t128434 = c2_58867; ({ const Value t128435[] = {Value((-0.55)), Value(0.73)}; invoke(t128434, NM(166), SITE(87444), t128435, uint32_t(2)); }); });
(void)({ const Value t128436 = c2_58867; ({ const Value t128437[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t128436, NM(212), SITE(87445), t128437, uint32_t(4)); }); });
(void)({ const Value t128438 = c2_58867; invoke(t128438, NM(161), SITE(87446), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// breath 49849
Value w9388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58941 = c[0]; Value x_58942 = c[1]; Value y_58943 = c[2]; Value m3_58944 = c[3]; Value d_58945 = c[4]; Value seed2_58946 = c[5]; Value t128692 = c[6]; if (t128692.undef()) t128692 = Value(1.0); Value big3_58947 = t128692; 
if (less(m3_58944, Value(6.0), 0)) {
return undefined;
}
double T4_58948 = 3.4; double u_58949 = Jmod(num(({ double t128694 = (num(get(K_58941, NM(123), SITE(87631))) / T4_58948); add(Value(t128694), ({ const Value t128693[] = {Value(double(i32(num(seed2_58946)) | i32(0.0))), Value(7.0)}; call(G.hash_224, undefined, t128693, uint32_t(2)); })); })), 1.0); double a2_58950 = ({ double t128699 = ({ double t128697 = ((1.0 - num(({ const Value t128695[] = {get(get(K_58941, NM(120), SITE(87632)), NM(104), SITE(87633)), Value((-3.0)), Value(3.0)}; call(G.ease_223, undefined, t128695, uint32_t(3)); }))) * 0.95); (t128697 * num(({ const Value t128696[] = {Value(u_58949), Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t128696, uint32_t(3)); }))); }); (t128699 * (1.0 - num(({ const Value t128698[] = {Value(u_58949), Value(0.2), Value(0.7)}; call(G.ease_223, undefined, t128698, uint32_t(3)); })))); });
if ((a2_58950 < 0.02)) {
return undefined;
}
(void)({ const Value t128700 = get(self, NM(167), SITE(87634)); ({ const Value t128701[] = {get(K_58941, NM(128), SITE(87635)), Value(({ Value t128702 = add(x_58942, Value((((num(d_58945) * (0.12 + (0.9 * u_58949))) * num(m3_58944)) * num(big3_58947)))); (num(t128702) - (((num(get(get(K_58941, NM(120), SITE(87636)), NM(273), SITE(87637))) * 0.05) * u_58949) * num(m3_58944))); })), Value((num(y_58943) - ((0.35 * u_58949) * num(m3_58944)))), Value((((0.12 + (0.55 * u_58949)) * num(m3_58944)) * num(big3_58947))), Value((((0.09 + (0.34 * u_58949)) * num(m3_58944)) * num(big3_58947))), ({ const Value t128703 = K_58941; ({ const Value t128704[] = {get(get(K_58941, NM(171), SITE(87638)), NM(274), SITE(87639)), get(K_58941, NM(1023), SITE(87640)), Value(0.85)}; invoke(t128703, NM(234), SITE(87641), t128704, uint32_t(3)); }); }), Value(a2_58950)}; invoke(t128700, NM(857), SITE(87642), t128701, uint32_t(7)); }); });
return undefined;
}
// function 49864
Value w9391(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58953 = c.fn->held_()[0]; const Value e_58959 = c.fn->held_()[1];   
return ({ const Value t128726 = self; ({ const Value t128727[] = {K_58953, e_58959}; invoke(t128726, NM(940), SITE(87663), t128727, uint32_t(2)); }); });
}
// wide4 50032
double f9408(Value h4_59084, Value q2_59051, double slim4_59066, double H6_59062, Value time_59057, double tip2_59065) { Globals& G = *now_; 
return ({ double t129082 = ({ double t129080 = ({ double t129077 = ({ double t129076 = ({ double t129075 = (num(get(q2_59051, NM(126), SITE(87978))) * slim4_59066); (t129075 * (0.55 + (0.45 * num(get(q2_59051, NM(853), SITE(87979)))))); }); (t129076 + (95.0 * Jpow((num(h4_59084) / H6_59062), 3.1))); }); (t129077 + (26.0 * Jpow((num(h4_59084) / H6_59062), 1.2))); }); (t129080 * (1.0 + (0.07 * num(({ const Value t129078[] = {Value(8.0), Value(2.0), Value(({ double t129079 = (num(h4_59084) / 24.0); (t129079 - (num(time_59057) * 1.8)); }))}; call(G.noise_225, undefined, t129078, uint32_t(3)); }))))); }); (t129082 * num(({ const Value t129081[] = {Value((num(h4_59084) - tip2_59065)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_59051, NM(853), SITE(87980))))) + 8.0))}; call(G.ease_223, undefined, t129081, uint32_t(3)); }))); });
}
// swarm 50041
Value w9412(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_59077 = num(c.fn->held_()[0]); const Value css12_59053 = c.fn->held_()[1]; const Value mixc16_59054 = c.fn->held_()[2]; const Value L3_59055 = c.fn->held_()[3]; const Value air_59069 = c.fn->held_()[4]; const Value c2_59052 = c.fn->held_()[5]; const Value time_59057 = c.fn->held_()[6]; const Value q2_59051 = c.fn->held_()[7]; const double slim4_59066 = num(c.fn->held_()[8]); const double m3_59060 = num(c.fn->held_()[9]); const Value K_59050 = c.fn->held_()[10]; const Value z_59059 = c.fn->held_()[11]; const Value G16_59061 = c.fn->held_()[12];  Value front6_59091 = c[0]; 
if ((dusty2_59077 < 0.05)) {
return undefined;
}
double n3_59092 = Jround(((34.0 * num(get(get(self, NM(167), SITE(87982)), NM(895), SITE(87983)))) + 8.0));
(void)({ const Value t129088 = ({ const Value t129086[] = {({ const Value t129087[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_59055, NM(274), SITE(87984)), Value((num(air_59069) * 0.6))}; call(mixc16_59054, undefined, t129087, uint32_t(3)); }), Value((0.95 * dusty2_59077))}; call(css12_59053, undefined, t129086, uint32_t(2)); }); set(c2_59052, NM(25), t129088, SITE(87985)); t129088; });
(void)({ const Value t129089 = c2_59052; invoke(t129089, NM(159), SITE(87986), nullptr, uint32_t(0)); });
{ double i_59093 = 0.0;
for (; (i_59093 < n3_59092); (i_59093 = (i_59093 + 1.0))) {
{
double w_59094 = (1.9 / (1.0 + (0.5 * num(({ const Value t129091[] = {Value(i_59093), Value(81.0)}; call(G.hash_224, undefined, t129091, uint32_t(2)); }))))); double a2_59095 = ({ double t129094 = (num(time_59057) * w_59094); (t129094 + ({ Value t129093 = ({ const Value t129092[] = {Value(i_59093), Value(82.0)}; call(G.hash_224, undefined, t129092, uint32_t(2)); }); (num(t129093) * G.TAU26_1468); })); }); bool F6_59096 = (std::sin(a2_59095) > 0.0);
if (!equal(Value(F6_59096), front6_59091)) {
continue;
}
double h4_59097 = ({ double t129097 = (150.0 * Jpow(num(({ const Value t129095[] = {Value(i_59093), Value(83.0)}; call(G.hash_224, undefined, t129095, uint32_t(2)); })), 1.7)); (t129097 + (12.0 * std::sin(({ double t129096 = (num(time_59057) * 0.8); (t129096 + i_59093); })))); }); double R3_59098 = (((({ Value t129099 = get(q2_59051, NM(126), SITE(87987)); (num(t129099) * (1.2 + (1.5 * num(({ const Value t129098[] = {Value(i_59093), Value(84.0)}; call(G.hash_224, undefined, t129098, uint32_t(2)); }))))); }) + (0.16 * h4_59097)) * slim4_59066) + 6.0); Value x_59099 = add(f9406(Value(h4_59097), K_59050, q2_59051, time_59057, z_59059), Value(((std::cos(a2_59095) * R3_59098) * m3_59060))); double y_59100 = (num(f9407(Value(h4_59097), K_59050, G16_59061, z_59059)) - (((std::sin(a2_59095) * R3_59098) * 0.16) * m3_59060)); double s2_59101 = Jmax(0.7, ({ double t129101 = ((1.2 + (3.0 * num(({ const Value t129100[] = {Value(i_59093), Value(85.0)}; call(G.hash_224, undefined, t129100, uint32_t(2)); })))) * m3_59060); (t129101 * (less(get(q2_59051, NM(108), SITE(87988)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_59102 = ({ double t129102 = (num(time_59057) * 5.0); (t129102 + i_59093); });
(void)({ const Value t129103 = c2_59052; ({ const Value t129104[] = {add(x_59099, Value((std::cos(b_59102) * s2_59101))), Value((y_59100 + (std::sin(b_59102) * s2_59101)))}; invoke(t129103, NM(166), SITE(87989), t129104, uint32_t(2)); }); });
(void)({ const Value t129105 = c2_59052; ({ const Value t129106[] = {Value((num(x_59099) - ((std::sin(b_59102) * s2_59101) * 0.4))), Value((y_59100 + ((std::cos(b_59102) * s2_59101) * 0.4)))}; invoke(t129105, NM(165), SITE(87990), t129106, uint32_t(2)); }); });
(void)({ const Value t129107 = c2_59052; ({ const Value t129108[] = {Value((num(x_59099) - (std::cos(b_59102) * s2_59101))), Value((y_59100 - (std::sin(b_59102) * s2_59101)))}; invoke(t129107, NM(165), SITE(87991), t129108, uint32_t(2)); }); });
(void)({ const Value t129109 = c2_59052; invoke(t129109, NM(164), SITE(87992), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129110 = c2_59052; invoke(t129110, NM(161), SITE(87993), nullptr, uint32_t(0)); });
if (truthy(({ const Value t129111 = front6_59091; !truthy(t129111) ? t129111 : Value(less(get(q2_59051, NM(108), SITE(87994)), Value(460.0), 0)); }))) {
{
Value a2_59103 = ({ double t129112 = (num(time_59057) * 0.9); add(Value(t129112), get(q2_59051, NM(106), SITE(87995))); }); double F6_59104 = std::sin(num(a2_59103));
if ((F6_59104 > 0.0)) {
{
double h4_59105 = (34.0 + (18.0 * std::sin((num(time_59057) * 0.5)))); Value x_59106 = ({ Value t129113 = f9406(Value(h4_59105), K_59050, q2_59051, time_59057, z_59059); add(t129113, Value(((std::cos(num(a2_59103)) * ((num(get(q2_59051, NM(126), SITE(87996))) * 1.8) + 8.0)) * m3_59060))); }); double k_59107 = Jmax(3.4, (m3_59060 * 1.7));
(void)({ const Value t129114 = c2_59052; invoke(t129114, NM(31), SITE(87997), nullptr, uint32_t(0)); });
(void)({ const Value t129115 = c2_59052; ({ const Value t129116[] = {x_59106, Value((num(f9407(Value(h4_59105), K_59050, G16_59061, z_59059)) - ((F6_59104 * 5.0) * m3_59060)))}; invoke(t129115, NM(180), SITE(87998), t129116, uint32_t(2)); }); });
(void)({ const Value t129117 = c2_59052; ({ const Value t129118[] = {Value((0.4 * std::sin(num(time_59057))))}; invoke(t129117, NM(556), SITE(87999), t129118, uint32_t(1)); }); });
Value col_59108 = ({ const Value t129119[] = {({ const Value t129120[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_59055, NM(274), SITE(88000)), Value((num(air_59069) * 0.5))}; call(mixc16_59054, undefined, t129120, uint32_t(3)); })}; call(css12_59053, undefined, t129119, uint32_t(1)); });
(void)({ const Value t129121 = K_59050; ({ const Value t129122[] = {c2_59052, TX(451), Value(0.0), Value(k_59107), Value(k_59107), made(SHAPE(1560), {Value(((std::cos(num(a2_59103)) > 0.0) ? (-1.0) : 1.0)), time_59057, col_59108, col_59108, ({ const Value t129123[] = {({ const Value t129124[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_59055, NM(274), SITE(88001)), Value((num(air_59069) * 0.5))}; call(mixc16_59054, undefined, t129124, uint32_t(3)); })}; call(css12_59053, undefined, t129123, uint32_t(1)); }), ({ const Value t129125[] = {({ const Value t129126[] = {get(L3_59055, NM(48), SITE(88002)), get(L3_59055, NM(274), SITE(88003)), air_59069}; call(mixc16_59054, undefined, t129126, uint32_t(3)); }), Value(0.5)}; call(css12_59053, undefined, t129125, uint32_t(2)); }), time_59057, Value(0.5)})}; invoke(t129121, NM(1484), SITE(88004), t129122, uint32_t(6)); }); });
(void)({ const Value t129127 = c2_59052; invoke(t129127, NM(38), SITE(88005), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// rainAt 50231
Value w9424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59168 = c[0]; Value t_59169 = c[1]; 
Value W8_59170 = get(self, NM(770), SITE(88089)); double n3_59171 = Jround((num(X_59168) / 400.0)); Value m3_59172 = ({ const Value t129220 = self; Value t129219 = get(t129220, NM(337), SITE(88090)); if (!truthy(t129219)) { t129219 = construct(global(NM(396), SITE(88092)), nullptr, uint32_t(0)); set(t129220, NM(337), t129219, SITE(88091)); } t129219; }); Value v_59173 = ({ const Value t129221 = m3_59172; ({ const Value t129222[] = {Value(n3_59171)}; invoke(t129221, NM(176), SITE(88093), t129222, uint32_t(1)); }); });
if (truthy(({ const Value t129224 = v_59173; !truthy(t129224) ? t129224 : Value((({ Value t129223 = get(self, NM(123), SITE(88094)); (num(t129223) - num(element(v_59173, 2.0))); }) < 3.0)); }))) {
return v_59173;
}
Value o_59174 = ({ const Value t129225 = get(self, NM(4), SITE(88095)); ({ const Value t129226[] = {Value((n3_59171 * 400.0)), t_59169}; invoke(t129225, NM(53), SITE(88096), t129226, uint32_t(2)); }); });
if (less(get(m3_59172, NM(177), SITE(88097)), Value(160.0), 1)) {
(void)({ const Value t129227 = m3_59172; invoke(t129227, NM(178), SITE(88098), nullptr, uint32_t(0)); });
}
Value r_59175 = listed({(((({ Value t129228 = get(o_59174, NM(491), SITE(88101)); !equal(t129228, ({ 0.0; undefined; })); }) && equal(get(W8_59170, NM(939), SITE(88102)), TX(3223))) && less(get(W8_59170, NM(853), SITE(88103)), Value(1.0), 3)) ? get(o_59174, NM(491), SITE(88099)) : get(o_59174, NM(103), SITE(88100))), get(o_59174, NM(186), SITE(88104)), get(self, NM(123), SITE(88105))});
(void)({ const Value t129229 = m3_59172; ({ const Value t129230[] = {Value(n3_59171), r_59175}; invoke(t129229, NM(179), SITE(88106), t129230, uint32_t(2)); }); });
return r_59175;
}
// function 51287
Value w9516(const Call& c) { (void)c;   const Value s2_60139 = c.fn->held_()[0];  Value p2_60148 = c[0]; 
(void)({ const Value t130879 = p2_60148; ({ const Value t130880[] = {TX(6987), ({ const Value t130881 = get(s2_60139, NM(535), SITE(89472)); truthy(t130881) ? t130881 : TX(6846); })}; invoke(t130879, NM(217), SITE(89473), t130880, uint32_t(2)); }); });
(void)({ const Value t130882 = p2_60148; ({ const Value t130883[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1649), Value(0.01)}; invoke(t130882, NM(183), SITE(89474), t130883, uint32_t(3)); }); });
return undefined;
}
// g 52911
Value f9674(Value z_60734, Value X_60735) { 
return (equal(Value(kindOf(z_60734)), TX(1754)) ? z_60734 : ({ const Value t132369[] = {X_60735}; call(z_60734, undefined, t132369, uint32_t(1)); }));
}
// lin1 53491
Value w9686(const Call& c) { (void)c;     Value v_60788 = c[0]; 
return Value((less((v_60788 = Value((num(v_60788) / 255.0))), Value(0.04045), 2) ? (num(v_60788) / 12.92) : Jpow((num(add(v_60788, Value(0.055))) / 1.055), 2.4)));
}
// function 53598
Value w9700(const Call& c) { (void)c;     Value v_60863 = c[0]; 
return Value(std::exp((-Jpow((num(v_60863) / 62.0), 1.9))));
}
// crown 54662
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61136 = c[0]; Value w_61137 = c[1]; Value lo_61138 = c[2]; 
Value l_61139 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_61138, Value(0.08))})}); Value cy_61140 = add(lo_61138, Value(((1.0 - num(lo_61138)) * 0.46))); double ry_61141 = ((1.0 - num(lo_61138)) * 0.54); double nb_61142 = (6.0 + Jmod(num(s2_61136), 3.0)); Value B12_61143 = Value(array());
{ double i_61144 = 0.0;
for (; (i_61144 < nb_61142); (i_61144 = (i_61144 + 1.0))) {
{
double a2_61145 = (({ double t133213 = G.TAU33_1688; (t133213 * ({ double t133212 = i_61144; (t133212 + (0.6 * num(({ const Value t133211[] = {s2_61136, Value(i_61144)}; call(G.hash_224, undefined, t133211, uint32_t(2)); })))); })); }) / nb_61142); double d_61146 = (0.42 + (0.16 * num(({ const Value t133214[] = {s2_61136, Value(i_61144), Value(2.0)}; call(G.hash_224, undefined, t133214, uint32_t(3)); }))));
(void)({ const Value t133215 = B12_61143; ({ const Value t133216[] = {listed({Value((std::cos(a2_61145) * d_61146)), Value(((std::sin(a2_61145) * d_61146) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t133217[] = {s2_61136, Value(i_61144), Value(3.0)}; call(G.hash_224, undefined, t133217, uint32_t(3)); })))))})}; invoke(t133215, NM(2), SITE(90945), t133216, uint32_t(1)); }); });
}
} }
{ double i_61147 = 0.0;
for (; (i_61147 <= 30.0); (i_61147 = (i_61147 + 1.0))) {
{
double a2_61148 = ((((-M_PI) / 2.0) - 0.16) - (({ double t133219 = (G.TAU33_1688 - 0.32); (t133219 * i_61147); }) / 30.0)); double u_61149 = std::cos(a2_61148); double v_61150 = std::sin(a2_61148);
double r_61151 = 0.5;
for (Walk t133220(B12_61143); t133220.next();) { const Value t133221 = listOf(t133220.now()); Value x_61152 = element(t133221, 0.0); Value y_61153 = element(t133221, 1.0); Value q2_61154 = element(t133221, 2.0);
{
double p_61155 = ({ double t133222 = (num(x_61152) * u_61149); (t133222 + (num(y_61153) * v_61150)); }); double e_61156 = ({ double t133224 = (num(q2_61154) * num(q2_61154)); (t133224 - (({ double t133223 = (num(x_61152) * num(x_61152)); (t133223 + (num(y_61153) * num(y_61153))); }) - (p_61155 * p_61155))); });
if ((e_61156 > 0.0)) {
(void)(r_61151 = Jmax(r_61151, (p_61155 + std::sqrt(e_61156))));
}
}
}
(void)({ const Value t133225 = l_61139; ({ const Value t133226[] = {listed({Value((({ double t133227 = (u_61149 * num(w_61137)); (t133227 * r_61151); }) * 1.05)), add(cy_61140, Value((((v_61150 * ry_61141) * r_61151) * ((v_61150 < 0.0) ? 0.86 : 1.0))))})}; invoke(t133225, NM(2), SITE(90946), t133226, uint32_t(1)); }); });
}
} }
(void)({ const Value t133228 = l_61139; ({ const Value t133229[] = {listed({Value(0.02), add(lo_61138, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t133228, NM(2), SITE(90947), t133229, uint32_t(3)); }); });
(void)({ const Value t133230 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_61138, Value(0.05))}), listed({Value(0.02), add(lo_61138, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_61139, NM(209), t133230, SITE(90948)); t133230; });
return l_61139;
}
// function 54725
Value w9762(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61185 = c.fn->held_()[0];  const Value t133283 = listOf(c[0]); Value x_61192 = element(t133283, 0.0); Value y_61193 = element(t133283, 1.0); Value i_61194 = c[1]; 
return listed({Value((num(x_61192) * 0.9)), Value(({ double t133285 = (num(y_61193) - 0.16); (t133285 - (0.1 * num(({ const Value t133284[] = {s2_61185, add(Value(30.0), i_61194)}; call(G.hash_224, undefined, t133284, uint32_t(2)); })))); }))});
}
// liftstation 59932
Value w9852(const Call& c) { Globals& G = *now_; (void)c;     Value K_61824 = c[0]; Value i_61825 = c[1]; Value T4_61826 = c[2]; 
double dir_61827 = (less(({ const Value t134874 = T4_61826; ({ const Value t134875[] = {Value(1.0)}; invoke(t134874, NM(126), SITE(91842), t134875, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_61828 = f126(K_61824, T4_61826, made(SHAPE(1270), {Value(1.0), Value(dir_61827)})); const Value t134876 = K_61824; needObject(t134876); Value c2_61829 = get(t134876, NM(128), SITE(91843)); Value css12_61830 = get(t134876, NM(233), SITE(91844));
Value s0_61831 = ({ Value t134881 = get(i_61825, NM(77), SITE(91845)); add(t134881, Value(({ double t134880 = ({ Value t134879 = get(T4_61826, NM(83), SITE(91846)); (num(t134879) - num(({ const Value t134877 = K_61824; ({ const Value t134878[] = {get(i_61825, NM(77), SITE(91847)), get(i_61825, NM(108), SITE(91848))}; invoke(t134877, NM(296), SITE(91849), t134878, uint32_t(2)); }); }))); }); (t134880 / num(get(T4_61826, NM(235), SITE(91850)))); }))); }); double z1_61832 = Jmax(1200.0, (num(get(i_61825, NM(108), SITE(91851))) * 5.0)); double N8_61834 = 8.0; Value M7_61835 = ({ const Value t134882 = global(NM(154), SITE(91852)); ({ const Value t134883[] = {made(SHAPE(11), {Value((N8_61834 + 1.0))}), Value(function(w9854, "", 2, {Value(N8_61834), i_61825, Value(z1_61832), K_61824, s0_61831, Value(dir_61827)}, 2))}; invoke(t134882, NM(100), SITE(91853), t134883, uint32_t(2)); }); });
double top2_61836 = 1000000000.0;
for (Walk t134884(M7_61835); t134884.next();) { Value q2_61845 = t134884.now();
{
(void)(top2_61836 = ({ double t134885 = top2_61836; Jmin(t134885, num(get(q2_61845, NM(8), SITE(91854)))); }));
(void)({ const double t134886 = top2_61836; set(q2_61845, NM(188), Value(t134886), SITE(91855)); t134886; });
(void)({ const double t134887 = (equal(q2_61845, element(M7_61835, 0.0)) ? 9.8 : 13.0); set(q2_61845, NM(182), Value(t134887), SITE(91856)); t134887; });
(void)({ const double t134888 = (equal(q2_61845, element(M7_61835, 0.0)) ? 1.4 : 2.6); set(q2_61845, NM(4), Value(t134888), SITE(91857)); t134888; });
}
}

{
Value q2_61853 = element(M7_61835, N8_61834); double w_61854 = (9.0 * num(get(q2_61853, NM(235), SITE(91858)))); double h4_61855 = (5.0 * num(get(q2_61853, NM(235), SITE(91859))));
(void)({ const Value t134891 = ({ const Value t134889 = T4_61826; ({ const Value t134890[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t134889, NM(240), SITE(91860), t134890, uint32_t(1)); }); }); set(c2_61829, NM(25), t134891, SITE(91861)); t134891; });
(void)({ const Value t134892 = c2_61829; ({ const Value t134893[] = {Value((num(get(q2_61853, NM(7), SITE(91862))) - w_61854)), Value((num(get(q2_61853, NM(188), SITE(91863))) - h4_61855)), Value((2.0 * w_61854)), Value(h4_61855)}; invoke(t134892, NM(44), SITE(91864), t134893, uint32_t(4)); }); });
(void)({ const Value t134896 = ({ const Value t134894 = T4_61826; ({ const Value t134895[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t134894, NM(240), SITE(91865), t134895, uint32_t(1)); }); }); set(c2_61829, NM(25), t134896, SITE(91866)); t134896; });
(void)({ const Value t134897 = c2_61829; ({ const Value t134898[] = {Value((num(get(q2_61853, NM(7), SITE(91867))) - (w_61854 * 1.1))), Value((num(get(q2_61853, NM(188), SITE(91868))) - (h4_61855 * 1.5))), Value((2.2 * w_61854)), Value((h4_61855 * 0.55))}; invoke(t134897, NM(44), SITE(91869), t134898, uint32_t(4)); }); });
}
{ double e_61856 = (N8_61834 - 1.0);
for (; (e_61856 >= 0.0); (e_61856 = (e_61856 - 1.0))) {
{
Value q2_61857 = element(M7_61835, (e_61856 + 1.0));
if (((e_61856 + 1.0) < N8_61834)) {
{
(void)({ const Value t134900 = f9855(q2_61857, css12_61830, K_61824); set(c2_61829, NM(158), t134900, SITE(91870)); t134900; });
(void)({ const double t134901 = Jmax(0.8, (0.55 * num(get(q2_61857, NM(235), SITE(91871))))); set(c2_61829, NM(162), Value(t134901), SITE(91872)); t134901; });
(void)({ const Value t134902 = c2_61829; invoke(t134902, NM(159), SITE(91873), nullptr, uint32_t(0)); });
(void)({ const Value t134903 = c2_61829; ({ const Value t134904[] = {get(q2_61857, NM(7), SITE(91874)), get(q2_61857, NM(188), SITE(91875))}; invoke(t134903, NM(166), SITE(91876), t134904, uint32_t(2)); }); });
(void)({ const Value t134905 = c2_61829; ({ const Value t134906[] = {get(q2_61857, NM(7), SITE(91877)), Value(({ Value t134908 = get(q2_61857, NM(8), SITE(91878)); (num(t134908) - ({ Value t134907 = get(q2_61857, NM(182), SITE(91879)); (num(t134907) * num(get(q2_61857, NM(235), SITE(91880)))); })); }))}; invoke(t134905, NM(165), SITE(91881), t134906, uint32_t(2)); }); });
(void)({ const Value t134909 = c2_61829; ({ const Value t134910[] = {Value(({ Value t134912 = get(q2_61857, NM(7), SITE(91882)); (num(t134912) - ({ Value t134911 = get(q2_61857, NM(4), SITE(91883)); (num(t134911) * num(get(q2_61857, NM(235), SITE(91884)))); })); })), Value(({ Value t134914 = get(q2_61857, NM(8), SITE(91885)); (num(t134914) - ({ Value t134913 = get(q2_61857, NM(182), SITE(91886)); (num(t134913) * num(get(q2_61857, NM(235), SITE(91887)))); })); }))}; invoke(t134909, NM(166), SITE(91888), t134910, uint32_t(2)); }); });
(void)({ const Value t134915 = c2_61829; ({ const Value t134916[] = {({ Value t134918 = get(q2_61857, NM(7), SITE(91889)); add(t134918, Value(({ Value t134917 = get(q2_61857, NM(4), SITE(91890)); (num(t134917) * num(get(q2_61857, NM(235), SITE(91891)))); }))); }), Value(({ Value t134920 = get(q2_61857, NM(8), SITE(91892)); (num(t134920) - ({ Value t134919 = get(q2_61857, NM(182), SITE(91893)); (num(t134919) * num(get(q2_61857, NM(235), SITE(91894)))); })); }))}; invoke(t134915, NM(165), SITE(91895), t134916, uint32_t(2)); }); });
(void)({ const Value t134921 = c2_61829; invoke(t134921, NM(163), SITE(91896), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t134922 = f9855(element(M7_61835, e_61856), css12_61830, K_61824); set(c2_61829, NM(158), t134922, SITE(91897)); t134922; });
(void)({ const double t134923 = Jmax(0.6, (0.1 * num(get(element(M7_61835, e_61856), NM(235), SITE(91898))))); set(c2_61829, NM(162), Value(t134923), SITE(91899)); t134923; });
(void)({ const Value t134924 = c2_61829; invoke(t134924, NM(159), SITE(91900), nullptr, uint32_t(0)); });
for (Walk t134925(listed({Value((-1.0)), Value(1.0)})); t134925.next();) { Value o_61858 = t134925.now();
{ double g_61859 = 0.0;
for (; (g_61859 <= 8.0); (g_61859 = (g_61859 + 1.0))) {
(void)({ const Value t134927 = c2_61829; const Value t134928 = element(t134927, (truthy(g_61859) ? TX(102) : TX(103))); ({ Arr* t134929 = array(1); spread(t134929, ({ double t134930 = e_61856; f9856(t134930, (g_61859 / 8.0), o_61858, M7_61835); })); const Value t134929r = call(t134928, t134927, t134929->a, uint32_t(t134929->n)); keep(t134929); t134929r; }); });
} }
}
(void)({ const Value t134931 = c2_61829; invoke(t134931, NM(163), SITE(91901), nullptr, uint32_t(0)); });
if ((less(get(K_61824, NM(102), SITE(91902)), Value(8.0), 1) && less(get(K_61824, NM(102), SITE(91903)), Value(22.0), 0))) {
for (Walk t134932(listed({Value((-1.0)), Value(1.0)})); t134932.next();) { Value o_61860 = t134932.now();
{ double j_61861 = 1.0;
for (; (j_61861 >= 0.0); (j_61861 = (j_61861 - 1.0))) {
{
double v_61862 = Jmod((Jmod(({ double t134934 = ((num(o_61860) * num(get(K_61824, NM(123), SITE(91904)))) / 14.0); (t134934 + (j_61861 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t134935 = listOf(f9856(e_61856, v_61862, o_61860, M7_61835)); Value x_61863 = element(t134935, 0.0); Value y_61864 = element(t134935, 1.0); Value m3_61865 = ({ const Value t134936[] = {get(element(M7_61835, e_61856), NM(235), SITE(91905)), get(element(M7_61835, (e_61856 + 1.0)), NM(235), SITE(91906)), Value(v_61862)}; call(G.mix3_221, undefined, t134936, uint32_t(3)); });
if (less(m3_61865, Value(0.12), 0)) {
continue;
}
(void)({ const Value t134937 = get(P14_61828, NM(239), SITE(91907)); set(c2_61829, NM(158), t134937, SITE(91908)); t134937; });
(void)({ const double t134938 = Jmax(0.6, (0.1 * num(m3_61865))); set(c2_61829, NM(162), Value(t134938), SITE(91909)); t134938; });
(void)({ const Value t134939 = c2_61829; invoke(t134939, NM(159), SITE(91910), nullptr, uint32_t(0)); });
(void)({ const Value t134940 = c2_61829; ({ const Value t134941[] = {x_61863, y_61864}; invoke(t134940, NM(166), SITE(91911), t134941, uint32_t(2)); }); });
(void)({ const Value t134942 = c2_61829; ({ const Value t134943[] = {x_61863, add(y_61864, Value((1.5 * num(m3_61865))))}; invoke(t134942, NM(165), SITE(91912), t134943, uint32_t(2)); }); });
(void)({ const Value t134944 = c2_61829; invoke(t134944, NM(163), SITE(91913), nullptr, uint32_t(0)); });
(void)({ const Value t134947 = ({ const Value t134945 = T4_61826; ({ const Value t134946[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t134945, NM(240), SITE(91914), t134946, uint32_t(1)); }); }); set(c2_61829, NM(25), t134947, SITE(91915)); t134947; });
(void)({ const Value t134948 = c2_61829; ({ const Value t134949[] = {Value((num(x_61863) - (1.1 * num(m3_61865)))), add(y_61864, Value((1.5 * num(m3_61865)))), Value((2.2 * num(m3_61865))), Value((2.3 * num(m3_61865)))}; invoke(t134948, NM(44), SITE(91916), t134949, uint32_t(4)); }); });
(void)({ const Value t134957 = ({ const Value t134950[] = {({ const Value t134951 = K_61824; ({ const Value t134952[] = {({ const Value t134953 = get(K_61824, NM(171), SITE(91917)); ({ const Value t134954[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t134953, NM(267), SITE(91918), t134954, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t134955 = get(K_61824, NM(171), SITE(91919)); ({ const Value t134956[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t134955, NM(101), SITE(91920), t134956, uint32_t(4)); }); }))))}; invoke(t134951, NM(234), SITE(91921), t134952, uint32_t(3)); }); })}; call(css12_61830, undefined, t134950, uint32_t(1)); }); set(c2_61829, NM(25), t134957, SITE(91922)); t134957; });
(void)({ const Value t134958 = c2_61829; ({ const Value t134959[] = {Value((num(x_61863) - (0.9 * num(m3_61865)))), add(y_61864, Value((1.8 * num(m3_61865)))), Value((1.8 * num(m3_61865))), Value((0.9 * num(m3_61865)))}; invoke(t134958, NM(44), SITE(91923), t134959, uint32_t(4)); }); });
if (less(m3_61865, Value(1.2), 1)) {
{
(void)({ const Value t134960 = get(T4_61826, NM(48), SITE(91924)); set(c2_61829, NM(158), t134960, SITE(91925)); t134960; });
(void)({ const double t134961 = 0.7; set(c2_61829, NM(162), Value(t134961), SITE(91926)); t134961; });
(void)({ const Value t134962 = c2_61829; ({ const Value t134963[] = {Value((num(x_61863) - (1.1 * num(m3_61865)))), add(y_61864, Value((1.5 * num(m3_61865)))), Value((2.2 * num(m3_61865))), Value((2.3 * num(m3_61865)))}; invoke(t134962, NM(361), SITE(91927), t134963, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t134964 = P14_61828; ({ const Value t134965[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t134964, NM(245), SITE(91928), t134965, uint32_t(2)); }); });
(void)({ const Value t134966 = P14_61828; ({ const Value t134967[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t134968 = K_61824; ({ const Value t134969[] = {({ const Value t134970 = K_61824; ({ const Value t134971[] = {({ const Value t134972 = get(K_61824, NM(171), SITE(91929)); ({ const Value t134973[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t134972, NM(267), SITE(91930), t134973, uint32_t(1)); }); }), G.WARM4_392, Value((0.5 * num(({ const Value t134974 = get(K_61824, NM(171), SITE(91931)); ({ const Value t134975[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t134974, NM(101), SITE(91932), t134975, uint32_t(4)); }); }))))}; invoke(t134970, NM(234), SITE(91933), t134971, uint32_t(3)); }); })}; invoke(t134968, NM(233), SITE(91934), t134969, uint32_t(1)); }); })}; invoke(t134966, NM(245), SITE(91935), t134967, uint32_t(2)); }); });
(void)({ const Value t134976 = P14_61828; ({ const Value t134977[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_61825, NM(106), SITE(91936)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134976, NM(254), SITE(91937), t134977, uint32_t(10)); }); });
(void)({ const Value t134978 = P14_61828; ({ const Value t134979[] = {TX(7233), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t134978, NM(37), SITE(91938), t134979, uint32_t(5)); }); });
return undefined;
}
// flick 62134
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value K_62913 = c[0]; Value id_62914 = c[1]; 
if (less(({ const Value t137283[] = {id_62914, Value(3.0)}; call(G.hash_224, undefined, t137283, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_62915 = ({ double t137284 = (num(get(K_62913, NM(123), SITE(93398))) * 1.1); (t137284 + (num(id_62914) * 7.0)); }); double n3_62916 = std::floor((t_62915 * 9.0));
return Value(((less(({ const Value t137285[] = {id_62914, Value(5.0), Value((t_62915 * 0.4))}; call(G.noise_225, undefined, t137285, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t137286[] = {id_62914, Value(6.0), Value(n3_62916)}; call(G.hash_224, undefined, t137286, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// function 63207
Value w10177(const Call& c) { (void)c;   const Value T4_63364 = c.fn->held_()[0];  Value q2_63382 = c[0]; 
return ({ const Value t138805 = T4_63364; ({ const Value t138806[] = {q2_63382}; invoke(t138805, NM(240), SITE(94292), t138806, uint32_t(1)); }); });
}
// reservoir 63873
Value w10260(const Call& c) { Globals& G = *now_; (void)c;     Value X_63818 = c[0]; Value z_63819 = c[1]; Value base10_63820 = c[2]; Value k_63821 = c[3]; Value sd_63822 = c[4]; Value more7_63823 = restArgs(c, 5); 
Value h4_63824 = ({ Arr* t139844 = array(6); t139844->push(X_63818); t139844->push(z_63819); t139844->push(base10_63820); t139844->push(k_63821); t139844->push(sd_63822); spread(t139844, more7_63823); const Value t139844r = call(G.shore2_1950, undefined, t139844->a, uint32_t(t139844->n)); keep(t139844); t139844r; }); double up6_63825 = (num(h4_63824) - num(get(G.LEVEL4_1942, NM(1523), SITE(94975))));
if ((less(z_63819, Value(460.0), 0) || (up6_63825 < 4.0))) {
return h4_63824;
}
double w_63826 = ((num(z_63819) * 0.26) + 90.0); double a2_63827 = (1.0 - std::fabs(num(({ const Value t139845[] = {sd_63822, add(Value(1750.0), k_63821), Value((num(X_63818) / w_63826))}; call(G.noise_225, undefined, t139845, uint32_t(3)); })))); double b_63828 = (1.0 - std::fabs(num(({ const Value t139846[] = {sd_63822, add(Value(1755.0), k_63821), Value((num(X_63818) / (w_63826 * 0.34)))}; call(G.noise_225, undefined, t139846, uint32_t(3)); })))); double d_63829 = (1.0 - std::fabs(num(({ const Value t139847[] = {sd_63822, add(Value(1758.0), k_63821), Value((num(X_63818) / (w_63826 * 0.12)))}; call(G.noise_225, undefined, t139847, uint32_t(3)); }))));
return Value((num(h4_63824) - (Jmin((up6_63825 - 3.0), (w_63826 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_63827, 2.2))) - (((0.26 * b_63828) * b_63828) * a2_63827)) - ((0.12 * d_63829) * b_63828)))));
}
// palmtree 63944
Value w10281(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139923[] = {Value(6.0), G.palmtree_1960}; call(G.set4_1954, undefined, t139923, uint32_t(2)); });
}
// species 65629
Value w10363(const Call& c) { (void)c;     Value r_64143 = c[0]; 
return (less(r_64143, Value(0.5), 0) ? listed({TX(7538), Value(0.8), Value(2.0)}) : (less(r_64143, Value(0.72), 0) ? listed({TX(7744), Value(2.0), Value(4.6)}) : (less(r_64143, Value(0.86), 0) ? listed({TX(7540), Value(0.6), Value(1.4)}) : listed({TX(110), Value(0.7), Value(2.8)}))));
}
// fighter 65776
Value w10386(const Call& c) { (void)c;     Value P14_64271 = c[0]; Value a2_64272 = c[1]; Value b_64273 = c[2]; Value t140505 = c[3]; if (t140505.undef()) t140505 = Value(1.0); Value k_64274 = t140505; Value t140506 = c[4]; if (t140506.undef()) t140506 = Value(0.0); Value up6_64275 = t140506; 
Value R3_64276 = Value(function(w10387, "R3", 2, {a2_64272, up6_64275, k_64274, b_64273}, 2)); Value q2_64277 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t140507 = P14_64271; ({ const Value t140508[] = {({ const Value t140509 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t140510[] = {Value(function(w10388, "", 1, {R3_64276}, 2))}; invoke(t140509, NM(16), SITE(95363), t140510, uint32_t(1)); }); }), q2_64277}; invoke(t140507, NM(245), SITE(95364), t140508, uint32_t(2)); }); });
(void)({ const Value t140511 = P14_64271; ({ const Value t140512[] = {({ const Value t140513 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t140514[] = {Value(function(w10389, "", 1, {R3_64276}, 2))}; invoke(t140513, NM(16), SITE(95365), t140514, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t140511, NM(245), SITE(95366), t140512, uint32_t(2)); }); });
(void)({ const Value t140515 = P14_64271; ({ const Value t140516[] = {({ const Value t140517 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t140518[] = {Value(function(w10390, "", 1, {R3_64276}, 2))}; invoke(t140517, NM(16), SITE(95367), t140518, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t140515, NM(245), SITE(95368), t140516, uint32_t(2)); }); });
(void)({ const Value t140519 = P14_64271; ({ const Value t140520[] = {({ const Value t140521 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t140522[] = {Value(function(w10391, "", 1, {R3_64276}, 2))}; invoke(t140521, NM(16), SITE(95369), t140522, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t140519, NM(245), SITE(95370), t140520, uint32_t(3)); }); });
if (!truthy(up6_64275)) {
for (Walk t140523(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t140523.next();) { const Value t140524 = listOf(t140523.now()); Value x_64284 = element(t140524, 0.0); Value r_64285 = element(t140524, 1.0);
{
(void)({ const Value t140525 = P14_64271; ({ const Value t140526[] = {listed({listed({({ const Value t140527[] = {x_64284, Value(1.4)}; call(R3_64276, undefined, t140527, uint32_t(2)); }), ({ const Value t140528[] = {x_64284, r_64285}; call(R3_64276, undefined, t140528, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_64271, NM(235), SITE(95371)))) * num(k_64274))))}; invoke(t140525, NM(246), SITE(95372), t140526, uint32_t(3)); }); });
(void)({ const Value t140529 = P14_64271; ({ Arr* t140530 = array(4); spread(t140530, ({ const Value t140531[] = {x_64284, r_64285}; call(R3_64276, undefined, t140531, uint32_t(2)); })); t140530->push(Value((num(r_64285) * num(k_64274)))); t140530->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t140530->push(Value(false)); const Value t140530r = invoke(t140529, NM(231), SITE(95373), t140530->a, uint32_t(t140530->n)); keep(t140530); t140530r; }); });
}
}
}
return undefined;
}
// shed 65787
Value w10392(const Call& c) { (void)c;     Value P14_64286 = c[0]; Value a2_64287 = c[1]; Value b_64288 = c[2]; Value w_64289 = c[3]; Value h4_64290 = c[4]; Value q2_64291 = c[5]; Value roof4_64292 = c[6]; Value t140538 = c[7]; if (t140538.undef()) t140538 = Value(false); Value open11_64293 = t140538; 
(void)({ const Value t140539 = P14_64286; ({ const Value t140540[] = {a2_64287, b_64288, w_64289, h4_64290, q2_64291}; invoke(t140539, NM(82), SITE(95374), t140540, uint32_t(5)); }); });
(void)({ const Value t140541 = P14_64286; ({ const Value t140542[] = {listed({listed({Value((num(a2_64287) - 0.8)), Value((num(add(b_64288, h4_64290)) - 0.1))}), listed({add(a2_64287, Value((num(w_64289) / 2.0))), ({ Value t140543 = add(b_64288, h4_64290); add(t140543, Value((num(w_64289) * 0.16))); })}), listed({add(add(a2_64287, w_64289), Value(0.8)), Value((num(add(b_64288, h4_64290)) - 0.1))})}), ({ const Value t140544 = P14_64286; ({ const Value t140545[] = {roof4_64292}; invoke(t140544, NM(249), SITE(95375), t140545, uint32_t(1)); }); })}; invoke(t140541, NM(245), SITE(95376), t140542, uint32_t(2)); }); });
if (truthy(open11_64293)) {
(void)({ const Value t140546 = P14_64286; ({ const Value t140547[] = {add(a2_64287, Value((num(w_64289) * 0.12))), b_64288, Value((num(w_64289) * 0.76)), Value((num(h4_64290) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t140546, NM(82), SITE(95377), t140547, uint32_t(5)); }); });
}
return undefined;
}
// rockpile 65878
Value w10399(const Call& c) { Globals& G = *now_; (void)c;     Value K_64342 = c[0]; Value i_64343 = c[1]; Value T4_64344 = c[2]; 
Value P14_64345 = ({ const Value t140699[] = {K_64342, T4_64344, made(SHAPE(807), {Value(Jmax(1.0, ((1.5 / num(get(T4_64344, NM(235), SITE(95454)))) * 0.7)))})}; call(G.kit3_2039, undefined, t140699, uint32_t(3)); }); Value s2_64346 = get(i_64343, NM(106), SITE(95455)); Value l_64347 = Value(array());
{ double e_64348 = 0.0;
for (; (e_64348 < 15.0); (e_64348 = (e_64348 + 1.0))) {
{
double u_64349 = ((num(({ const Value t140701[] = {s2_64346, Value(e_64348)}; call(G.hash_224, undefined, t140701, uint32_t(2)); })) * 2.0) - 1.0); double v_64350 = Jpow(num(({ const Value t140702[] = {s2_64346, Value(e_64348), Value(1.0)}; call(G.hash_224, undefined, t140702, uint32_t(3)); })), 1.3); double w_64351 = (4.0 + (6.0 * num(({ const Value t140703[] = {s2_64346, Value(e_64348), Value(2.0)}; call(G.hash_224, undefined, t140703, uint32_t(3)); }))));
(void)({ const Value t140704 = l_64347; ({ const Value t140705[] = {listed({Value(((u_64349 * 20.0) * (1.0 - (0.5 * v_64350)))), Value((((v_64350 * 12.0) * (1.0 - (0.5 * std::fabs(u_64349)))) - 1.4)), Value(w_64351), Value((w_64351 * (0.6 + (0.35 * num(({ const Value t140706[] = {s2_64346, Value(e_64348), Value(3.0)}; call(G.hash_224, undefined, t140706, uint32_t(3)); })))))), Value(e_64348)})}; invoke(t140704, NM(2), SITE(95456), t140705, uint32_t(1)); }); });
}
} }
(void)({ const Value t140707 = l_64347; ({ const Value t140708[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t140707, NM(2), SITE(95457), t140708, uint32_t(4)); }); });
(void)({ const Value t140709 = l_64347; ({ const Value t140710[] = {listed({Value(1.0), Value(Jmin(9.0, (num(({ const Value t140711 = global(NM(14), SITE(95458)); ({ Arr* t140712 = array(1); spread(t140712, ({ const Value t140715 = ({ const Value t140713 = l_64347; ({ const Value t140714[] = {Value(function(w10400, "", 1, {}, 2))}; invoke(t140713, NM(52), SITE(95459), t140714, uint32_t(1)); }); }); ({ const Value t140716[] = {Value(function(w10401, "", 1, {}, 2))}; invoke(t140715, NM(16), SITE(95460), t140716, uint32_t(1)); }); })); const Value t140712r = invoke(t140711, NM(288), SITE(95461), t140712->a, uint32_t(t140712->n)); keep(t140712); t140712r; }); })) - 0.8))), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t140709, NM(2), SITE(95462), t140710, uint32_t(1)); }); });
(void)({ const Value t140717 = l_64347; ({ const Value t140718[] = {Value(function(w10402, "", 2, {}, 2))}; invoke(t140717, NM(67), SITE(95463), t140718, uint32_t(1)); }); });
for (Walk t140719(l_64347); t140719.next();) { const Value t140720 = listOf(t140719.now()); Value a2_64356 = element(t140720, 0.0); Value b_64357 = element(t140720, 1.0); Value w_64358 = element(t140720, 2.0); Value h4_64359 = element(t140720, 3.0); Value e_64360 = element(t140720, 4.0);
(void)({ const Value t140721[] = {K_64342, P14_64345, a2_64356, b_64357, w_64358, h4_64359, add(s2_64346, Value((num(e_64360) * 11.0))), ({ Value t140722 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t140722, Jmod(num(e_64360), 3.0)); })}; call(G.block3_2050, undefined, t140721, uint32_t(8)); });
}
return undefined;
}
// farmhouse 67075
Value w10511(const Call& c) { Globals& G = *now_; (void)c;     Value K_65071 = c[0]; Value i_65072 = c[1]; Value T4_65073 = c[2]; 
Value P14_65074 = ({ const Value t142841[] = {K_65071, T4_65073, made(SHAPE(183), {Value((less(({ const Value t142842 = T4_65073; ({ const Value t142843[] = {Value(1.0)}; invoke(t142842, NM(126), SITE(96736), t142843, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142841, uint32_t(3)); }); Value W8_65075 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t142844 = P14_65074; ({ const Value t142845[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W8_65075, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t142844, NM(253), SITE(96737), t142845, uint32_t(8)); }); });
(void)({ const Value t142846 = P14_65074; ({ const Value t142847[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W8_65075, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t142846, NM(151), SITE(96738), t142847, uint32_t(8)); }); });
(void)({ const Value t142848 = P14_65074; ({ const Value t142849[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_65072, NM(106), SITE(96739))}; invoke(t142848, NM(254), SITE(96740), t142849, uint32_t(9)); }); });
(void)({ const Value t142850 = P14_65074; ({ const Value t142851[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_65072, NM(106), SITE(96741)), Value(1.0))}; invoke(t142850, NM(254), SITE(96742), t142851, uint32_t(9)); }); });
(void)({ const Value t142852 = P14_65074; ({ const Value t142853[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_65072, NM(106), SITE(96743)), Value(2.0))}; invoke(t142852, NM(254), SITE(96744), t142853, uint32_t(9)); }); });
(void)({ const Value t142854 = P14_65074; ({ const Value t142855[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t142854, NM(245), SITE(96745), t142855, uint32_t(2)); }); });
(void)({ const Value t142856 = P14_65074; ({ const Value t142857[] = {({ const Value t142858 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t142859[] = {Value(function(w10512, "", 1, {}, 2))}; invoke(t142858, NM(16), SITE(96746), t142859, uint32_t(1)); }); }), W8_65075, Value(1.4)}; invoke(t142856, NM(246), SITE(96747), t142857, uint32_t(3)); }); });
(void)({ const Value t142860 = P14_65074; ({ const Value t142861[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t142860, NM(253), SITE(96748), t142861, uint32_t(8)); }); });
(void)({ const Value t142862 = P14_65074; ({ const Value t142863[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t142862, NM(82), SITE(96749), t142863, uint32_t(5)); }); });
(void)({ const Value t142864 = P14_65074; ({ const Value t142865[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W8_65075, Value(1.2)}; invoke(t142864, NM(246), SITE(96750), t142865, uint32_t(3)); }); });
(void)({ const Value t142866 = P14_65074; ({ const Value t142867[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t142866, NM(82), SITE(96751), t142867, uint32_t(5)); }); });
Value l_65076 = Value(array());
(void)({ const Value t142868 = P14_65074; ({ const Value t142869[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t142868, NM(246), SITE(96752), t142869, uint32_t(3)); }); });
Value w_65077 = ({ const Value t142870 = K_65071; ({ const Value t142871[] = {TX(7784), Value((0.6 + (num(({ const Value t142872 = get(get(K_65071, NM(120), SITE(96753)), NM(319), SITE(96754)); truthy(t142872) ? t142872 : Value(3.0); })) * 0.3)))}; invoke(t142870, NM(363), SITE(96755), t142871, uint32_t(2)); }); });
{ double e_65079 = 0.0;
for (; (e_65079 < 10.0); (e_65079 = (e_65079 + 1.0))) {
(void)({ const Value t142874 = l_65076; ({ const Value t142875[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_65077, Value((({ double t142876 = e_65079; (t142876 * G.TAU7_390); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_65077, Value((({ double t142877 = e_65079; (t142877 * G.TAU7_390); }) / 10.0))))))))})})}; invoke(t142874, NM(2), SITE(96756), t142875, uint32_t(1)); }); });
} }
(void)({ const Value t142878 = P14_65074; ({ const Value t142879[] = {l_65076, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t142878, NM(246), SITE(96757), t142879, uint32_t(3)); }); });
(void)({ const Value t142880 = P14_65074; ({ const Value t142881[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t142880, NM(245), SITE(96758), t142881, uint32_t(2)); }); });
for (Walk t142882(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t142882.next();) { const Value t142883 = listOf(t142882.now()); Value a2_65080 = element(t142883, 0.0); Value h4_65081 = element(t142883, 1.0);
(void)({ const Value t142884 = P14_65074; ({ const Value t142885[] = {a2_65080, Value((-0.4)), h4_65081, TX(82), Value(double(i32(num(a2_65080)) & i32(7.0)))}; invoke(t142884, NM(261), SITE(96759), t142885, uint32_t(5)); }); });
}
(void)({ const Value t142886[] = {K_65071, i_65072, Value((num(get(i_65072, NM(108), SITE(96760))) - 1.0)), listed({listed({Value(4.0), TX(1284), ({ Value t142887 = G.PAINT_2049; element(t142887, Jmod(num(get(i_65072, NM(106), SITE(96761))), 7.0)); })})})}; call(G.cars2_2046, undefined, t142886, uint32_t(4)); });
if (truthy(({ const Value t142888[] = {K_65071}; call(G.day6_2040, undefined, t142888, uint32_t(1)); }))) {
{
(void)({ const Value t142889 = K_65071; ({ const Value t142890[] = {TX(513), Value((num(get(i_65072, NM(77), SITE(96762))) - 3.0)), Value((num(get(i_65072, NM(108), SITE(96763))) - 1.0)), made(SHAPE(1649), {Value((-1.0)), TX(7785), Value((num(get(K_65071, NM(123), SITE(96764))) * 7.0))})}; invoke(t142889, NM(946), SITE(96765), t142890, uint32_t(4)); }); });
{ double e_65082 = 0.0;
for (; (e_65082 < 5.0); (e_65082 = (e_65082 + 1.0))) {
(void)({ const Value t142892 = P14_65074; ({ const Value t142893[] = {Value((12.6 + (e_65082 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t142894 = (num(get(K_65071, NM(123), SITE(96766))) * 2.0); (t142894 + e_65082); }))))), Value(0.8), Value(0.9), ({ Value t142895 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t142895, Jmod(e_65082, 3.0)); }), Value(false)}; invoke(t142892, NM(82), SITE(96767), t142893, uint32_t(6)); }); });
} }
(void)({ const Value t142896 = P14_65074; ({ const Value t142897[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_65074, NM(239), SITE(96768)), Value(0.8)}; invoke(t142896, NM(246), SITE(96769), t142897, uint32_t(3)); }); });
}
}
return undefined;
}
// blackbear 67846
Value w10604(const Call& c) { Globals& G = *now_; (void)c;     Value K_65568 = c[0]; Value q2_65569 = c[1]; Value T4_65570 = c[2]; 
Value g_65571 = ({ const Value t144029[] = {K_65568, Value(16.0), Value(0.5), ({ const Value t144030 = T4_65570; ({ const Value t144031[] = {Value(1.0)}; invoke(t144030, NM(126), SITE(97515), t144031, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t144029, uint32_t(4)); }); double n3_65572 = (less(({ const Value t144032 = T4_65570; ({ const Value t144033[] = {Value(2.0)}; invoke(t144032, NM(126), SITE(97516), t144033, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t144034 = K_65568; ({ const Value t144035[] = {TX(7627), ({ Value t144036 = get(q2_65569, NM(77), SITE(97517)); add(t144036, get(g_65571, NM(7), SITE(97518))); }), get(q2_65569, NM(108), SITE(97519)), made(SHAPE(1608), {({ const Value t144037 = get(g_65571, NM(114), SITE(97520)); truthy(t144037) ? t144037 : Value(1.0); }), Value((num(get(K_65568, NM(123), SITE(97521))) * 2.2)), TX(7828)})}; invoke(t144034, NM(946), SITE(97522), t144035, uint32_t(4)); }); });
{ double e_65573 = 0.0;
for (; (e_65573 < n3_65572); (e_65573 = (e_65573 + 1.0))) {
(void)({ const Value t144039 = K_65568; ({ const Value t144040[] = {TX(7627), Value(({ Value t144044 = ({ Value t144041 = get(q2_65569, NM(77), SITE(97523)); add(t144041, get(g_65571, NM(7), SITE(97524))); }); (num(t144044) - ({ double t144043 = (2.2 + (e_65573 * 1.1)); (t144043 * num(({ const Value t144042 = get(g_65571, NM(114), SITE(97525)); truthy(t144042) ? t144042 : Value(1.0); }))); })); })), get(q2_65569, NM(108), SITE(97526)), made(SHAPE(1687), {({ const Value t144045 = get(g_65571, NM(114), SITE(97527)); truthy(t144045) ? t144045 : Value(1.0); }), Value(({ double t144046 = (num(get(K_65568, NM(123), SITE(97528))) * 3.6); (t144046 + e_65573); })), TX(441), Value(0.5)})}; invoke(t144039, NM(946), SITE(97529), t144040, uint32_t(4)); }); });
} }
return undefined;
}
// blast 68136
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value K_65747 = c[0]; Value q2_65748 = c[1]; Value T4_65749 = c[2]; 
double t_65750 = Jmod(num(({ Value t144476 = get(K_65747, NM(123), SITE(97793)); add(t144476, Value((num(({ const Value t144474 = T4_65749; ({ const Value t144475[] = {Value(1.0)}; invoke(t144474, NM(126), SITE(97794), t144475, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_65751 = get(T4_65749, NM(7), SITE(97795)); Value m3_65752 = get(T4_65749, NM(235), SITE(97796));
if ((t_65750 > 30.0)) {
return undefined;
}
Value col_65753 = ({ const Value t144477 = K_65747; ({ const Value t144478[] = {get(get(K_65747, NM(171), SITE(97797)), NM(274), SITE(97798)), ({ const Value t144479 = get(K_65747, NM(171), SITE(97799)); ({ const Value t144480[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t144479, NM(267), SITE(97800), t144480, uint32_t(1)); }); }), Value(0.7)}; invoke(t144477, NM(234), SITE(97801), t144478, uint32_t(3)); }); });
{ double e_65754 = 0.0;
for (; (e_65754 < 9.0); (e_65754 = (e_65754 + 1.0))) {
{
Value u_65755 = ({ const Value t144482[] = {Value(((t_65750 - (e_65754 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t144482, uint32_t(3)); });
if (less(u_65755, Value(0.0), 2)) {
continue;
}
double h4_65756 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_65755) * 3.4))), 3.0))); double a2_65757 = ((e_65754 - 4.0) * 15.0);
(void)({ Value t144487 = get(K_65747, NM(128), SITE(97802)); Value t144488 = add(x_65751, Value(((a2_65757 + (26.0 * num(u_65755))) * num(m3_65752)))); double t144489 = ({ Value t144484 = get(T4_65749, NM(8), SITE(97803)); (num(t144484) - ((6.0 + (h4_65756 * (0.7 + (0.5 * num(({ const Value t144483[] = {Value(e_65754), Value(3.0)}; call(G.hash_224, undefined, t144483, uint32_t(2)); })))))) * num(m3_65752))); }); double t144490 = ((9.0 + (22.0 * num(u_65755))) * num(m3_65752)); double t144491 = ({ double t144486 = (0.62 * (1.0 - num(u_65755))); (t144486 * num(({ const Value t144485[] = {u_65755, Value(0.0), Value(0.02)}; call(G.ease_223, undefined, t144485, uint32_t(3)); }))); }); f66(t144487, t144488, Value(t144489), t144490, col_65753, Value(t144491), Value(e_65754)); });
}
} }
return undefined;
}
// gasruin 68349
Value w10664(const Call& c) { (void)c;     Value K_65905 = c[0]; Value q2_65906 = c[1]; Value T4_65907 = c[2]; 
Value P14_65908 = f126(K_65905, T4_65907, made(SHAPE(183), {Value((less(({ const Value t144875 = T4_65907; ({ const Value t144876[] = {Value(1.0)}; invoke(t144875, NM(126), SITE(98047), t144876, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_65909 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t144877 = P14_65908; ({ const Value t144878[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_65909}; invoke(t144877, NM(245), SITE(98048), t144878, uint32_t(2)); }); });
(void)({ const Value t144879 = P14_65908; ({ const Value t144880[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t144881 = K_65905; ({ const Value t144882[] = {({ const Value t144883 = get(K_65905, NM(171), SITE(98049)); ({ const Value t144884[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144883, NM(267), SITE(98050), t144884, uint32_t(1)); }); })}; invoke(t144881, NM(233), SITE(98051), t144882, uint32_t(1)); }); })}; invoke(t144879, NM(245), SITE(98052), t144880, uint32_t(2)); }); });
(void)({ const Value t144885 = P14_65908; ({ const Value t144886[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t144887 = K_65905; ({ const Value t144888[] = {({ const Value t144889 = get(K_65905, NM(171), SITE(98053)); ({ const Value t144890[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144889, NM(267), SITE(98054), t144890, uint32_t(1)); }); })}; invoke(t144887, NM(233), SITE(98055), t144888, uint32_t(1)); }); })}; invoke(t144885, NM(245), SITE(98056), t144886, uint32_t(2)); }); });
(void)({ const Value t144891 = P14_65908; ({ const Value t144892[] = {TX(4114), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t144891, NM(37), SITE(98057), t144892, uint32_t(7)); }); });
(void)({ const Value t144893 = P14_65908; ({ const Value t144894[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t144893, NM(82), SITE(98058), t144894, uint32_t(5)); }); });
(void)({ const Value t144895 = P14_65908; ({ const Value t144896[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t144895, NM(245), SITE(98059), t144896, uint32_t(2)); }); });
(void)({ const Value t144897 = P14_65908; ({ const Value t144898[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_65908, NM(239), SITE(98060)), Value(1.6)}; invoke(t144897, NM(246), SITE(98061), t144898, uint32_t(3)); }); });
(void)({ const Value t144899 = P14_65908; ({ const Value t144900[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t144899, NM(231), SITE(98062), t144900, uint32_t(4)); }); });
{ double e_65910 = 0.0;
for (; (e_65910 < 5.0); (e_65910 = (e_65910 + 1.0))) {
(void)({ const Value t144902 = P14_65908; ({ const Value t144903[] = {listed({listed({Value((1.0 + (e_65910 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_65910 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_65910 * 0.5))), Value(0.0)})}), w_65909, Value(false)}; invoke(t144902, NM(245), SITE(98063), t144903, uint32_t(3)); }); });
} }
return undefined;
}
// function 68937
Value w10719(const Call& c) { (void)c;   const double a2_66285 = num(c.fn->held_()[0]); const double w_66286 = num(c.fn->held_()[1]);  Value __66288 = c[0]; Value e_66289 = c[1]; 
return listed({listed({Value(a2_66285), Value((3.0 + (num(e_66289) * 0.5)))}), listed({Value((a2_66285 + w_66286)), Value((3.0 + (num(e_66289) * 0.5)))})});
}
// karoobush 69933
Value w10810(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146503[] = {Value(6.0), G.karoobush_2134}; call(G.set5_2114, undefined, t146503, uint32_t(2)); });
}
// each 70293
Value w10849(const Call& c) { (void)c;     Value j_66831 = c[0]; 
return made(SHAPE(149), {Value((equal(j_66831, Value(1.0)) ? 0.7 : 1.0))});
}
// each 70299
Value w10852(const Call& c) { (void)c;     Value j_66837 = c[0]; 
return made(SHAPE(1722), {Value(true), Value((truthy(j_66837) ? 0.5 : 1.0))});
}
// on13 70432
Value f10884(Value q3_66974, Value c2_66966, Value e_66968) { 
(void)({ const Value t146988 = c2_66966; invoke(t146988, NM(159), SITE(99212), nullptr, uint32_t(0)); });
(void)({ const Value t146989 = e_66968; ({ const Value t146990[] = {Value(function(w10885, "", 2, {c2_66966}, 2))}; invoke(t146989, NM(21), SITE(99213), t146990, uint32_t(1)); }); });
(void)({ const Value t146991 = c2_66966; invoke(t146991, NM(164), SITE(99214), nullptr, uint32_t(0)); });
(void)({ const Value t146992 = q3_66974; set(c2_66966, NM(25), t146992, SITE(99215)); t146992; });
(void)({ const Value t146993 = c2_66966; invoke(t146993, NM(161), SITE(99216), nullptr, uint32_t(0)); });
return undefined;
}
// bend3 70737
Value f10927(Value l_67195) { 
Value o_67196 = listed({element(l_67195, 0.0)});
const Value t147799 = listOf(element(l_67195, 0.0)); Value x_67197 = element(t147799, 0.0); Value y_67198 = element(t147799, 1.0);
for (Walk t147800(({ const Value t147802 = l_67195; ({ const Value t147803[] = {Value(1.0)}; invoke(t147802, NM(211), SITE(99704), t147803, uint32_t(1)); }); })); t147800.next();) { const Value t147801 = listOf(t147800.now()); Value a2_67199 = element(t147801, 0.0); Value b_67200 = element(t147801, 1.0); Value e_67201 = element(t147801, 2.0); Value g_67202 = element(t147801, 3.0);
{
{ double i_67203 = 1.0;
for (; (i_67203 < 7.0); (i_67203 = (i_67203 + 1.0))) {
{
double u_67204 = (i_67203 / 6.0); double w_67205 = (1.0 - u_67204);
(void)({ const Value t147805 = o_67196; ({ const Value t147806[] = {listed({Value(({ double t147808 = ({ double t147807 = ((w_67205 * w_67205) * num(x_67197)); (t147807 + (((2.0 * w_67205) * u_67204) * num(a2_67199))); }); (t147808 + ((u_67204 * u_67204) * num(e_67201))); })), Value(({ double t147810 = ({ double t147809 = ((w_67205 * w_67205) * num(y_67198)); (t147809 + (((2.0 * w_67205) * u_67204) * num(b_67200))); }); (t147810 + ((u_67204 * u_67204) * num(g_67202))); }))})}; invoke(t147805, NM(2), SITE(99705), t147806, uint32_t(1)); }); });
}
} }
(void)({ const Value t147811 = listed({e_67201, g_67202}); const Value t147812 = listOf(t147811); x_67197 = element(t147812, 0.0); y_67198 = element(t147812, 1.0); t147811; });
}
}
return o_67196;
}
// farm 71124
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value K_67443 = c[0]; Value i_67444 = c[1]; Value T4_67445 = c[2]; 
if (!truthy(({ const Value t148484[] = {K_67443, i_67444, Value((-50.0)), Value(50.0)}; call(G.wide2_2179, undefined, t148484, uint32_t(4)); }))) {
return undefined;
}
Value white2_67446 = ({ const Value t148485 = T4_67445; ({ const Value t148486[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t148485, NM(240), SITE(100188), t148486, uint32_t(1)); }); }); Value th2_67447 = ({ const Value t148487 = T4_67445; ({ const Value t148488[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t148487, NM(240), SITE(100189), t148488, uint32_t(1)); }); }); Value lit6_67448 = ({ const Value t148489[] = {K_67443, get(i_67444, NM(106), SITE(100190))}; call(G.inside6_2177, undefined, t148489, uint32_t(2)); }); Value P14_67449 = ({ const Value t148490[] = {K_67443, i_67444, T4_67445}; call(G.at5_2178, undefined, t148490, uint32_t(3)); });
for (Walk t148491(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t148491.next();) { const Value t148492 = listOf(t148491.now()); Value a2_67451 = element(t148492, 0.0); Value h4_67452 = element(t148492, 1.0);
(void)({ Value t148493 = add(get(i_67444, NM(77), SITE(100191)), a2_67451); Value t148494 = add(get(i_67444, NM(108), SITE(100192)), Value(3.0)); Value t148495 = add(get(i_67444, NM(106), SITE(100193)), a2_67451); f2606(K_67443, TX(7997), t148493, t148494, h4_67452, t148495, get(T4_67445, NM(240), SITE(100194)), undefined, undefined); });
}
(void)({ const Value t148496 = P14_67449; ({ const Value t148497[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_67447}; invoke(t148496, NM(245), SITE(100195), t148497, uint32_t(2)); }); });
(void)({ const Value t148498 = P14_67449; ({ const Value t148499[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_67446}; invoke(t148498, NM(82), SITE(100196), t148499, uint32_t(5)); }); });
for (Walk t148500(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t148500.next();) { Value x_67453 = t148500.now();
{
double c2_67454 = (truthy(x_67453) ? 0.8 : 1.15);
(void)({ const Value t148501 = P14_67449; ({ const Value t148502[] = {listed({listed({Value((num(x_67453) - (2.6 * c2_67454))), Value(3.0)}), listed({Value((num(x_67453) - (2.5 * c2_67454))), Value(4.0)}), listed({Value((num(x_67453) - (1.9 * c2_67454))), Value(4.3)}), listed({Value((num(x_67453) - (1.8 * c2_67454))), Value(5.4)}), listed({Value((num(x_67453) - (1.1 * c2_67454))), Value(5.7)}), listed({Value((num(x_67453) - (0.8 * c2_67454))), Value(6.8)}), listed({x_67453, Value(7.3)}), listed({add(x_67453, Value((0.8 * c2_67454))), Value(6.8)}), listed({add(x_67453, Value((1.1 * c2_67454))), Value(5.7)}), listed({add(x_67453, Value((1.8 * c2_67454))), Value(5.4)}), listed({add(x_67453, Value((1.9 * c2_67454))), Value(4.3)}), listed({add(x_67453, Value((2.5 * c2_67454))), Value(4.0)}), listed({add(x_67453, Value((2.6 * c2_67454))), Value(3.0)})}), white2_67446}; invoke(t148501, NM(245), SITE(100197), t148502, uint32_t(2)); }); });
(void)({ const Value t148503 = P14_67449; ({ const Value t148504[] = {Value((num(x_67453) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t148505 = K_67443; ({ const Value t148506[] = {({ const Value t148507 = K_67443; ({ const Value t148508[] = {({ const Value t148509 = get(K_67443, NM(171), SITE(100198)); ({ const Value t148510[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t148509, NM(267), SITE(100199), t148510, uint32_t(1)); }); }), G.WARM10_2147, lit6_67448}; invoke(t148507, NM(234), SITE(100200), t148508, uint32_t(3)); }); })}; invoke(t148505, NM(233), SITE(100201), t148506, uint32_t(1)); }); })}; invoke(t148503, NM(82), SITE(100202), t148504, uint32_t(5)); }); });
}
}
for (Walk t148511(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t148511.next();) { Value x_67455 = t148511.now();
(void)({ const Value t148512 = P14_67449; ({ const Value t148513[] = {x_67455, Value(0.9), Value(1.1), Value(1.6), ({ const Value t148514 = K_67443; ({ const Value t148515[] = {({ const Value t148516 = K_67443; ({ const Value t148517[] = {({ const Value t148518 = get(K_67443, NM(171), SITE(100203)); ({ const Value t148519[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t148518, NM(267), SITE(100204), t148519, uint32_t(1)); }); }), G.WARM10_2147, Value((less(({ const Value t148520 = T4_67445; ({ const Value t148521[] = {add(x_67455, Value(40.0))}; invoke(t148520, NM(126), SITE(100205), t148521, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_67448)) : 0.0))}; invoke(t148516, NM(234), SITE(100206), t148517, uint32_t(3)); }); })}; invoke(t148514, NM(233), SITE(100207), t148515, uint32_t(1)); }); })}; invoke(t148512, NM(82), SITE(100208), t148513, uint32_t(5)); }); });
}
(void)({ const Value t148522 = P14_67449; ({ const Value t148523[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t148524 = T4_67445; ({ const Value t148525[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t148524, NM(240), SITE(100209), t148525, uint32_t(1)); }); })}; invoke(t148522, NM(82), SITE(100210), t148523, uint32_t(5)); }); });
(void)({ const Value t148526 = P14_67449; ({ const Value t148527[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t148528 = T4_67445; ({ const Value t148529[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t148528, NM(240), SITE(100211), t148529, uint32_t(1)); }); })}; invoke(t148526, NM(82), SITE(100212), t148527, uint32_t(5)); }); });
Value Q2_67450 = ({ const Value t148530[] = {K_67443, i_67444, T4_67445, Value(42.0)}; call(G.at5_2178, undefined, t148530, uint32_t(4)); });
(void)({ const Value t148531[] = {K_67443, Q2_67450, get(T4_67445, NM(240), SITE(100213)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2181, undefined, t148531, uint32_t(5)); });
(void)({ const Value t148532[] = {K_67443, Q2_67450, get(T4_67445, NM(240), SITE(100214)), Value(2.6), Value(7.0)}; call(G.dam_2182, undefined, t148532, uint32_t(5)); });
{ double j_67456 = 0.0;
for (; (j_67456 < 6.0); (j_67456 = (j_67456 + 1.0))) {
(void)({ const Value t148534 = K_67443; ({ const Value t148535[] = {TX(1235), Value(({ double t148536 = (num(get(i_67444, NM(77), SITE(100215))) - 44.0); (t148536 + (j_67456 * 2.4)); })), Value((num(get(i_67444, NM(108), SITE(100216))) - 2.0)), made(SHAPE(1753), {Value((truthy(double(i32(j_67456) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7993), TX(7993)})}; invoke(t148534, NM(946), SITE(100217), t148535, uint32_t(4)); }); });
} }
(void)({ const Value t148537 = K_67443; ({ const Value t148538[] = {made(SHAPE(434), {TX(1284), add(get(i_67444, NM(77), SITE(100218)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7777), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67444, NM(108), SITE(100219))) - 2.0)), get(get(K_67443, NM(119), SITE(100220)), NM(40), SITE(100221))}; invoke(t148537, NM(1475), SITE(100222), t148538, uint32_t(3)); }); });
return undefined;
}
// taxirank 71435
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value K_67630 = c[0]; Value i_67631 = c[1]; Value T4_67632 = c[2]; 
if (!truthy(({ const Value t149130[] = {K_67630, i_67631, Value((-30.0)), Value(30.0)}; call(G.wide2_2179, undefined, t149130, uint32_t(4)); }))) {
return undefined;
}
Value P14_67633 = ({ const Value t149131[] = {K_67630, i_67631, T4_67632}; call(G.at5_2178, undefined, t149131, uint32_t(3)); }); Value n3_67634 = ({ const Value t149132[] = {K_67630, get(i_67631, NM(106), SITE(100668))}; call(G.lamp4_2142, undefined, t149132, uint32_t(2)); });
{ double e_67635 = 0.0;
for (; (e_67635 < 7.0); (e_67635 = (e_67635 + 1.0))) {
(void)({ const Value t149134 = K_67630; ({ const Value t149135[] = {made(SHAPE(1750), {TX(1051), Value(({ double t149137 = ({ double t149136 = (num(get(i_67631, NM(77), SITE(100669))) - 21.0); (t149136 + (e_67635 * 6.4)); }); (t149137 + double(i32(e_67635) & i32(1.0))); })), Value(((Jmod(e_67635, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t149140 = listed({TX(7745), TX(7745), TX(8003), TX(8004)}); element(t149140, double(i32((num(({ const Value t149138 = T4_67632; ({ const Value t149139[] = {Value(e_67635)}; invoke(t149138, NM(126), SITE(100670), t149139, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t149141 = T4_67632; ({ const Value t149142[] = {Value((e_67635 + 10.0))}; invoke(t149141, NM(126), SITE(100671), t149142, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7978) : null)}), ({ Value t149143 = add(get(i_67631, NM(108), SITE(100672)), Value(1.0)); add(t149143, Value((Jmod(e_67635, 2.0) * 3.0))); }), get(get(K_67630, NM(119), SITE(100673)), NM(40), SITE(100674))}; invoke(t149134, NM(1475), SITE(100675), t149135, uint32_t(3)); }); });
} }
(void)({ const Value t149144 = P14_67633; ({ const Value t149145[] = {({ const Value t149146 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t149147[] = {Value(function(w11001, "", 1, {}, 2))}; invoke(t149146, NM(16), SITE(100676), t149147, uint32_t(1)); }); }), ({ const Value t149148 = T4_67632; ({ const Value t149149[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t149148, NM(240), SITE(100677), t149149, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_67633, NM(235), SITE(100678))))))}; invoke(t149144, NM(246), SITE(100679), t149145, uint32_t(3)); }); });
(void)({ const Value t149150 = P14_67633; ({ const Value t149151[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t149152 = T4_67632; ({ const Value t149153[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t149152, NM(240), SITE(100680), t149153, uint32_t(1)); }); })}; invoke(t149150, NM(245), SITE(100681), t149151, uint32_t(2)); }); });
if (less(n3_67634, Value(0.01), 1)) {
for (Walk t149154(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t149154.next();) { Value a2_67637 = t149154.now();
(void)({ const Value t149155[] = {K_67630, ({ const Value t149156 = P14_67633; ({ const Value t149157[] = {a2_67637}; invoke(t149156, NM(83), SITE(100682), t149157, uint32_t(1)); }); }), ({ const Value t149158 = P14_67633; ({ const Value t149159[] = {Value(4.1)}; invoke(t149158, NM(241), SITE(100683), t149159, uint32_t(1)); }); }), Value((4.0 * num(get(P14_67633, NM(235), SITE(100684))))), G.WARM10_2147, Value((0.4 * num(n3_67634)))}; call(G.glow_1890, undefined, t149155, uint32_t(6)); });
}
}
(void)({ const Value t149160 = P14_67633; ({ const Value t149161[] = {TX(8005), Value(0.0), Value(4.5), Value(0.66), ({ const Value t149162 = K_67630; ({ const Value t149163[] = {G.WHITE10_2146, Value(0.9)}; invoke(t149162, NM(233), SITE(100685), t149163, uint32_t(2)); }); })}; invoke(t149160, NM(37), SITE(100686), t149161, uint32_t(5)); }); });
{ double j_67638 = 0.0;
for (; (j_67638 < 9.0); (j_67638 = (j_67638 + 1.0))) {
(void)({ const Value t149165 = K_67630; ({ const Value t149166[] = {Value(({ double t149170 = ({ double t149167 = (num(get(i_67631, NM(77), SITE(100687))) - 22.0); (t149167 + (j_67638 * 5.2)); }); (t149170 + (num(({ const Value t149168 = T4_67632; ({ const Value t149169[] = {Value((30.0 + j_67638))}; invoke(t149168, NM(126), SITE(100688), t149169, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_67631, NM(108), SITE(100689))) - 1.0)), ({ Obj* t149171 = object(4); copyInto(t149171, ({ const Value t149172 = K_67630; ({ const Value t149173[] = {Value(Jmod(num(({ Value t149174 = get(i_67631, NM(106), SITE(100690)); add(t149174, Value(j_67638)); })), 97.0))}; invoke(t149172, NM(353), SITE(100691), t149173, uint32_t(1)); }); })); t149171->put(NM(113), ({ Value t149175 = listed({TX(61), TX(959), TX(59), TX(61), TX(866)}); element(t149175, Jmod(j_67638, 5.0)); })); t149171->put(NM(57), ((Jmod(j_67638, 4.0) == 3.0) ? TX(72) : ({ 0.0; undefined; }))); t149171->put(NM(114), Value((truthy(double(i32(j_67638) & i32(1.0))) ? (-1.0) : 1.0))); Value{t149171}; })}; invoke(t149165, NM(125), SITE(100692), t149166, uint32_t(3)); }); });
} }
return undefined;
}
// function 72113
Value w11042(const Call& c) { (void)c;   const Value K_67842 = c.fn->held_()[0]; const Value c2_67848 = c.fn->held_()[1]; const Value i_67843 = c.fn->held_()[2];  Value X_67861 = c[0]; Value z_67862 = c[1]; Value o_67863 = c[2]; 
return f11041(X_67861, z_67862, Value(function(w11043, "", 0, {K_67842, X_67861, z_67862, o_67863}, 2)), c2_67848, K_67842, i_67843);
}
// pagoda 73859
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K_68510 = c[0]; Value i_68511 = c[1]; Value T4_68512 = c[2]; 
const Value t151362 = T4_68512; needObject(t151362); Value r_68513 = get(t151362, NM(126), SITE(101985)); double n3_68514 = (less(({ const Value t151363[] = {Value(1.0)}; call(r_68513, undefined, t151363, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_68515 = ({ Value t151365 = get(T4_68512, NM(235), SITE(101986)); (num(t151365) * (1.0 + (0.4 * num(({ const Value t151364[] = {Value(2.0)}; call(r_68513, undefined, t151364, uint32_t(1)); }))))); }); Value P14_68516 = ({ const Value t151366[] = {K_68510, get(T4_68512, NM(83), SITE(101987)), add(get(T4_68512, NM(8), SITE(101988)), Value(1.0)), Value(m3_68515), get(T4_68512, NM(48), SITE(101989))}; call(G.pen5_2238, undefined, t151366, uint32_t(5)); }); Value wall4_68517 = ({ const Value t151367 = T4_68512; ({ const Value t151368[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t151367, NM(240), SITE(101990), t151368, uint32_t(1)); }); }); Value roof4_68518 = ({ const Value t151369 = T4_68512; ({ const Value t151370[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t151369, NM(240), SITE(101991), t151370, uint32_t(1)); }); }); Value red_68519 = ({ const Value t151371 = T4_68512; ({ const Value t151372[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t151371, NM(240), SITE(101992), t151372, uint32_t(1)); }); }); const Value t151373 = K_68510; needObject(t151373); Value c2_68520 = get(t151373, NM(128), SITE(101993));
(void)({ const double t151374 = 0.9; set(c2_68520, NM(162), Value(t151374), SITE(101994)); t151374; });
(void)({ const Value t151375 = P14_68516; ({ const Value t151376[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t151377 = T4_68512; ({ const Value t151378[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t151377, NM(240), SITE(101995), t151378, uint32_t(1)); }); })}; invoke(t151375, NM(82), SITE(101996), t151376, uint32_t(5)); }); });
for (Walk t151379(listed({Value((-1.0)), Value(1.0)})); t151379.next();) { Value d_68523 = t151379.now();
{
(void)({ const Value t151380 = P14_68516; ({ const Value t151381[] = {Value(((num(d_68523) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_68517}; invoke(t151380, NM(82), SITE(101997), t151381, uint32_t(5)); }); });
(void)({ const Value t151382 = P14_68516; ({ const Value t151383[] = {listed({listed({Value(((num(d_68523) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_68523) * 15.0) - 5.0)), Value(3.1), Value(((num(d_68523) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_68523) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_68523) * 15.0) + 5.0)), Value(3.1), Value(((num(d_68523) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_68523) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_68523) * 15.0) - 5.4)), Value(2.7)})}), roof4_68518}; invoke(t151382, NM(481), SITE(101998), t151383, uint32_t(2)); }); });
}
}
Box* y_68521 = box(Value(1.2)); Box* w_68522 = box(Value(5.4));
{ double e_68524 = 0.0;
for (; (e_68524 < n3_68514); (e_68524 = (e_68524 + 1.0))) {
{
double h4_68525 = (3.0 - (e_68524 * 0.16));
(void)({ const Value t151385 = P14_68516; ({ const Value t151386[] = {Value((-num(w_68522->v))), y_68521->v, Value((num(w_68522->v) * 2.0)), Value(h4_68525), wall4_68517}; invoke(t151385, NM(82), SITE(101999), t151386, uint32_t(5)); }); });
(void)({ const Value t151387 = P14_68516; ({ const Value t151388[] = {Value(((-num(w_68522->v)) * 0.32)), add(y_68521->v, Value(0.2)), Value((num(w_68522->v) * 0.64)), Value((h4_68525 * 0.72)), ({ const Value t151389[] = {K_68510, ({ const Value t151390[] = {Value((20.0 + e_68524))}; call(r_68513, undefined, t151390, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t151389, uint32_t(3)); })}; invoke(t151387, NM(82), SITE(102000), t151388, uint32_t(5)); }); });
if ((m3_68515 > 2.0)) {
(void)({ const Value t151391 = P14_68516; ({ const Value t151392[] = {({ const Value t151393 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t151394[] = {Value(function(w11203, "", 1, {Value(reinterpret_cast<uint64_t>(w_68522), 0), Value(reinterpret_cast<uint64_t>(y_68521), 0), Value(h4_68525)}, 2))}; invoke(t151393, NM(16), SITE(102001), t151394, uint32_t(1)); }); }), red_68519, Value(Jmax(1.0, (0.2 * m3_68515)))}; invoke(t151391, NM(246), SITE(102002), t151392, uint32_t(3)); }); });
}
(void)({ const Value t151395 = P14_68516; ({ const Value t151396[] = {listed({listed({Value(((-num(w_68522->v)) - 2.2)), add(add(y_68521->v, Value(h4_68525)), Value(0.9))}), listed({Value(((-num(w_68522->v)) - 0.6)), add(add(y_68521->v, Value(h4_68525)), Value(0.1)), Value(((-num(w_68522->v)) + 0.5)), add(add(y_68521->v, Value(h4_68525)), Value(1.5))}), listed({Value((num(w_68522->v) - 0.5)), add(add(y_68521->v, Value(h4_68525)), Value(1.5))}), listed({add(w_68522->v, Value(0.6)), add(add(y_68521->v, Value(h4_68525)), Value(0.1)), add(w_68522->v, Value(2.2)), add(add(y_68521->v, Value(h4_68525)), Value(0.9))}), listed({add(w_68522->v, Value(0.8)), Value((num(add(y_68521->v, Value(h4_68525))) - 0.3))}), listed({Value(((-num(w_68522->v)) - 0.8)), Value((num(add(y_68521->v, Value(h4_68525))) - 0.3))})}), roof4_68518}; invoke(t151395, NM(481), SITE(102003), t151396, uint32_t(2)); }); });
(void)(y_68521->v = add(y_68521->v, Value((h4_68525 + 1.3))));
(void)(w_68522->v = Value((num(w_68522->v) * 0.84)));
}
} }
(void)({ const Value t151397 = P14_68516; ({ const Value t151398[] = {listed({listed({listed({Value(0.0), y_68521->v}), listed({Value(0.0), add(y_68521->v, Value(4.0))})})}), ({ const Value t151399 = T4_68512; ({ const Value t151400[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t151399, NM(240), SITE(102004), t151400, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_68515)))}; invoke(t151397, NM(246), SITE(102005), t151398, uint32_t(3)); }); });
(void)({ const Value t151401 = P14_68516; ({ const Value t151402[] = {Value(0.0), add(y_68521->v, Value(1.4)), Value(0.5), ({ const Value t151403 = T4_68512; ({ const Value t151404[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t151403, NM(240), SITE(102006), t151404, uint32_t(1)); }); })}; invoke(t151401, NM(231), SITE(102007), t151402, uint32_t(4)); }); });
if (less(get(get(K_68510, NM(171), SITE(102008)), NM(203), SITE(102009)), Value(0.01), 1)) {
{
(void)({ const Value t151405[] = {K_68510, ({ const Value t151406 = P14_68516; ({ const Value t151407[] = {Value(0.0)}; invoke(t151406, NM(83), SITE(102010), t151407, uint32_t(1)); }); }), ({ const Value t151408 = P14_68516; ({ const Value t151409[] = {Value((num(y_68521->v) * 0.5))}; invoke(t151408, NM(241), SITE(102011), t151409, uint32_t(1)); }); }), Value(((num(y_68521->v) * 0.6) * m3_68515)), G.WARM12_2229, Value((0.14 * num(get(get(K_68510, NM(171), SITE(102012)), NM(203), SITE(102013)))))}; call(G.glow2_2239, undefined, t151405, uint32_t(6)); });
}
}
return undefined;
}
// top2 74958
double f11283(double a2_69322) { 
double u_69323 = ((a2_69322 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_69323) * (1.0 - u_69323)));
}
// toddy 75422
Value w11309(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69455 = c[0]; 
double b_69456 = ((num(({ const Value t154260[] = {s2_69455, Value(1.0)}; call(G.hash_224, undefined, t154260, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_69457 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_69456)), Value(0.4)}), listed({Value(((-0.013) + b_69456)), Value(0.84)}), listed({Value((0.013 + b_69456)), Value(0.84)}), listed({Value((0.012 + b_69456)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_69458 = listed({bark2_69457, ({ const Value t154261[] = {s2_69455, Value(b_69456), Value(0.87), Value(0.13)}; call(G.fan_2313, undefined, t154261, uint32_t(4)); }), ({ const Value t154262[] = {add(s2_69455, Value(3.0)), Value((b_69456 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2313, undefined, t154262, uint32_t(5)); }), ({ const Value t154263[] = {add(s2_69455, Value(5.0)), Value((b_69456 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2313, undefined, t154263, uint32_t(5)); })}); Value g_69459 = ({ const Value t154264[] = {m3_69458}; call(G.many3_2248, undefined, t154264, uint32_t(1)); });
(void)({ const Value t154265 = bark2_69457; set(g_69459, NM(209), t154265, SITE(103968)); t154265; });
(void)({ const double t154266 = 13.0; set(g_69459, NM(1419), Value(t154266), SITE(103969)); t154266; });
(void)({ const Value t154267 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_69456)), Value(0.74)}), listed({Value(((-0.12) + b_69456)), Value(0.8)}), listed({Value(((-0.11) + b_69456)), Value(0.92)}), listed({Value(b_69456), Value(1.0)}), listed({Value((0.11 + b_69456)), Value(0.92)}), listed({Value((0.12 + b_69456)), Value(0.8)}), listed({Value((0.012 + b_69456)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_69459, NM(337), t154267, SITE(103970)); t154267; });
return g_69459;
}
// treefern 75451
Value w11314(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154295[] = {Value(4.0), ({ const Value t154296[] = {G.treefern_2316}; call(G.mid3_2263, undefined, t154296, uint32_t(1)); })}; call(G.set6_2246, undefined, t154295, uint32_t(2)); });
}
// tinlake 76611
Value w11376(const Call& c) { Globals& G = *now_; (void)c;     Value K_69948 = c[0]; Value i_69949 = c[1]; Value T4_69950 = c[2]; 
const Value t155730 = K_69948; needObject(t155730); Value c2_69951 = get(t155730, NM(128), SITE(104793)); Value L3_69952 = get(t155730, NM(171), SITE(104794)); Value css12_69953 = get(t155730, NM(233), SITE(104795)); Value mixc16_69954 = get(t155730, NM(234), SITE(104796)); const Value t155731 = T4_69950; needObject(t155731); Value r_69955 = get(t155731, NM(126), SITE(104797)); Value X_69956 = get(i_69949, NM(77), SITE(104798)); double zf_69957 = 118.0; double zn_69958 = 57.0; Value H6_69959 = ({ const Value t155732 = get(K_69948, NM(78), SITE(104799)); ({ const Value t155733[] = {X_69956, Value(72.0)}; invoke(t155732, NM(53), SITE(104800), t155733, uint32_t(2)); }); }); Value sd_69960 = get(get(K_69948, NM(119), SITE(104801)), NM(106), SITE(104802)); Value pale2_69963 = ({ const Value t155734 = T4_69950; ({ const Value t155735[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t155734, NM(240), SITE(104803), t155735, uint32_t(1)); }); }); Value y02_69964 = element(f11377(0.0, Value(zf_69957), K_69948, X_69956, H6_69959), 1.0); Value y12_69965 = element(f11377(0.0, Value(zn_69958), K_69948, X_69956, H6_69959), 1.0); double m3_69966 = ({ Value t155736 = get(K_69948, NM(181), SITE(104804)); (num(t155736) / num(add(Value(zf_69957), get(K_69948, NM(285), SITE(104805))))); });
{
Value Q2_69982 = ({ const Value t155737[] = {K_69948, ({ const Value t155738 = K_69948; ({ const Value t155739[] = {X_69956, Value(zf_69957)}; invoke(t155738, NM(296), SITE(104806), t155739, uint32_t(2)); }); }), y02_69964, Value(m3_69966), get(T4_69950, NM(48), SITE(104807))}; call(G.pen5_2238, undefined, t155737, uint32_t(5)); });
(void)({ const double t155740 = 0.8; set(c2_69951, NM(162), Value(t155740), SITE(104808)); t155740; });
for (Walk t155741(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t155741.next();) { const Value t155742 = listOf(t155741.now()); Value a2_69983 = element(t155742, 0.0); Value w_69984 = element(t155742, 1.0); Value h4_69985 = element(t155742, 2.0);
{
double h1_69986 = (num(h4_69985) * (0.7 + (0.5 * num(({ const Value t155743[] = {add(a2_69983, Value(90.0))}; call(r_69955, undefined, t155743, uint32_t(1)); })))));
(void)({ const Value t155744 = Q2_69982; ({ const Value t155745[] = {listed({listed({Value((num(a2_69983) - num(w_69984))), Value((-1.0))}), listed({Value((num(a2_69983) - (num(w_69984) * 0.3))), Value((h1_69986 * 0.8))}), listed({a2_69983, Value(h1_69986)}), listed({add(a2_69983, Value((num(w_69984) * 0.4))), Value((h1_69986 * 0.7))}), listed({add(a2_69983, w_69984), Value((-1.0))})}), pale2_69963}; invoke(t155744, NM(245), SITE(104809), t155745, uint32_t(2)); }); });
(void)({ const Value t155746 = Q2_69982; ({ const Value t155747[] = {listed({listed({a2_69983, Value(h1_69986)}), listed({add(a2_69983, Value((num(w_69984) * 0.4))), Value((h1_69986 * 0.7))}), listed({add(a2_69983, w_69984), Value((-1.0))}), listed({add(a2_69983, Value((num(w_69984) * 0.3))), Value((-1.0))}), listed({add(a2_69983, Value((num(w_69984) * 0.16))), Value((h1_69986 * 0.5))})}), ({ const Value t155748[] = {K_69948, Value(0.1)}; call(G.shade5_2310, undefined, t155748, uint32_t(2)); }), Value(false)}; invoke(t155746, NM(245), SITE(104810), t155747, uint32_t(3)); }); });
(void)({ const Value t155749 = Q2_69982; ({ const Value t155750[] = {listed({listed({listed({Value((num(a2_69983) - (num(w_69984) * 0.2))), Value((h1_69986 * 0.7))}), listed({Value((num(a2_69983) - (num(w_69984) * 0.4))), Value((h1_69986 * 0.2))})}), listed({listed({add(a2_69983, Value((num(w_69984) * 0.1))), Value((h1_69986 * 0.75))}), listed({a2_69983, Value((h1_69986 * 0.25))})})}), ({ const Value t155751[] = {K_69948, Value(0.16)}; call(G.shade5_2310, undefined, t155751, uint32_t(2)); }), Value(0.7)}; invoke(t155749, NM(246), SITE(104811), t155750, uint32_t(3)); }); });
}
}
}
(void)f11378(1.1, c2_69951, sd_69960, i_69949, zn_69958, zf_69957, K_69948, X_69956, H6_69959);
(void)({ const Value t155752 = pale2_69963; set(c2_69951, NM(25), t155752, SITE(104812)); t155752; });
(void)({ const Value t155753 = c2_69951; invoke(t155753, NM(161), SITE(104813), nullptr, uint32_t(0)); });
(void)f11378(1.0, c2_69951, sd_69960, i_69949, zn_69958, zf_69957, K_69948, X_69956, H6_69959);
Value g_69967 = ({ const Value t155754 = c2_69951; ({ const Value t155755[] = {Value(0.0), y02_69964, Value(0.0), y12_69965}; invoke(t155754, NM(265), SITE(104814), t155755, uint32_t(4)); }); }); Value deep4_69968 = ({ const Value t155756[] = {({ const Value t155757 = L3_69952; ({ const Value t155758[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t155757, NM(267), SITE(104815), t155758, uint32_t(1)); }); }), get(L3_69952, NM(78), SITE(104816)), Value((0.1 + (0.6 * (1.0 - num(get(L3_69952, NM(263), SITE(104817)))))))}; call(mixc16_69954, undefined, t155756, uint32_t(3)); });
(void)({ const Value t155759 = g_69967; ({ const Value t155760[] = {Value(0.0), ({ const Value t155761[] = {({ const Value t155762[] = {deep4_69968, get(L3_69952, NM(274), SITE(104818)), Value(0.4)}; call(mixc16_69954, undefined, t155762, uint32_t(3)); })}; call(css12_69953, undefined, t155761, uint32_t(1)); })}; invoke(t155759, NM(43), SITE(104819), t155760, uint32_t(2)); }); });
(void)({ const Value t155763 = g_69967; ({ const Value t155764[] = {Value(1.0), ({ const Value t155765[] = {deep4_69968}; call(css12_69953, undefined, t155765, uint32_t(1)); })}; invoke(t155763, NM(43), SITE(104820), t155764, uint32_t(2)); }); });
(void)({ const Value t155766 = g_69967; set(c2_69951, NM(25), t155766, SITE(104821)); t155766; });
(void)({ const Value t155767 = c2_69951; invoke(t155767, NM(161), SITE(104822), nullptr, uint32_t(0)); });
(void)({ const Value t155769 = ({ const Value t155768[] = {get(K_69948, NM(48), SITE(104823)), Value(0.4)}; call(css12_69953, undefined, t155768, uint32_t(2)); }); set(c2_69951, NM(158), t155769, SITE(104824)); t155769; });
(void)({ const Value t155770 = c2_69951; invoke(t155770, NM(163), SITE(104825), nullptr, uint32_t(0)); });
{ double e_69987 = 0.0;
for (; (e_69987 < 14.0); (e_69987 = (e_69987 + 1.0))) {
{
const Value t155776 = listOf(({ double t155775 = ((num(({ const Value t155772[] = {Value(e_69987)}; call(r_69955, undefined, t155772, uint32_t(1)); })) - 0.5) * 80.0); f11377(t155775, ({ const Value t155773[] = {Value((zn_69958 + 9.0)), Value((zf_69957 - 16.0)), ({ const Value t155774[] = {Value((e_69987 + 10.0))}; call(r_69955, undefined, t155774, uint32_t(1)); })}; call(G.mix3_221, undefined, t155773, uint32_t(3)); }), K_69948, X_69956, H6_69959); })); Value px4_69988 = element(t155776, 0.0); Value py3_69989 = element(t155776, 1.0);
(void)({ const Value t155779 = ({ const Value t155777[] = {({ const Value t155778[] = {get(L3_69952, NM(48), SITE(104826)), G.WHITE13_2305, Value((0.5 * num(get(L3_69952, NM(263), SITE(104827)))))}; call(mixc16_69954, undefined, t155778, uint32_t(3)); }), Value(0.34)}; call(css12_69953, undefined, t155777, uint32_t(2)); }); set(c2_69951, NM(25), t155779, SITE(104828)); t155779; });
(void)({ const Value t155780 = c2_69951; ({ const Value t155781[] = {add(px4_69988, Value((2.0 * std::sin(({ double t155782 = (num(get(K_69948, NM(123), SITE(104829))) * 0.6); (t155782 + e_69987); }))))), py3_69989, Value((6.0 + (9.0 * num(({ const Value t155783[] = {Value((e_69987 + 20.0))}; call(r_69955, undefined, t155783, uint32_t(1)); }))))), Value(0.9)}; invoke(t155780, NM(44), SITE(104830), t155781, uint32_t(4)); }); });
}
} }
double zz_69969 = 84.0; const Value t155785 = listOf(f11377(((num(({ const Value t155784[] = {Value(30.0)}; call(r_69955, undefined, t155784, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_69969), K_69948, X_69956, H6_69959)); Value px3_69970 = element(t155785, 0.0); Value py2_69971 = element(t155785, 1.0); Value P14_69972 = ({ const Value t155786[] = {K_69948, px3_69970, py2_69971, Value(({ Value t155787 = get(K_69948, NM(181), SITE(104831)); (num(t155787) / num(add(Value(zz_69969), get(K_69948, NM(285), SITE(104832))))); })), get(T4_69950, NM(48), SITE(104833)), Value((less(({ const Value t155788[] = {Value(31.0)}; call(r_69955, undefined, t155788, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t155786, uint32_t(6)); }); Value rust2_69973 = ({ const Value t155789 = T4_69950; ({ const Value t155790[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t155789, NM(240), SITE(104834), t155790, uint32_t(1)); }); });
(void)({ const Value t155791[] = {K_69948, px3_69970, py2_69971, Value((10.0 * num(get(P14_69972, NM(235), SITE(104835))))), Value((1.6 * num(get(P14_69972, NM(235), SITE(104836)))))}; call(G.mirrorOf_2286, undefined, t155791, uint32_t(5)); });
(void)({ const Value t155792 = P14_69972; ({ const Value t155793[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_69973}; invoke(t155792, NM(82), SITE(104837), t155793, uint32_t(5)); }); });
(void)({ const Value t155794 = P14_69972; ({ const Value t155795[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t155796 = T4_69950; ({ const Value t155797[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155796, NM(240), SITE(104838), t155797, uint32_t(1)); }); })}; invoke(t155794, NM(82), SITE(104839), t155795, uint32_t(5)); }); });
(void)({ const Value t155798 = P14_69972; ({ const Value t155799[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_69973}; invoke(t155798, NM(245), SITE(104840), t155799, uint32_t(2)); }); });
(void)({ const Value t155800 = P14_69972; ({ const Value t155801[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_69973, Value(Jmax(1.1, (0.36 * num(get(P14_69972, NM(235), SITE(104841))))))}; invoke(t155800, NM(246), SITE(104842), t155801, uint32_t(3)); }); });
{ double e_69990 = 0.0;
for (; (e_69990 < 4.0); (e_69990 = (e_69990 + 1.0))) {
(void)({ const Value t155803 = P14_69972; ({ const Value t155804[] = {Value(((-5.0) + (e_69990 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t155805[] = {K_69948, Value(0.5)}; call(G.shade5_2310, undefined, t155805, uint32_t(2)); }), Value(false)}; invoke(t155803, NM(82), SITE(104843), t155804, uint32_t(6)); }); });
} }
if (less(get(L3_69952, NM(203), SITE(104844)), Value(0.01), 1)) {
(void)({ const Value t155806[] = {K_69948, P14_69972, listed({listed({Value(0.0), Value(6.0)})}), G.WARM13_2306, Value(0.7), Value(2.0)}; call(G.lampRow_2289, undefined, t155806, uint32_t(6)); });
}
return undefined;
}
// function 76760
Value w11388(const Call& c) { (void)c;   const Value l_70055 = c.fn->held_()[0];  Value e_70068 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_70055, e_70068), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_70055, e_70068), 0.0), Value(0.3)), add(element(element(l_70055, e_70068), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_70055, e_70068), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_70055, e_70068), 0.0)) - 0.3)), add(element(element(l_70055, e_70068), 1.0), Value(1.2))})})});
}
// shadow2 77188
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value K_70348 = c[0]; Value P14_70349 = c[1]; Value l_70350 = c[2]; Value t156857 = c[3]; if (t156857.undef()) t156857 = Value(0.13); Value a2_70351 = t156857; 
if (less(get(get(K_70348, NM(171), SITE(105522)), NM(262), SITE(105523)), Value(0.05), 1)) {
(void)({ const Value t156858 = P14_70349; ({ const Value t156859[] = {({ const Value t156860 = l_70350; ({ const Value t156861[] = {Value(function(w11421, "", 1, {K_70348, P14_70349}, 2))}; invoke(t156860, NM(16), SITE(105524), t156861, uint32_t(1)); }); }), ({ const Value t156862[] = {K_70348, Value((num(a2_70351) * num(get(get(K_70348, NM(171), SITE(105525)), NM(262), SITE(105526)))))}; call(G.shade6_2349, undefined, t156862, uint32_t(2)); }), Value(false)}; invoke(t156858, NM(245), SITE(105527), t156859, uint32_t(3)); }); });
}
return undefined;
}
// folk3 78261
Value f11501(Value X_70904, Value z_70905, Value q2_70906, Value c2_70899, Value P14_70897, Value K_70894) { 
(void)({ const Value t158496 = c2_70899; invoke(t158496, NM(31), SITE(106414), nullptr, uint32_t(0)); });
(void)({ const Value t158497 = c2_70899; ({ const Value t158498[] = {Value(0.0), Value(({ double t158505 = (num(({ const Value t158499 = P14_70897; ({ const Value t158500[] = {Value(0.0)}; invoke(t158499, NM(241), SITE(106415), t158500, uint32_t(1)); }); })) - 1.0); (t158505 - num(({ const Value t158501 = K_70894; ({ const Value t158502[] = {({ const Value t158503 = get(K_70894, NM(78), SITE(106416)); ({ const Value t158504[] = {X_70904, z_70905}; invoke(t158503, NM(53), SITE(106417), t158504, uint32_t(2)); }); }), z_70905}; invoke(t158501, NM(297), SITE(106418), t158502, uint32_t(2)); }); }))); }))}; invoke(t158497, NM(180), SITE(106419), t158498, uint32_t(2)); }); });
(void)({ const Value t158506 = K_70894; ({ const Value t158507[] = {X_70904, z_70905, q2_70906}; invoke(t158506, NM(125), SITE(106420), t158507, uint32_t(3)); }); });
(void)({ const Value t158508 = c2_70899; invoke(t158508, NM(38), SITE(106421), nullptr, uint32_t(0)); });
return undefined;
}
// strawhat 78368
Value w11509(const Call& c) { (void)c;     Value K_70956 = c[0]; Value P14_70957 = c[1]; Value x_70958 = c[2]; Value y_70959 = c[3]; 

(void)({ const Value t158673 = P14_70957; ({ const Value t158674[] = {listed({listed({Value((num(x_70958) - 0.3)), y_70959}), listed({Value((num(x_70958) - 0.06)), add(y_70959, Value(0.26))}), listed({x_70958, add(y_70959, Value(0.4))}), listed({add(x_70958, Value(0.06)), add(y_70959, Value(0.26))}), listed({add(x_70958, Value(0.3)), y_70959})}), f11510(listed({Value(206.0), Value(176.0), Value(114.0)}), K_70956)}; invoke(t158673, NM(245), SITE(106528), t158674, uint32_t(2)); }); });
(void)({ const Value t158675 = P14_70957; ({ const Value t158676[] = {x_70958, add(y_70959, Value(0.42)), Value(0.05), f11510(listed({Value(150.0), Value(116.0), Value(72.0)}), K_70956), Value(false)}; invoke(t158675, NM(231), SITE(106529), t158676, uint32_t(5)); }); });
return undefined;
}
// dry 79474
Value w11592(const Call& c) { Globals& G = *now_; (void)c;     Value d_71312 = c[0]; 
return Value(((0.24 * num(({ const Value t159333[] = {d_71312}; call(G.green2_2381, undefined, t159333, uint32_t(1)); }))) - 0.14));
}
// function 79955
Value w11611(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71342 = c.fn->held_()[0]; const Value x_71343 = c.fn->held_()[1]; const Value e_71344 = c.fn->held_()[2];   
if (less(({ const Value t159367 = S37_71342; ({ const Value t159368[] = {Value(70.0)}; invoke(t159367, NM(126), SITE(106944), t159368, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159369[] = {get(S37_71342, NM(988), SITE(106945)), add(get(S37_71342, NM(83), SITE(106946)), x_71343), add(get(S37_71342, NM(108), SITE(106947)), Value(0.4)), Value(double(i32(num(add(get(S37_71342, NM(110), SITE(106948)), e_71344))) & i32(4095.0))), made(SHAPE(183), {Value((less(({ const Value t159370 = S37_71342; ({ const Value t159371[] = {Value(72.0)}; invoke(t159370, NM(126), SITE(106949), t159371, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2282, undefined, t159369, uint32_t(5)); });
} else {
(void)({ const Value t159372 = S37_71342; ({ const Value t159373[] = {x_71343, made(SHAPE(1761), {Value((-0.4)), Value((less(({ const Value t159374 = S37_71342; ({ const Value t159375[] = {Value(72.0)}; invoke(t159374, NM(126), SITE(106950), t159375, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159376 = S37_71342; ({ const Value t159377[] = {Value(71.0)}; invoke(t159376, NM(126), SITE(106951), t159377, uint32_t(1)); }); }), Value(0.5), 0) ? TX(625) : TX(61))}), e_71344}; invoke(t159372, NM(125), SITE(106952), t159373, uint32_t(3)); }); });
}
return undefined;
}
// regions7 80422
Value w11677(const Call& c) { (void)c;     Value town2_71590 = c[0]; 
Value people9_71591 = listed({listed({TX(8138), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8139), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8140), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8141), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1091), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8142), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11678, "", 1, {}, 2))})});
Value own8_71592 = ({ Obj* t160139 = object(7); copyInto(t160139, town2_71590); t160139->put(NM(60), Value(2.4)); t160139->put(NM(480), Value(8.5)); t160139->put(NM(462), Value(true)); t160139->put(NM(1558), Value(0.3)); t160139->put(NM(457), listed({Value(900.0), Value(1400.0)})); t160139->put(NM(219), Value(0.1)); Value{t160139}; });
return made(SHAPE(1807), {({ Obj* t160140 = object(5); copyInto(t160140, own8_71592); t160140->put(NM(64), TX(8143)); t160140->put(NM(91), TX(1981)); t160140->put(NM(455), listed({listed({TX(8144), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8145), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8146), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8147), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(848), Value(76.0), Value(80.0), Value(1.0)})})); t160140->put(NM(1133), ({ Arr* t160141 = array(2); spread(t160141, people9_71591); t160141->push(listed({TX(8148), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w11679, "", 1, {}, 2))})); Value{t160141}; })); Value{t160140}; }), ({ Obj* t160142 = object(6); copyInto(t160142, own8_71592); t160142->put(NM(64), TX(8149)); t160142->put(NM(91), TX(8134)); t160142->put(NM(60), Value(1.8)); t160142->put(NM(455), listed({listed({TX(8134), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8150), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8147), Value(64.0), Value(68.0), Value(1.0)})})); t160142->put(NM(1133), ({ Arr* t160143 = array(2); spread(t160143, people9_71591); t160143->push(listed({TX(846), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w11680, "", 1, {}, 2))})); Value{t160143}; })); Value{t160142}; })});
}
// species 80598
Value w11703(const Call& c) { (void)c;     Value r_71679 = c[0]; 
return (less(r_71679, Value(0.44), 0) ? listed({TX(7516), Value(8.0), Value(15.0)}) : (less(r_71679, Value(0.56), 0) ? listed({TX(8151), Value(7.0), Value(12.0)}) : (less(r_71679, Value(0.8), 0) ? listed({TX(1036), Value(2.6), Value(4.8)}) : listed({TX(8153), Value(7.0), Value(13.0)}))));
}
// function 81266
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K_71697 = c[0]; Value n3_71698 = c[1]; Value z_71699 = c[2]; Value l_71700 = restArgs(c, 3); 
(void)({ const Value t160224 = G.more4_2337; ({ Arr* t160225 = array(4); t160225->push(K_71697); t160225->push(n3_71698); t160225->push(z_71699); spread(t160225, l_71700); const Value t160225r = invoke(t160224, NM(479), SITE(107391), t160225->a, uint32_t(t160225->n)); keep(t160225); t160225r; }); });
if ((equal(get(({ Value t160226 = get(K_71697, NM(372), SITE(107392)); element(t160226, get(K_71697, NM(373), SITE(107393))); }), NM(91), SITE(107394)), TX(1981)) || equal(get(({ Value t160227 = get(K_71697, NM(372), SITE(107395)); element(t160227, get(K_71697, NM(375), SITE(107396))); }), NM(91), SITE(107397)), TX(1981)))) {
(void)({ const Value t160228[] = {K_71697, z_71699}; call(G.back_2427, undefined, t160228, uint32_t(2)); });
}
return undefined;
}
// tint 81342
Value w11738(const Call& c) { (void)c;   const Value f3_71766 = c.fn->held_()[0]; const Value K_71754 = c.fn->held_()[1];  Value q2_71768 = c[0]; 
return (((equal(Value(kindOf(q2_71768)), TX(100)) && equal(element(q2_71768, 0.0), TX(1341))) && equal(lengthOf(q2_71768, SITE(107513)), Value(7.0))) ? ({ const Value t160333[] = {({ const Value t160334 = K_71754; ({ const Value t160335[] = {q2_71768}; invoke(t160334, NM(1473), SITE(107512), t160335, uint32_t(1)); }); })}; call(f3_71766, undefined, t160333, uint32_t(1)); }) : q2_71768);
}
// function 82102
Value w11788(const Call& c) { (void)c;     Value y_72090 = c[0]; 
return listed({listed({Value((-17.0)), y_72090}), listed({Value((-13.0)), add(y_72090, Value(4.0))})});
}
// function 83291
Value w11904(const Call& c) { (void)c;   const double k_72959 = num(c.fn->held_()[0]);  Value p_72963 = c[0]; 
return ({ const Value t163934 = p_72963; ({ const Value t163935[] = {Value(function(w11905, "", 1, {Value(k_72959)}, 2))}; invoke(t163934, NM(16), SITE(109693), t163935, uint32_t(1)); }); });
}
// starisle 84360
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value K_73199 = c[0]; Value i_73200 = c[1]; Value T4_73201 = c[2]; 
Value P14_73202 = ({ const Value t164431[] = {K_73199, i_73200, T4_73201}; call(G.float_2478, undefined, t164431, uint32_t(3)); }); const Value t164432 = T4_73201; needObject(t164432); Value r_73203 = get(t164432, NM(126), SITE(109987)); Value mat5_73204 = get(t164432, NM(240), SITE(109988)); Value g_73205 = ({ const Value t164433[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_73204, undefined, t164433, uint32_t(1)); });
(void)({ const Value t164434 = P14_73202; ({ const Value t164435[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t164436[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_73204, undefined, t164436, uint32_t(1)); })}; invoke(t164434, NM(82), SITE(109989), t164435, uint32_t(5)); }); });
(void)({ const Value t164437 = P14_73202; ({ const Value t164438[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_73205, Value(false)}; invoke(t164437, NM(245), SITE(109990), t164438, uint32_t(3)); }); });
{ double e_73206 = 0.0;
for (; (e_73206 < 5.0); (e_73206 = (e_73206 + 1.0))) {
{
double a2_73207 = ((-76.0) + (e_73206 * 31.5)); double k_73208 = Jmod(num(({ Value t164440 = get(i_73200, NM(106), SITE(109991)); add(t164440, Value((e_73206 * 3.0))); })), 4.0); Value wall4_73209 = ({ const Value t164441[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_73208)}; call(mat5_73204, undefined, t164441, uint32_t(1)); }); Value tile_73210 = ({ const Value t164442[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73204, undefined, t164442, uint32_t(1)); });
if ((k_73208 == 3.0)) {
{
(void)({ const Value t164443 = P14_73202; ({ const Value t164444[] = {Value(a2_73207), Value(2.0), Value(20.0), Value(4.0), wall4_73209}; invoke(t164443, NM(82), SITE(109992), t164444, uint32_t(5)); }); });
(void)({ const Value t164445 = P14_73202; ({ const Value t164446[] = {Value((a2_73207 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_73209}; invoke(t164445, NM(82), SITE(109993), t164446, uint32_t(5)); }); });
(void)({ const Value t164447 = P14_73202; ({ const Value t164448[] = {Value((a2_73207 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t164449[] = {K_73199, ({ const Value t164450[] = {Value(e_73206)}; call(r_73203, undefined, t164450, uint32_t(1)); })}; call(G.glass_2548, undefined, t164449, uint32_t(2)); })}; invoke(t164447, NM(82), SITE(109994), t164448, uint32_t(5)); }); });
(void)({ const Value t164451 = P14_73202; ({ const Value t164452[] = {Value((a2_73207 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t164453[] = {K_73199, ({ const Value t164454[] = {Value((e_73206 + 9.0))}; call(r_73203, undefined, t164454, uint32_t(1)); })}; call(G.glass_2548, undefined, t164453, uint32_t(2)); })}; invoke(t164451, NM(82), SITE(109995), t164452, uint32_t(5)); }); });
(void)({ const Value t164455 = P14_73202; ({ const Value t164456[] = {Value((a2_73207 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t164457[] = {G.CREAM3_2539}; call(mat5_73204, undefined, t164457, uint32_t(1)); })}; invoke(t164455, NM(82), SITE(109996), t164456, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t164458 = P14_73202; ({ const Value t164459[] = {Value(a2_73207), Value(2.0), Value(21.0), Value(6.4), wall4_73209}; invoke(t164458, NM(82), SITE(109997), t164459, uint32_t(5)); }); });
(void)({ const Value t164460 = P14_73202; ({ const Value t164461[] = {listed({listed({Value((a2_73207 - 1.0)), Value(8.2)}), listed({Value((a2_73207 + 3.0)), Value(11.0)}), listed({Value((a2_73207 + 18.0)), Value(11.0)}), listed({Value((a2_73207 + 22.0)), Value(8.2)})}), ((k_73208 == 1.0) ? tile_73210 : ({ const Value t164462[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_73204, undefined, t164462, uint32_t(1)); }))}; invoke(t164460, NM(245), SITE(109998), t164461, uint32_t(2)); }); });
if ((k_73208 < 2.0)) {
{
(void)({ const Value t164463 = P14_73202; ({ const Value t164464[] = {Value((a2_73207 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_73209}; invoke(t164463, NM(82), SITE(109999), t164464, uint32_t(5)); }); });
(void)({ const Value t164465 = P14_73202; ({ const Value t164466[] = {listed({listed({Value((a2_73207 + 13.4)), Value(13.0)}), listed({Value((a2_73207 + 16.0)), Value(15.0)}), listed({Value((a2_73207 + 18.6)), Value(13.0)})}), tile_73210}; invoke(t164465, NM(245), SITE(110000), t164466, uint32_t(2)); }); });
}
}
(void)({ const Value t164467[] = {K_73199, P14_73202, Value((a2_73207 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t164468 = get(i_73200, NM(106), SITE(110001)); add(t164468, Value(e_73206)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2549, undefined, t164467, uint32_t(12)); });
}
}
for (Walk t164469(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t164469.next();) { const Value t164470 = listOf(t164469.now()); Value x_73211 = element(t164470, 0.0); Value h4_73212 = element(t164470, 1.0);
(void)({ Value t164474 = add(Value(a2_73207), x_73211); Value t164475 = add(h4_73212, Value((3.0 * num(({ const Value t164471[] = {add(Value((e_73206 * 5.0)), x_73211)}; call(r_73203, undefined, t164471, uint32_t(1)); }))))); double t164476 = double(i32(num(add(({ Value t164472 = get(i_73200, NM(106), SITE(110002)); add(t164472, Value((e_73206 * 7.0))); }), x_73211))) | i32(0.0)); Value t164477 = ({ const Value t164473[] = {G.LEAF2_2536}; call(mat5_73204, undefined, t164473, uint32_t(1)); }); f2910(K_73199, P14_73202, t164474, t164475, Value(t164476), t164477, (equal(x_73211, Value(24.0)) ? TX(2049) : TX(2048))); });
}
(void)({ const Value t164478 = P14_73202; ({ const Value t164479[] = {Value((a2_73207 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t164480[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73204, undefined, t164480, uint32_t(1)); })}; invoke(t164478, NM(82), SITE(110003), t164479, uint32_t(5)); }); });
if (less(({ const Value t164481[] = {Value((40.0 + e_73206))}; call(r_73203, undefined, t164481, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q2_73213 = ({ const Value t164482[] = {K_73199, ({ const Value t164483 = K_73199; ({ const Value t164484[] = {add(add(get(i_73200, NM(77), SITE(110004)), Value(a2_73207)), Value(8.0)), Value((num(get(i_73200, NM(108), SITE(110005))) - 8.0))}; invoke(t164483, NM(296), SITE(110006), t164484, uint32_t(2)); }); }), ({ const Value t164485 = K_73199; ({ const Value t164486[] = {Value((0.08 * std::sin(num(({ Value t164487 = get(K_73199, NM(123), SITE(110007)); add(t164487, Value(e_73206)); }))))), Value((num(get(i_73200, NM(108), SITE(110008))) - 8.0))}; invoke(t164485, NM(297), SITE(110009), t164486, uint32_t(2)); }); }), Value(({ Value t164489 = get(K_73199, NM(181), SITE(110010)); (num(t164489) / num(({ double t164488 = (num(get(i_73200, NM(108), SITE(110011))) - 8.0); add(Value(t164488), get(K_73199, NM(285), SITE(110012))); }))); })), get(P14_73202, NM(239), SITE(110013))}; call(G.pen5_2238, undefined, t164482, uint32_t(5)); });
(void)({ const Value t164490[] = {K_73199, Q2_73213, Value(0.0), Value(11.0), ({ const Value t164491[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73204, undefined, t164491, uint32_t(1)); }), made(SHAPE(489), {Value(1.1)})}; call(G.boat2_2463, undefined, t164490, uint32_t(6)); });
(void)({ const Value t164492 = Q2_73213; ({ const Value t164493[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t164494[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_73204, undefined, t164494, uint32_t(1)); })}; invoke(t164492, NM(245), SITE(110014), t164493, uint32_t(2)); }); });
(void)({ const Value t164495 = Q2_73213; ({ const Value t164496[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t164497[] = {K_73199, Value(0.4)}; call(G.glass_2548, undefined, t164497, uint32_t(2)); })}; invoke(t164495, NM(82), SITE(110015), t164496, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t164498[] = {K_73199, P14_73202, ({ const Value t164499 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t164500[] = {Value(function(w11956, "", 1, {}, 2))}; invoke(t164499, NM(16), SITE(110016), t164500, uint32_t(1)); }); }), G.WARM16_2533}; call(G.lampRow_2289, undefined, t164498, uint32_t(4)); });
return undefined;
}
// at14 85380
Value f12049(double a2_73919, double k_73920, double R3_73912, double H6_73913) { if (missing(k_73920)) k_73920 = 1.0; 
return listed({Value(((std::cos(a2_73919) * R3_73912) * k_73920)), Value((H6_73913 + ((std::sin(a2_73919) * R3_73912) * k_73920)))});
}
// storks 85594
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value K_74073 = c[0]; Value q2_74074 = c[1]; Value T4_74075 = c[2]; 
Value f3_74076 = get(T4_74075, NM(161), SITE(111518)); double n3_74077 = (3.0 + double(i32((num(({ const Value t167315 = T4_74075; ({ const Value t167316[] = {Value(1.0)}; invoke(t167315, NM(126), SITE(111519), t167316, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74078 = 0.0;
for (; (e_74078 < n3_74077); (e_74078 = (e_74078 + 1.0))) {
{
Value X_74079 = ({ Value t167321 = ({ Value t167318 = get(q2_74074, NM(77), SITE(111520)); add(t167318, Value(((e_74078 - (n3_74077 / 2.0)) * 2.1))); }); add(t167321, ({ const Value t167319 = T4_74075; ({ const Value t167320[] = {Value((e_74078 + 5.0))}; invoke(t167319, NM(126), SITE(111521), t167320, uint32_t(1)); }); })); }); Value z_74080 = ({ Value t167322 = get(q2_74074, NM(108), SITE(111522)); add(t167322, Value((Jmod(e_74078, 3.0) * 1.2))); }); const Value t167324 = listOf(({ const Value t167323[] = {K_74073, X_74079, z_74080}; call(G.foot4_2280, undefined, t167323, uint32_t(3)); })); Value x_74081 = element(t167324, 0.0); Value y_74082 = element(t167324, 1.0); Value m3_74083 = element(t167324, 2.0); double d_74084 = (less(({ const Value t167325 = T4_74075; ({ const Value t167326[] = {Value((e_74078 + 10.0))}; invoke(t167325, NM(126), SITE(111523), t167326, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_74085 = ({ const Value t167327[] = {K_74073, x_74081, y_74082, m3_74083, get(T4_74075, NM(239), SITE(111524)), Value(d_74084)}; call(G.pen5_2238, undefined, t167327, uint32_t(6)); }); bool dip2_74086 = (std::sin(({ double t167328 = (num(get(K_74073, NM(123), SITE(111525))) * 0.5); (t167328 + (e_74078 * 2.0)); })) > 0.0);
(void)({ const double t167329 = 0.8; set(get(K_74073, NM(128), SITE(111526)), NM(162), Value(t167329), SITE(111527)); t167329; });
(void)({ const Value t167330 = P14_74085; ({ const Value t167331[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t167332[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_74076, undefined, t167332, uint32_t(1)); }), Value(1.1)}; invoke(t167330, NM(246), SITE(111528), t167331, uint32_t(3)); }); });
(void)({ const Value t167333 = P14_74085; ({ const Value t167334[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t167335[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_74076, undefined, t167335, uint32_t(1)); })}; invoke(t167333, NM(481), SITE(111529), t167334, uint32_t(2)); }); });
(void)({ const Value t167336 = P14_74085; ({ const Value t167337[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t167338[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_74076, undefined, t167338, uint32_t(1)); }), Value(false)}; invoke(t167336, NM(245), SITE(111530), t167337, uint32_t(3)); }); });
if (dip2_74086) {
{
(void)({ const Value t167339 = P14_74085; ({ const Value t167340[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t167341[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_74076, undefined, t167341, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74083))))}; invoke(t167339, NM(246), SITE(111531), t167340, uint32_t(3)); }); });
(void)({ const Value t167342 = P14_74085; ({ const Value t167343[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t167344[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_74076, undefined, t167344, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_74083))))}; invoke(t167342, NM(246), SITE(111532), t167343, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t167345 = P14_74085; ({ const Value t167346[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t167347[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_74076, undefined, t167347, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74083))))}; invoke(t167345, NM(246), SITE(111533), t167346, uint32_t(3)); }); });
(void)({ const Value t167348 = P14_74085; ({ const Value t167349[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t167350[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_74076, undefined, t167350, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_74083))))}; invoke(t167348, NM(246), SITE(111534), t167349, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 85936
Value w12111(const Call& c) { Globals& G = *now_; (void)c;   const Value X_74284 = c.fn->held_()[0]; const Value w_74285 = c.fn->held_()[1];  Value q2_74286 = c[0]; 
return ({ const Value t167918 = ({ const bool t167915 = equal(get(q2_74286, NM(56), SITE(111856)), TX(172)); !t167915 ? Value(t167915) : ({ Value t167914 = G.ROOM8_2600; element(t167914, get(q2_74286, NM(85), SITE(111857))); }); }); !truthy(t167918) ? t167918 : Value(({ double t167917 = std::fabs((num(X_74284) - num(get(q2_74286, NM(77), SITE(111858))))); less(Value(t167917), add(({ Value t167916 = G.ROOM8_2600; element(t167916, get(q2_74286, NM(85), SITE(111859))); }), w_74285), 0); })); });
}
// function 86418
Value w12158(const Call& c) { Globals& G = *now_; (void)c;     Value e_74438 = c[0]; 
return ({ const Value t168230 = ({ const Value t168229[] = {e_74438}; call(G.day15_2615, undefined, t168229, uint32_t(1)); }); !truthy(t168230) ? t168230 : Value(less(get(get(e_74438, NM(120), SITE(112044)), NM(104), SITE(112045)), Value(14.0), 1)); });
}
// species 86863
Value w12186(const Call& c) { (void)c;     Value r_74466 = c[0]; 
return (less(r_74466, Value(0.34), 0) ? listed({TX(2050), Value(11.0), Value(19.0)}) : (less(r_74466, Value(0.62), 0) ? listed({TX(2059), Value(8.0), Value(16.0)}) : (less(r_74466, Value(0.84), 0) ? listed({TX(8400), Value(16.0), Value(26.0)}) : listed({TX(8366), Value(13.0), Value(22.0)}))));
}
// function 86865
Value w12187(const Call& c) { Globals& G = *now_; (void)c;     Value e_74467 = c[0]; 
return ({ const Value t168253 = ({ const Value t168252 = ({ const Value t168251[] = {e_74467}; call(G.night6_2616, undefined, t168251, uint32_t(1)); }); !truthy(t168252) ? t168252 : Value(less(get(e_74467, NM(333), SITE(112076)), Value(70.0), 1)); }); !truthy(t168253) ? t168253 : Value(less(get(e_74467, NM(333), SITE(112077)), Value(170.0), 0)); });
}
// clock 88361
Value w12339(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75184 = c[0]; Value w_75185 = c[1]; Value h4_75186 = c[2]; 
(void)({ const Value t169606 = B12_75184; ({ const Value t169607[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_75186, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t169606, NM(82), SITE(112777), t169607, uint32_t(5)); }); });
(void)({ const Value t169608 = B12_75184; ({ const Value t169609[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t169608, NM(82), SITE(112778), t169609, uint32_t(5)); }); });
(void)({ const Value t169610 = B12_75184; ({ const Value t169611[] = {Value((-1.8)), h4_75186, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t169610, NM(82), SITE(112779), t169611, uint32_t(5)); }); });
(void)({ const Value t169612[] = {B12_75184, listed({listed({Value((-1.9)), add(h4_75186, Value(0.5))}), listed({Value(0.0), add(h4_75186, Value(5.0))}), listed({Value(1.9), add(h4_75186, Value(0.5))})}), element(G.ROOFS4_2711, 0.0)}; call(G.tiles2_2709, undefined, t169612, uint32_t(3)); });
(void)({ const Value t169613 = B12_75184; ({ const Value t169614[] = {listed({listed({Value(0.0), add(h4_75186, Value(5.0))}), listed({Value(0.0), add(h4_75186, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t169613, NM(48), SITE(112780), t169614, uint32_t(3)); }); });
(void)({ const Value t169615 = B12_75184; ({ const Value t169616[] = {Value(0.0), add(h4_75186, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t169615, NM(231), SITE(112781), t169616, uint32_t(4)); }); });
(void)({ const Value t169617 = B12_75184; ({ const Value t169618[] = {Value(0.0), Value((num(h4_75186) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t169617, NM(231), SITE(112782), t169618, uint32_t(4)); }); });
(void)({ const Value t169619 = B12_75184; ({ const Value t169620[] = {Value(0.0), Value((num(h4_75186) - 1.8)), Value(1.0), ({ const Value t169621 = B12_75184; ({ const Value t169622[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t169621, NM(101), SITE(112783), t169622, uint32_t(3)); }); })}; invoke(t169619, NM(231), SITE(112784), t169620, uint32_t(4)); }); });
{ double i_75187 = 0.0;
for (; (i_75187 < 12.0); (i_75187 = (i_75187 + 1.0))) {
{
double a2_75188 = ({ double t169624 = (i_75187 / 12.0); (t169624 * G.TAU46_2698); });
(void)({ const Value t169625 = B12_75184; ({ const Value t169626[] = {listed({listed({Value((std::cos(a2_75188) * 0.78)), Value(((num(h4_75186) - 1.8) + (std::sin(a2_75188) * 0.78)))}), listed({Value((std::cos(a2_75188) * 0.92)), Value(((num(h4_75186) - 1.8) + (std::sin(a2_75188) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t169625, NM(48), SITE(112785), t169626, uint32_t(3)); }); });
}
} }
{ double y_75189 = 2.4;
for (; ({ double t169628 = y_75189; (t169628 < (num(h4_75186) - 4.0)); }); (void)(y_75189 = (y_75189 + 3.0))) {
(void)({ const Value t169629[] = {B12_75184, Value((-0.45)), Value(y_75189), Value(0.9), Value(1.4), G.WARM18_2680, Value(1.0), Value(0.0)}; call(G.win2_2707, undefined, t169629, uint32_t(8)); });
} }
(void)({ const Value t169630 = B12_75184; ({ const Value t169631[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t169630, NM(245), SITE(112786), t169631, uint32_t(3)); }); });
return undefined;
}
// function 91963
Value w12540(const Call& c) { (void)c;   const Value K_75915 = c.fn->held_()[0]; const Value i_75916 = c.fn->held_()[1];  Value q2_75943 = c[0]; 
return ({ const Value t171439 = get(K_75915, NM(78), SITE(113925)); ({ const Value t171440[] = {q2_75943, Value((num(get(i_75916, NM(108), SITE(113926))) - 6.0))}; invoke(t171439, NM(53), SITE(113927), t171440, uint32_t(2)); }); });
}
// shop 92475
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K_76190 = c[0]; Value i_76191 = c[1]; Value B12_76192 = c[2]; Value T4_76193 = c[3]; 
(void)({ const double t172232 = 1.0; set(get(K_76190, NM(128), SITE(114364)), NM(162), Value(t172232), SITE(114365)); t172232; });
Value P14_76194 = ({ const Value t172233[] = {K_76190, ({ const Value t172234 = B12_76192; ({ const Value t172235[] = {Value(0.0)}; invoke(t172234, NM(83), SITE(114366), t172235, uint32_t(1)); }); }), ({ const Value t172236 = B12_76192; ({ const Value t172237[] = {Value(0.0)}; invoke(t172236, NM(241), SITE(114367), t172237, uint32_t(1)); }); }), get(B12_76192, NM(235), SITE(114368)), get(T4_76193, NM(239), SITE(114369))}; call(G.pen5_2238, undefined, t172233, uint32_t(5)); }); Value mat5_76195 = Value(function(w12574, "mat5", 1, {K_76190, T4_76193}, 2));
(void)({ const Value t172238 = Value(function(w12575, "", 1, {T4_76193}, 2)); set(mat5_76195, NM(1630), t172238, SITE(114370)); t172238; });
(void)({ const Value t172239 = G.SHOP_2869; const Value t172240 = element(t172239, ({ const Value t172241[] = {i_76191}; call(G.kindOf5_2862, undefined, t172241, uint32_t(1)); })); ({ const Value t172242[] = {K_76190, i_76191, B12_76192, T4_76193, P14_76194, mat5_76195}; call(t172240, t172239, t172242, uint32_t(6)); }); });
return undefined;
}
// highland 93675
Value w12666(const Call& c) { Globals& G = *now_; (void)c;     Value X_76695 = c[0]; Value z_76696 = c[1]; Value base10_76697 = c[2]; Value k_76698 = c[3]; Value sd_76699 = c[4]; 
double u_76700 = ({ double t173448 = ({ double t173446 = (num(({ const Value t173444[] = {sd_76699, k_76698, Value((num(X_76695) / ((num(z_76696) * 0.5) + 260.0)))}; call(G.noise_225, undefined, t173444, uint32_t(3)); })) * 0.74); (t173446 + (num(({ const Value t173445[] = {sd_76699, add(k_76698, Value(40.0)), Value((num(X_76695) / ((num(z_76696) * 0.19) + 90.0)))}; call(G.noise_225, undefined, t173445, uint32_t(3)); })) * 0.24)); }); (t173448 + (0.03 * num(({ const Value t173447[] = {sd_76699, add(k_76698, Value(80.0)), Value((num(X_76695) / ((num(z_76696) * 0.05) + 30.0)))}; call(G.noise_225, undefined, t173447, uint32_t(3)); })))); });
return Value(({ double t173457 = ({ double t173452 = (num(base10_76697) - 0.5); (t173452 - ({ double t173451 = (5.0 * num(({ const Value t173449[] = {z_76696, Value(62.0), Value(180.0)}; call(G.ease_223, undefined, t173449, uint32_t(3)); }))); (t173451 * (1.0 - num(({ const Value t173450[] = {z_76696, Value(300.0), Value(900.0)}; call(G.ease_223, undefined, t173450, uint32_t(3)); })))); })); }); (t173457 + (({ Value t173456 = ({ const Value t173453[] = {z_76696}; call(G.upTo_2930, undefined, t173453, uint32_t(1)); }); (num(t173456) * num(({ const Value t173454[] = {({ const Value t173455[] = {Value(u_76700), Value((-0.42)), Value(0.62)}; call(G.ease_223, undefined, t173455, uint32_t(3)); })}; call(G.S12_2927, undefined, t173454, uint32_t(1)); }))); }) * 0.95)); }));
}
// day16 99599
Value w13091(const Call& c) { (void)c;     Value e_79251 = c[0]; 
return Value(less(get(e_79251, NM(203), SITE(118406)), Value(0.6), 0));
}
// tools 100518
Value w13161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79488 = c[0]; Value f3_79489 = c[1]; Value t180045 = c[2]; if (t180045.undef()) t180045 = Value(900.0); Value w_79490 = t180045; Value t180046 = c[3]; if (t180046.undef()) t180046 = Value(3.0); Value scale_79491 = t180046; 
(void)({ const Value t180047 = get(self, NM(91), SITE(118611)); invoke(t180047, NM(31), SITE(118612), nullptr, uint32_t(0)); });
{ Finally fin_180048([&] {
(void)({ const Value t180049 = get(self, NM(91), SITE(118613)); invoke(t180049, NM(38), SITE(118614), nullptr, uint32_t(0)); });
});
{
return ({ const Value t180050 = self; ({ const Value t180051[] = {get(self, NM(91), SITE(118615)), w_79490, Value(300.0), made(SHAPE(1928), {s2_79488, scale_79491}), f3_79489}; invoke(t180050, NM(2009), SITE(118616), t180051, uint32_t(5)); }); });
}
}
}
// see3 100725
Value f13188(Value q2_79638, Box* w_79635, Box* h4_79636) { 
if (!truthy(q2_79638)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_79638, 0.0))), TX(1754))) {
{
(void)(w_79635->v = Value(({ Value t180277 = w_79635->v; double t180278 = std::fabs(num(element(q2_79638, 0.0))); Jmax(Jmax(num(t180277), t180278), (less(lengthOf(q2_79638, SITE(118810)), Value(2.0), 1) ? std::fabs(num(element(q2_79638, 2.0))) : 0.0)); })));
(void)(h4_79636->v = Value(({ Value t180279 = h4_79636->v; Value t180280 = element(q2_79638, 1.0); Jmax(Jmax(num(t180279), num(t180280)), num((less(lengthOf(q2_79638, SITE(118811)), Value(3.0), 1) ? element(q2_79638, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t180281 = global(NM(154), SITE(118812)); ({ const Value t180282[] = {q2_79638}; invoke(t180281, NM(1466), SITE(118813), t180282, uint32_t(1)); }); }))) {
for (Walk t180283(q2_79638); t180283.next();) { Value p_79639 = t180283.now();
(void)f13188(p_79639, w_79635, h4_79636);
}
}
(void)f13188(get(q2_79638, NM(208), SITE(118814)), w_79635, h4_79636);
(void)f13188(get(q2_79638, NM(621), SITE(118815)), w_79635, h4_79636);
(void)f13188(get(q2_79638, NM(209), SITE(118816)), w_79635, h4_79636);
(void)f13188(get(q2_79638, NM(553), SITE(118817)), w_79635, h4_79636);
(void)f13188(get(q2_79638, NM(337), SITE(118818)), w_79635, h4_79636);
return undefined;
}
// trolley 102932
Value w13308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80274 = c[0]; Value d_80275 = c[1]; 
(void)({ const Value t181173 = self; ({ const Value t181174[] = {X_80274, d_80275}; invoke(t181173, NM(53), SITE(119415), t181174, uint32_t(2)); }); });
Value c2_80276 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_80277 = 0.0;
for (; (i_80277 < 6.0); (i_80277 = (i_80277 + 1.0))) {
(void)({ const Value t181176 = self; ({ const Value t181177[] = {add(X_80274, Value((i_80277 * 0.15))), Value((0.5 - (0.015 * i_80277))), d_80275, add(X_80274, Value((i_80277 * 0.17))), Value(0.95), d_80275, Value(0.015), c2_80276}; invoke(t181176, NM(576), SITE(119416), t181177, uint32_t(8)); }); });
} }
for (Walk t181178(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t181178.next();) { Value y_80278 = t181178.now();
{
(void)({ const Value t181179 = self; ({ const Value t181180[] = {X_80274, y_80278, d_80275, add(X_80274, Value(0.88)), y_80278, d_80275, Value(0.018), c2_80276}; invoke(t181179, NM(576), SITE(119417), t181180, uint32_t(8)); }); });
(void)({ const Value t181181 = self; ({ const Value t181182[] = {X_80274, y_80278, add(d_80275, Value(0.5)), add(X_80274, Value(0.88)), y_80278, add(d_80275, Value(0.5)), Value(0.018), ({ const Value t181183[] = {c2_80276, Value(0.8)}; call(G.dim6_3304, undefined, t181183, uint32_t(2)); })}; invoke(t181181, NM(576), SITE(119418), t181182, uint32_t(8)); }); });
}
}
(void)({ const Value t181184 = self; ({ const Value t181185[] = {X_80274, Value(0.22), d_80275, add(X_80274, Value(0.85)), Value(0.22), d_80275, Value(0.025), c2_80276}; invoke(t181184, NM(576), SITE(119419), t181185, uint32_t(8)); }); });
(void)({ const Value t181186 = self; ({ const Value t181187[] = {X_80274, Value(0.22), d_80275, add(X_80274, Value(0.1)), Value(0.5), d_80275, Value(0.025), c2_80276}; invoke(t181186, NM(576), SITE(119420), t181187, uint32_t(8)); }); });
(void)({ const Value t181188 = self; ({ const Value t181189[] = {Value((num(X_80274) - 0.22)), Value(1.0), d_80275, X_80274, Value(0.92), d_80275, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t181188, NM(576), SITE(119421), t181189, uint32_t(8)); }); });
for (Walk t181190(listed({Value(0.05), Value(0.8)})); t181190.next();) { Value q2_80279 = t181190.now();
(void)({ const Value t181191 = self; ({ const Value t181192[] = {add(X_80274, q2_80279), Value(0.07), Value(0.07), d_80275, get(G.C2_3305, NM(750), SITE(119422))}; invoke(t181191, NM(231), SITE(119423), t181192, uint32_t(5)); }); });
}
return undefined;
}
// tank 103227
Value w13339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80518 = c[0]; Value d_80519 = c[1]; Value t181656 = c[2]; if (t181656.undef()) t181656 = Value(13.0); Value h4_80520 = t181656; Value t181657 = c[3]; if (t181657.undef()) t181657 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_80521 = t181657; 
(void)({ const Value t181658 = self; ({ const Value t181659[] = {X_80518, d_80519}; invoke(t181658, NM(53), SITE(119637), t181659, uint32_t(2)); }); });
double r_80522 = 2.6;
for (Walk t181660(listed({Value((-1.7)), Value(1.7)})); t181660.next();) { Value a2_80523 = t181660.now();
for (Walk t181661(listed({Value((-1.7)), Value(1.7)})); t181661.next();) { Value e_80524 = t181661.now();
(void)({ const Value t181662 = self; ({ const Value t181663[] = {Value((num(add(X_80518, a2_80523)) - 0.2)), add(add(X_80518, a2_80523), Value(0.2)), Value((num(add(d_80519, e_80524)) - 0.2)), add(add(d_80519, e_80524), Value(0.2)), Value(0.0), h4_80520, ({ const Value t181664[] = {c2_80521, Value(0.84)}; call(G.dim6_3304, undefined, t181664, uint32_t(2)); })}; invoke(t181662, NM(82), SITE(119638), t181663, uint32_t(7)); }); });
}
}
for (Walk t181665(listed({Value((num(h4_80520) * 0.33)), Value((num(h4_80520) * 0.66))})); t181665.next();) { Value y_80525 = t181665.now();
(void)({ const Value t181666 = self; ({ const Value t181667[] = {Value((num(X_80518) - 1.8)), add(X_80518, Value(1.8)), Value((num(d_80519) - 1.8)), add(d_80519, Value(1.8)), y_80525, add(y_80525, Value(0.25)), ({ const Value t181668[] = {c2_80521, Value(0.78)}; call(G.dim6_3304, undefined, t181668, uint32_t(2)); })}; invoke(t181666, NM(82), SITE(119639), t181667, uint32_t(7)); }); });
}
{ double i_80526 = 0.0;
for (; (i_80526 < 8.0); (i_80526 = (i_80526 + 1.0))) {
{
double a2_80527 = ((((i_80526 + 0.5) / 8.0) * M_PI) * 2.0); double b_80528 = (a2_80527 + (M_PI / 4.0)); double f3_80530 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_80527 + 0.4))))));
if ((!truthy(get(self, NM(1700), SITE(119640))) && (std::sin(((a2_80527 + b_80528) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t181670 = self; ({ const Value t181671[] = {listed({f13340(a2_80527, r_80522, h4_80520, X_80518, d_80519), f13340(b_80528, r_80522, h4_80520, X_80518, d_80519), f13340(b_80528, r_80522, add(h4_80520, Value(3.0)), X_80518, d_80519), f13340(a2_80527, r_80522, add(h4_80520, Value(3.0)), X_80518, d_80519)}), ({ const Value t181672[] = {c2_80521, Value(f3_80530)}; call(G.dim6_3304, undefined, t181672, uint32_t(2)); })}; invoke(t181670, NM(644), SITE(119641), t181671, uint32_t(2)); }); });
(void)({ const Value t181673 = self; ({ const Value t181674[] = {listed({f13340(a2_80527, (r_80522 + 0.02), add(h4_80520, Value(2.2)), X_80518, d_80519), f13340(b_80528, (r_80522 + 0.02), add(h4_80520, Value(2.2)), X_80518, d_80519), f13340(b_80528, (r_80522 + 0.02), add(h4_80520, Value(2.7)), X_80518, d_80519), f13340(a2_80527, (r_80522 + 0.02), add(h4_80520, Value(2.7)), X_80518, d_80519)}), ({ const Value t181675[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_80530)}; call(G.dim6_3304, undefined, t181675, uint32_t(2)); })}; invoke(t181673, NM(644), SITE(119642), t181674, uint32_t(2)); }); });
(void)({ const Value t181676 = self; ({ const Value t181677[] = {listed({f13340(a2_80527, r_80522, add(h4_80520, Value(3.0)), X_80518, d_80519), f13340(b_80528, r_80522, add(h4_80520, Value(3.0)), X_80518, d_80519), f13340(b_80528, 0.2, add(h4_80520, Value(4.0)), X_80518, d_80519), f13340(a2_80527, 0.2, add(h4_80520, Value(4.0)), X_80518, d_80519)}), ({ const Value t181678[] = {c2_80521, Value((f3_80530 * 1.05))}; call(G.dim6_3304, undefined, t181678, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181676, NM(644), SITE(119643), t181677, uint32_t(4)); }); });
}
} }
for (Walk t181679(listed({Value((-0.2)), Value(0.2)})); t181679.next();) { Value e_80534 = t181679.now();
(void)({ const Value t181680 = self; ({ const Value t181681[] = {add(add(X_80518, Value(1.95)), e_80534), Value((num(d_80519) - 1.95)), Value(0.0), h4_80520, Value(0.05), get(G.C2_3305, NM(1698), SITE(119644))}; invoke(t181680, NM(460), SITE(119645), t181681, uint32_t(6)); }); });
}
{ double i_80535 = 0.0;
for (; ({ double t181683 = i_80535; (t181683 < (num(h4_80520) / 0.8)); }); (i_80535 = (i_80535 + 1.0))) {
(void)({ const Value t181684 = self; ({ const Value t181685[] = {add(X_80518, Value(1.75)), add(X_80518, Value(2.15)), Value((0.4 + (i_80535 * 0.8))), Value((0.45 + (i_80535 * 0.8))), Value((num(d_80519) - 1.95)), get(G.C2_3305, NM(1698), SITE(119646))}; invoke(t181684, NM(341), SITE(119647), t181685, uint32_t(6)); }); });
} }
return undefined;
}
// runs3 103471
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80692 = c[0]; 
return ({ const Value t182042 = G.RUN3_3314; const Value t182043 = s2_80692; Value t182041 = element(t182042, t182043); if (!truthy(t182041)) { t182041 = ({ const Value t182044 = Value(function(w13360, "", 0, {s2_80692}, 2)); call(t182044, undefined, nullptr, uint32_t(0)); }); put(t182042, t182043, t182041); } t182041; });
}
// odds 103558
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K_80750 = c[0]; Value a2_80751 = c[1]; Value b_80752 = c[2]; 
Box* MAKE_80761 = box();
Value g_80753 = get(get(K_80750, NM(1745), SITE(119875)), NM(303), SITE(119876)); Value lime_80754 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_80755 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_80756 = add(get(K_80750, NM(77), SITE(119877)), Value(2.0));

MAKE_80761->v = made(SHAPE(1946), {Value(function(w13375, "straw", 2, {K_80750, a2_80751, b_80752, g_80753, S37_80756}, 2)), Value(function(w13377, "tyres", 2, {lime_80754, K_80750, a2_80751, b_80752, g_80753, S37_80756}, 2)), Value(function(w13379, "drums", 2, {lime_80754, K_80750, g_80753, a2_80751, b_80752, S37_80756}, 2)), Value(function(w13381, "bags", 2, {K_80750, a2_80751, b_80752, g_80753, S37_80756}, 2)), Value(function(w13383, "bamboo", 2, {K_80750, bam_80755, a2_80751, b_80752, g_80753, S37_80756}, 2)), Value(function(w13385, "rope", 2, {K_80750, lime_80754, a2_80751, b_80752, g_80753, S37_80756, bam_80755}, 2)), Value(function(w13387, "bricks", 2, {K_80750, a2_80751, b_80752, g_80753, S37_80756}, 2)), Value(function(w13389, "cloth", 2, {K_80750, a2_80751, b_80752, g_80753, S37_80756, bam_80755}, 2)), Value(function(w13391, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_80761), 0), K_80750, a2_80751, b_80752, g_80753, S37_80756}, 2))});
for (Walk t182176(({ const Value t182178[] = {get(K_80750, NM(77), SITE(119878))}; call(G.runs3_3315, undefined, t182178, uint32_t(1)); })); t182176.next();) { const Value t182177 = listOf(t182176.now()); Value A3_80875 = element(t182177, 0.0); Value B12_80876 = element(t182177, 1.0); Value kind3_80877 = element(t182177, 2.0);
if ((less(B12_80876, a2_80751, 1) && less(A3_80875, b_80752, 0))) {
(void)({ const Value t182179 = MAKE_80761->v; const Value t182180 = element(t182179, kind3_80877); ({ const Value t182181[] = {A3_80875, B12_80876}; call(t182180, t182179, t182181, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t182183 = ({ const Value t182182 = g_80753; !truthy(t182182) ? t182182 : Value(less(element(g_80753, 0.0), a2_80751, 3)); }); !truthy(t182183) ? t182183 : Value(less(element(g_80753, 0.0), b_80752, 0)); }))) {
for (Walk t182184(listed({Value((num(element(g_80753, 0.0)) - 0.1)), add(element(g_80753, 1.0), Value(0.1))})); t182184.next();) { Value X_80878 = t182184.now();
{
(void)f13373(X_80878, 0.3, 2.3, MISSING, K_80750, bam_80755);
(void)({ const Value t182185 = K_80750; ({ const Value t182186[] = {listed({listed({X_80878, Value(1.9), Value(0.28)}), listed({add(X_80878, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_80878, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_80878, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t182185, NM(644), SITE(119879), t182186, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 105654
Value w13501(const Call& c) { (void)c;   const Value s2_81423 = c.fn->held_()[0];  Value i_81424 = c[0]; 
return Value((less(s2_81423, Value((num(get(i_81424, NM(77), SITE(120989))) - 6.0)), 1) && less(s2_81423, add(get(i_81424, NM(75), SITE(120990)), Value(6.0)), 0)));
}
// hoop 106022
Value f13581(double s2_81791, double wide4_81792, double d_81793, Value q2_81794, Value side7_81795, double kind3_81796, Value F6_81723, double N8_81736, Value L3_81722, Value pt_81724, Value A3_81734) { if (missing(kind3_81796)) kind3_81796 = 18.0; 
Value f3_81797 = ({ const Value t184677[] = {Value(s2_81791)}; call(F6_81723, undefined, t184677, uint32_t(1)); }); Value g_81798 = ({ const Value t184678[] = {Value((s2_81791 + wide4_81792))}; call(F6_81723, undefined, t184678, uint32_t(1)); }); Value h4_81799 = add(get(f3_81797, NM(1677), SITE(121368)), Value(1.4));
{ double j_81800 = 0.0;
for (; (j_81800 < N8_81736); (j_81800 = (j_81800 + 1.0))) {
{
double u_81801 = (j_81800 / N8_81736); double v_81802 = ((j_81800 + 1.0) / N8_81736);
(void)({ const Value t184680 = L3_81722; ({ const Value t184681[] = {f13562(f3_81797, Value(u_81801), Value(d_81793), pt_81724, A3_81734), f13562(g_81798, Value(u_81801), Value(d_81793), pt_81724, A3_81734), f13562(g_81798, Value(v_81802), Value(d_81793), pt_81724, A3_81734), f13562(f3_81797, Value(v_81802), Value(d_81793), pt_81724, A3_81734), q2_81794, Value(kind3_81796)}; invoke(t184680, NM(1625), SITE(121369), t184681, uint32_t(6)); }); });
if (truthy(side7_81795)) {
(void)({ const Value t184682 = L3_81722; ({ const Value t184683[] = {f13562(f3_81797, Value(u_81801), Value(0.0), pt_81724, A3_81734), f13562(f3_81797, Value(u_81801), Value(d_81793), pt_81724, A3_81734), f13562(f3_81797, Value(v_81802), Value(d_81793), pt_81724, A3_81734), f13562(f3_81797, Value(v_81802), Value(0.0), pt_81724, A3_81734), side7_81795, Value(kind3_81796)}; invoke(t184682, NM(1625), SITE(121370), t184683, uint32_t(6)); }); });
}
}
} }
for (Walk t184684(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_81799, Value((-1.0))})})); t184684.next();) { const Value t184685 = listOf(t184684.now()); Value o_81803 = element(t184685, 0.0); Value i_81804 = element(t184685, 1.0);
{
(void)({ const Value t184686 = L3_81722; ({ const Value t184687[] = {({ const Value t184688[] = {f3_81797, add(o_81803, Value((num(i_81804) * d_81793))), Value(0.2)}; call(pt_81724, undefined, t184688, uint32_t(3)); }), ({ const Value t184689[] = {g_81798, add(o_81803, Value((num(i_81804) * d_81793))), Value(0.2)}; call(pt_81724, undefined, t184689, uint32_t(3)); }), ({ const Value t184690[] = {g_81798, add(o_81803, Value((num(i_81804) * d_81793))), Value(3.2)}; call(pt_81724, undefined, t184690, uint32_t(3)); }), ({ const Value t184691[] = {f3_81797, add(o_81803, Value((num(i_81804) * d_81793))), Value(3.2)}; call(pt_81724, undefined, t184691, uint32_t(3)); }), q2_81794, Value(kind3_81796)}; invoke(t184686, NM(1625), SITE(121371), t184687, uint32_t(6)); }); });
if (truthy(side7_81795)) {
(void)({ const Value t184692 = L3_81722; ({ const Value t184693[] = {({ const Value t184694[] = {f3_81797, o_81803, Value(0.2)}; call(pt_81724, undefined, t184694, uint32_t(3)); }), ({ const Value t184695[] = {f3_81797, add(o_81803, Value((num(i_81804) * d_81793))), Value(0.2)}; call(pt_81724, undefined, t184695, uint32_t(3)); }), ({ const Value t184696[] = {f3_81797, add(o_81803, Value((num(i_81804) * d_81793))), Value(3.2)}; call(pt_81724, undefined, t184696, uint32_t(3)); }), ({ const Value t184697[] = {f3_81797, o_81803, Value(3.2)}; call(pt_81724, undefined, t184697, uint32_t(3)); }), side7_81795, Value(kind3_81796)}; invoke(t184692, NM(1625), SITE(121372), t184693, uint32_t(6)); }); });
}
}
}
return undefined;
}
// r0 106166
Value f13605(Value f3_82003) { 
return add(get(f3_82003, NM(1677), SITE(121508)), Value(1.2));
}
Value w13605(const Call& c) { (void)c;  return Value(f13605(c[0])); }
// function 106266
Value w13626(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82128 = c.fn->held_()[0];  Value i_82129 = c[0]; 
return Value(({ double t185231 = std::fabs((num(get(i_82129, NM(77), SITE(121592))) - num(s2_82128))); less(Value(t185231), add(get(G.STOP_672, NM(100), SITE(121593)), Value(30.0)), 0); }));
}
// height 106390
Value w13660(const Call& c) { (void)c;   const Value g_82298 = c.fn->held_()[0];   
return g_82298;
}
// function 106931
Value w13784(const Call& c) { (void)c;     Value h4_82876 = c[0]; 
return add(get(h4_82876, NM(1677), SITE(122474)), Value(1.2));
}
// clamp13 108610
Value w13869(const Call& c) { (void)c;     Value x_83115 = c[0]; Value t186601 = c[1]; if (t186601.undef()) t186601 = Value(0.0); Value a2_83116 = t186601; Value t186602 = c[2]; if (t186602.undef()) t186602 = Value(1.0); Value b_83117 = t186602; 
return (less(x_83115, a2_83116, 0) ? a2_83116 : (less(x_83115, b_83117, 1) ? b_83117 : x_83115));
}
// free 109950
Value w13908(const Call& c) { (void)c;      
return undefined;
}
// function 110998
Value w14055(const Call& c) { (void)c;     Value i_83905 = c[0]; 
return Value((equal(get(i_83905, NM(56), SITE(124322)), TX(40)) || (equal(get(i_83905, NM(56), SITE(124323)), TX(41)) && ({ Value t188412 = get(i_83905, NM(106), SITE(124324)); !equal(t188412, ({ 0.0; undefined; })); }))));
}
// function 111316
Value w14119(const Call& c) { (void)c;   const Value X_84264 = c.fn->held_()[0]; const Value z_84254 = c.fn->held_()[1];  Value q3_84289 = c[0]; 
return Value(((less(X_84264, Value((num(get(q3_84289, NM(77), SITE(124862))) - 6.0)), 1) && less(X_84264, add(get(q3_84289, NM(75), SITE(124863)), Value(6.0)), 0)) && less(z_84254, Value(300.0), 0)));
}
// along 111773
Value w14174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84625 = c[0]; Value out10_84626 = c[1]; 
Value c2_84627 = get(i_84625, NM(1728), SITE(125881)); double n3_84628 = Jmax(1.0, std::ceil((({ Value t189969 = get(c2_84627, NM(223), SITE(125882)); (num(t189969) - num(get(c2_84627, NM(222), SITE(125883)))); }) / 40.0))); Value V3_84629 = Value(array()); bool wet7_84630 = !equal(({ const Value t189970 = self; ({ const Value t189971[] = {get(i_84625, NM(83), SITE(125884)), ({ const Value t189972 = self; ({ const Value t189973[] = {({ const Value t189974 = self; ({ const Value t189975[] = {get(i_84625, NM(83), SITE(125885)), out10_84626}; invoke(t189974, NM(173), SITE(125886), t189975, uint32_t(2)); }); }), get(i_84625, NM(394), SITE(125887))}; invoke(t189972, NM(3098), SITE(125888), t189973, uint32_t(2)); }); }), Value((num(get(i_84625, NM(188), SITE(125889))) - 3.0))}; invoke(t189970, NM(1471), SITE(125890), t189971, uint32_t(3)); }); }), null); Value at14_84631 = Value(function(w14175, "at14", 1, {Value(n3_84628), i_84625, c2_84627, out10_84626, Value(wet7_84630), self}, 2)); Value y02_84632 = ({ double t189977 = ({ Value t189976 = get(i_84625, NM(188), SITE(125891)); (num(t189976) - num(get(out10_84626, NM(8), SITE(125892)))); }); add(Value(t189977), get(c2_84627, NM(224), SITE(125893))); }); Value y12_84633 = ({ double t189979 = ({ Value t189978 = get(i_84625, NM(188), SITE(125894)); (num(t189978) - num(get(out10_84626, NM(8), SITE(125895)))); }); add(Value(t189979), get(c2_84627, NM(225), SITE(125896))); });
Value a2_84634 = ({ const Value t189980[] = {Value(0.0)}; call(at14_84631, undefined, t189980, uint32_t(1)); });
{ double e_84643 = 1.0;
for (; (e_84643 <= n3_84628); (e_84643 = (e_84643 + 1.0))) {
{
Value b_84644 = ({ const Value t189982[] = {Value(e_84643)}; call(at14_84631, undefined, t189982, uint32_t(1)); });
(void)({ const Value t189983 = V3_84629; ({ const Value t189984[] = {get(a2_84634, NM(7), SITE(125897)), y02_84632, get(a2_84634, NM(108), SITE(125898)), get(a2_84634, NM(853), SITE(125899)), Value(0.995), get(b_84644, NM(7), SITE(125900)), y02_84632, get(b_84644, NM(108), SITE(125901)), get(b_84644, NM(853), SITE(125902)), Value(0.995), get(b_84644, NM(7), SITE(125903)), y12_84633, get(b_84644, NM(108), SITE(125904)), get(b_84644, NM(853), SITE(125905)), Value(0.0), get(a2_84634, NM(7), SITE(125906)), y02_84632, get(a2_84634, NM(108), SITE(125907)), get(a2_84634, NM(853), SITE(125908)), Value(0.995), get(b_84644, NM(7), SITE(125909)), y12_84633, get(b_84644, NM(108), SITE(125910)), get(b_84644, NM(853), SITE(125911)), Value(0.0), get(a2_84634, NM(7), SITE(125912)), y12_84633, get(a2_84634, NM(108), SITE(125913)), get(a2_84634, NM(853), SITE(125914)), Value(0.0)}; invoke(t189983, NM(2), SITE(125915), t189984, uint32_t(30)); }); });
if ((less(get(a2_84634, NM(450), SITE(125916)), Value((-0.1)), 0) || less(get(b_84644, NM(450), SITE(125917)), Value((-0.1)), 0))) {
(void)({ const Value t189985 = V3_84629; ({ const Value t189986[] = {get(a2_84634, NM(7), SITE(125918)), add(y02_84632, get(a2_84634, NM(450), SITE(125919))), get(a2_84634, NM(108), SITE(125920)), get(a2_84634, NM(853), SITE(125921)), Value(0.995), get(b_84644, NM(7), SITE(125922)), add(y02_84632, get(b_84644, NM(450), SITE(125923))), get(b_84644, NM(108), SITE(125924)), get(b_84644, NM(853), SITE(125925)), Value(0.995), get(b_84644, NM(7), SITE(125926)), y02_84632, get(b_84644, NM(108), SITE(125927)), get(b_84644, NM(853), SITE(125928)), Value(0.99), get(a2_84634, NM(7), SITE(125929)), add(y02_84632, get(a2_84634, NM(450), SITE(125930))), get(a2_84634, NM(108), SITE(125931)), get(a2_84634, NM(853), SITE(125932)), Value(0.995), get(b_84644, NM(7), SITE(125933)), y02_84632, get(b_84644, NM(108), SITE(125934)), get(b_84644, NM(853), SITE(125935)), Value(0.99), get(a2_84634, NM(7), SITE(125936)), y02_84632, get(a2_84634, NM(108), SITE(125937)), get(a2_84634, NM(853), SITE(125938)), Value(0.99)}; invoke(t189985, NM(2), SITE(125939), t189986, uint32_t(30)); }); });
}
(void)(a2_84634 = b_84644);
}
} }
(void)({ const Value t189990 = ({ const Value t189987 = get(self, NM(312), SITE(125940)); ({ const Value t189988[] = {TX(2420), ({ const Value t189989[] = {V3_84629}; construct(global(NM(510), SITE(125941)), t189989, uint32_t(1)); })}; invoke(t189987, NM(1732), SITE(125942), t189988, uint32_t(2)); }); }); set(i_84625, NM(235), t189990, SITE(125943)); t189990; });
return undefined;
}
// function 112937
Value w14294(const Call& c) { (void)c;     Value v_85366 = c[0]; 
return Value(Jround(num(v_85366)));
}
// lid 114619
Value w14368(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85588 = c[0]; 
(void)({ const Value t192200[] = {P14_85588, G.PATOKA_3665, ({ const Value t192201 = get(get(P14_85588, NM(112), SITE(127640)), NM(564), SITE(127641)); truthy(t192201) ? t192201 : TX(285); })}; call(G.livery_3658, undefined, t192200, uint32_t(3)); });
(void)({ const Value t192202 = P14_85588; ({ const Value t192203[] = {({ const Value t192204[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t192204, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t192202, NM(236), SITE(127642), t192203, uint32_t(4)); }); });
return undefined;
}
// back 115579
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85766 = c[0]; 
Value top2_85767 = ({ const Value t193295[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t193295, uint32_t(7)); });
(void)({ const Value t193296 = P14_85766; ({ const Value t193297[] = {top2_85767, Value(0.5), TX(2505), Value(0.4)}; invoke(t193296, NM(183), SITE(127940), t193297, uint32_t(4)); }); });
(void)({ const Value t193298 = P14_85766; ({ const Value t193299[] = {({ const Value t193300[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3625, undefined, t193300, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193298, NM(181), SITE(127941), t193299, uint32_t(2)); }); });
(void)({ const Value t193301 = P14_85766; ({ const Value t193302[] = {({ const Value t193303[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3625, undefined, t193303, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1446), Value(0.35)}), listed({Value(1.0), TX(1446), Value(0.35)})})}; invoke(t193301, NM(236), SITE(127942), t193302, uint32_t(4)); }); });
for (Walk t193304(listed({listed({TX(160), Value(88.0)}), listed({TX(1857), Value(64.0)})})); t193304.next();) { const Value t193305 = listOf(t193304.now()); Value k_85768 = element(t193305, 0.0); Value x_85769 = element(t193305, 1.0);
{
(void)({ const Value t193306 = P14_85766; ({ const Value t193307[] = {({ const Value t193308[] = {x_85769, Value(279.0), Value(11.6)}; call(G.ov_3626, undefined, t193308, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193306, NM(96), SITE(127943), t193307, uint32_t(2)); }); });
(void)({ const Value t193309 = P14_85766; ({ const Value t193310[] = {({ const Value t193311[] = {x_85769, Value(279.0), Value(9.0)}; call(G.ov_3626, undefined, t193311, uint32_t(3)); }), (equal(k_85768, TX(160)) ? TX(45) : TX(1426))}; invoke(t193309, NM(96), SITE(127944), t193310, uint32_t(2)); }); });
(void)({ const Value t193312 = P14_85766; ({ const Value t193313[] = {({ const Value t193314[] = {x_85769, Value(279.0), Value(9.0)}; call(G.ov_3626, undefined, t193314, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193312, NM(1805), SITE(127945), t193313, uint32_t(4)); }); });
}
}
(void)({ const Value t193315 = P14_85766; ({ const Value t193316[] = {({ const Value t193317[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3625, undefined, t193317, uint32_t(5)); }), Value(1.0), TX(2505), Value(0.9)}; invoke(t193315, NM(183), SITE(127946), t193316, uint32_t(4)); }); });
(void)({ const Value t193318[] = {P14_85766, ({ const Value t193319[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3625, undefined, t193319, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_3668, undefined, t193318, uint32_t(5)); });
(void)({ const Value t193320[] = {P14_85766, ({ const Value t193321[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3625, undefined, t193321, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_3668, undefined, t193320, uint32_t(5)); });
(void)({ const Value t193322 = P14_85766; ({ const Value t193323[] = {({ const Value t193324[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3625, undefined, t193324, uint32_t(4)); }), TX(1446)}; invoke(t193322, NM(181), SITE(127947), t193323, uint32_t(2)); }); });
(void)({ const Value t193325 = P14_85766; ({ const Value t193326[] = {({ const Value t193327[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3625, undefined, t193327, uint32_t(5)); }), TX(2510)}; invoke(t193325, NM(181), SITE(127948), t193326, uint32_t(2)); }); });
(void)({ const Value t193328[] = {P14_85766, ({ const Value t193329[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3625, undefined, t193329, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3667, undefined, t193328, uint32_t(5)); });
for (Walk t193330(listed({listed({TX(46), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1857), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2524), Value(82.0), Value(146.0), Value(6.4)})})); t193330.next();) { const Value t193331 = listOf(t193330.now()); Value k_85770 = element(t193331, 0.0); Value x_85771 = element(t193331, 1.0); Value y_85772 = element(t193331, 2.0); Value r_85773 = element(t193331, 3.0);
{
(void)({ const Value t193332 = P14_85766; ({ const Value t193333[] = {({ const Value t193334[] = {x_85771, y_85772, add(r_85773, Value(1.4))}; call(G.ov_3626, undefined, t193334, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193332, NM(96), SITE(127949), t193333, uint32_t(2)); }); });
(void)({ const Value t193335 = P14_85766; ({ const Value t193336[] = {k_85770, ({ const Value t193337[] = {x_85771, y_85772, r_85773}; call(G.ov_3626, undefined, t193337, uint32_t(3)); })}; invoke(t193335, NM(257), SITE(127950), t193336, uint32_t(2)); }); });
if (truthy(({ const Value t193338[] = {P14_85766}; call(G.dim9_3634, undefined, t193338, uint32_t(1)); }))) {
(void)({ const Value t193339 = P14_85766; ({ const Value t193340[] = {({ const Value t193341[] = {x_85771, y_85772, r_85773}; call(G.ov_3626, undefined, t193341, uint32_t(3)); }), Value((num(y_85772) - num(r_85773))), add(y_85772, r_85773), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193339, NM(1805), SITE(127951), t193340, uint32_t(4)); }); });
}
}
}
(void)({ const Value t193342 = P14_85766; ({ const Value t193343[] = {({ const Value t193344[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3626, undefined, t193344, uint32_t(3)); }), TX(45)}; invoke(t193342, NM(96), SITE(127952), t193343, uint32_t(2)); }); });
(void)({ const Value t193345 = P14_85766; ({ const Value t193346[] = {({ const Value t193347[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3625, undefined, t193347, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193345, NM(181), SITE(127953), t193346, uint32_t(2)); }); });
(void)({ const Value t193348 = P14_85766; ({ const Value t193349[] = {({ const Value t193350[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3625, undefined, t193350, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193348, NM(236), SITE(127954), t193349, uint32_t(4)); }); });
(void)({ const Value t193351 = P14_85766; ({ const Value t193352[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t193351, NM(573), SITE(127955), t193352, uint32_t(4)); }); });
(void)({ const Value t193353 = P14_85766; ({ const Value t193354[] = {({ const Value t193355[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3625, undefined, t193355, uint32_t(5)); }), TX(45)}; invoke(t193353, NM(181), SITE(127956), t193354, uint32_t(2)); }); });
(void)({ const Value t193356[] = {P14_85766, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3640, undefined, t193356, uint32_t(4)); });
return undefined;
}
// LOG 116140
Value w14484(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85854 = c[0]; Value x_85855 = c[1]; Value y_85856 = c[2]; Value r_85857 = c[3]; Value i_85858 = c[4]; 
Value c2_85859 = ({ Value t193904 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t193904, Jmod(num(i_85858), 3.0)); });
(void)({ const Value t193905 = P14_85854; ({ const Value t193906[] = {({ const Value t193907[] = {x_85855, y_85856, r_85857}; call(G.ov_3626, undefined, t193907, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t193905, NM(181), SITE(128103), t193906, uint32_t(2)); }); });
(void)({ const Value t193908 = P14_85854; ({ const Value t193909[] = {({ const Value t193910[] = {x_85855, y_85856, Value((num(r_85857) * 0.86))}; call(G.ov_3626, undefined, t193910, uint32_t(3)); }), c2_85859}; invoke(t193908, NM(181), SITE(128104), t193909, uint32_t(2)); }); });
for (Walk t193911(listed({Value(0.64), Value(0.42), Value(0.22)})); t193911.next();) { Value q2_85860 = t193911.now();
(void)({ const Value t193912 = P14_85854; ({ const Value t193913[] = {({ const Value t193914[] = {add(x_85855, Value((num(r_85857) * 0.06))), Value((num(y_85856) - (num(r_85857) * 0.05))), Value((num(r_85857) * num(q2_85860)))}; call(G.ov_3626, undefined, t193914, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t193912, NM(183), SITE(128105), t193913, uint32_t(4)); }); });
}
(void)({ const Value t193915 = P14_85854; ({ const Value t193916[] = {glue({TX(1643), ({ const Value t193917[] = {x_85855}; call(G.N4_3622, undefined, t193917, uint32_t(1)); }), TX(1), ({ const Value t193918[] = {y_85856}; call(G.N4_3622, undefined, t193918, uint32_t(1)); }), TX(2502), ({ const Value t193919[] = {add(x_85855, Value(({ double t193920 = (num(r_85857) * 0.7); (t193920 * std::cos((num(i_85858) * 2.1))); })))}; call(G.N4_3622, undefined, t193919, uint32_t(1)); }), TX(1), ({ const Value t193921[] = {add(y_85856, Value(({ double t193922 = (num(r_85857) * 0.7); (t193922 * std::sin((num(i_85858) * 2.1))); })))}; call(G.N4_3622, undefined, t193921, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t193915, NM(183), SITE(128106), t193916, uint32_t(4)); }); });
(void)({ const Value t193923 = P14_85854; ({ const Value t193924[] = {({ const Value t193925[] = {x_85855, y_85856, r_85857}; call(G.ov_3626, undefined, t193925, uint32_t(3)); }), Value((num(y_85856) - num(r_85857))), add(y_85856, r_85857), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)})})}; invoke(t193923, NM(236), SITE(128107), t193924, uint32_t(4)); }); });
return undefined;
}
// bonnet 119811
Value w14734(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86615 = c[0]; 
Value d_86616 = ({ const Value t198850[] = {TX(9591)}; call(G.s_3754, undefined, t198850, uint32_t(1)); });
(void)({ const Value t198851 = P14_86615; ({ const Value t198852[] = {d_86616}; invoke(t198851, NM(181), SITE(129719), t198852, uint32_t(1)); }); });
(void)({ const Value t198853 = P14_86615; ({ const Value t198854[] = {d_86616, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198853, NM(236), SITE(129720), t198854, uint32_t(4)); }); });
return undefined;
}
// bonnet 122127
Value w14835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87270 = c[0]; 
Value b_87271 = ({ const Value t203612[] = {TX(10461)}; call(G.shut_3781, undefined, t203612, uint32_t(1)); });
(void)({ const Value t203613 = P14_87270; ({ const Value t203614[] = {b_87271, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203613, NM(236), SITE(131357), t203614, uint32_t(4)); }); });
(void)({ const Value t203615 = P14_87270; ({ const Value t203616[] = {({ const Value t203617[] = {TX(10462)}; call(G.run4_3782, undefined, t203617, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203615, NM(183), SITE(131358), t203616, uint32_t(4)); }); });
(void)({ const Value t203618 = P14_87270; ({ const Value t203619[] = {({ const Value t203620[] = {TX(10463)}; call(G.run4_3782, undefined, t203620, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203618, NM(183), SITE(131359), t203619, uint32_t(4)); }); });
return undefined;
}
// round11 123506
Value w14891(const Call& c) { (void)c;     Value P14_87532 = c[0]; Value d_87533 = c[1]; Value w_87534 = c[2]; Value y02_87535 = c[3]; Value y12_87536 = c[4]; Value t206301 = c[5]; if (t206301.undef()) t206301 = Value(1.0); Value k_87537 = t206301; 
(void)({ const Value t206302 = P14_87532; ({ const Value t206303[] = {d_87533, y02_87535, y12_87536, listed({listed({Value(0.0), TX(1766), Value((0.7 * num(k_87537)))}), listed({Value(0.2), TX(1766), Value((0.24 * num(k_87537)))}), listed({Value(0.46), TX(1766), Value(0.0)}), listed({Value(0.74), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value((0.4 * num(k_87537)))})})}; invoke(t206302, NM(236), SITE(132249), t206303, uint32_t(4)); }); });
for (Walk t206304(listed({Value(1.0), Value((-1.0))})); t206304.next();) { Value s2_87538 = t206304.now();
(void)({ const Value t206305 = P14_87532; ({ const Value t206306[] = {d_87533, Value(((num(s2_87538) * num(w_87534)) * 0.7)), Value((num(s2_87538) * num(w_87534))), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.6), TX(1766), Value((0.16 * num(k_87537)))}), listed({Value(1.0), TX(1766), Value((0.55 * num(k_87537)))})})}; invoke(t206305, NM(1803), SITE(132250), t206306, uint32_t(4)); }); });
}
return undefined;
}
// lid3 125119
Value w14973(const Call& c) { (void)c;     Value P14_87995 = c[0]; Value d_87996 = c[1]; Value y02_87997 = c[2]; Value y12_87998 = c[3]; Value t209014 = c[4]; if (t209014.undef()) t209014 = TX(2510); Value col_87999 = t209014; Value t209015 = c[5]; if (t209015.undef()) t209015 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_88000 = t209015; 
(void)({ const Value t209016 = P14_87995; ({ const Value t209017[] = {d_87996, col_87999}; invoke(t209016, NM(181), SITE(133337), t209017, uint32_t(2)); }); });
(void)({ const Value t209018 = P14_87995; ({ const Value t209019[] = {d_87996, y02_87997, y12_87998, listed({listed({Value(0.0), lit6_88000, Value(0.0)}), listed({Value(1.0), lit6_88000, Value(0.75)})})}; invoke(t209018, NM(236), SITE(133338), t209019, uint32_t(4)); }); });
return undefined;
}
// bonnet 126018
Value w15006(const Call& c) { (void)c;     Value P14_88168 = c[0]; 
Value m3_88169 = TX(11846); Value a2_88170 = TX(11847); Value b_88171 = TX(11848);
(void)({ const Value t210623 = P14_88168; ({ const Value t210624[] = {m3_88169, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.8), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210623, NM(236), SITE(133951), t210624, uint32_t(4)); }); });
{ double i_88172 = 0.0;
for (; (i_88172 < 4.0); (i_88172 = (i_88172 + 1.0))) {
(void)({ const Value t210626 = P14_88168; ({ const Value t210627[] = {glue({TX(1643), Value((2.0 - (i_88172 * 2.0))), TX(1), Value(((-22.4) - (i_88172 * 1.1))), TX(2502), Value((54.0 + (i_88172 * 2.0))), TX(1), Value(((-22.4) - (i_88172 * 1.1)))}), Value(0.35), TX(1766), Value(0.7)}; invoke(t210626, NM(183), SITE(133952), t210627, uint32_t(4)); }); });
} }
for (Walk t210628(listed({a2_88170, b_88171})); t210628.next();) { Value d_88173 = t210628.now();
{
(void)({ const Value t210629 = P14_88168; ({ const Value t210630[] = {d_88173, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210629, NM(236), SITE(133953), t210630, uint32_t(4)); }); });
(void)({ const Value t210631 = P14_88168; ({ const Value t210632[] = {d_88173, Value(0.4), TX(2505), Value(0.5)}; invoke(t210631, NM(183), SITE(133954), t210632, uint32_t(4)); }); });
}
}
(void)({ const Value t210633 = P14_88168; ({ const Value t210634[] = {TX(11849), Value(0.9), TX(1424), Value(0.95)}; invoke(t210633, NM(183), SITE(133955), t210634, uint32_t(4)); }); });
return undefined;
}
// rear 126072
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88183 = c[0]; 
Value roof4_88184 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t210685 = P14_88183; ({ const Value t210686[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t210685, NM(539), SITE(133974), t210686, uint32_t(3)); }); });
(void)({ const Value t210687 = P14_88183; ({ const Value t210688[] = {TX(11858), TX(1424)}; invoke(t210687, NM(181), SITE(133975), t210688, uint32_t(2)); }); });
(void)({ const Value t210689[] = {P14_88183, ({ const Value t210690[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3862, undefined, t210690, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2079), {Value(0.5), Value(0.3)})}; call(G.shell3_3866, undefined, t210689, uint32_t(5)); });
Value w_88185 = TX(11859);
(void)({ const Value t210691 = P14_88183; ({ const Value t210692[] = {w_88185, TX(1446)}; invoke(t210691, NM(96), SITE(133976), t210692, uint32_t(2)); }); });
(void)({ const Value t210693[] = {P14_88183, w_88185, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.2)}), listed({Value(0.45), TX(1355), Value(0.4)}), listed({Value(0.7), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; call(G.side4_3870, undefined, t210693, uint32_t(5)); });
(void)({ const Value t210694 = P14_88183; ({ const Value t210695[] = {w_88185, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.4), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t210694, NM(1805), SITE(133977), t210695, uint32_t(4)); }); });
(void)({ const Value t210696 = P14_88183; ({ const Value t210697[] = {w_88185, Value(0.5), TX(2505), Value(0.7)}; invoke(t210696, NM(1804), SITE(133978), t210697, uint32_t(4)); }); });
(void)({ const Value t210698 = P14_88183; ({ const Value t210699[] = {TX(11860), Value(0.4), TX(1355), Value(0.5)}; invoke(t210698, NM(1804), SITE(133979), t210699, uint32_t(4)); }); });
(void)({ const Value t210700 = P14_88183; ({ const Value t210701[] = {({ const Value t210702[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_3865, undefined, t210702, uint32_t(4)); }), TX(1424), Value(0.6)}; invoke(t210700, NM(181), SITE(133980), t210701, uint32_t(3)); }); });
(void)({ const Value t210703 = P14_88183; ({ const Value t210704[] = {({ const Value t210705[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3865, undefined, t210705, uint32_t(4)); }), TX(1423)}; invoke(t210703, NM(181), SITE(133981), t210704, uint32_t(2)); }); });
(void)({ const Value t210706 = P14_88183; ({ const Value t210707[] = {({ const Value t210708[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3865, undefined, t210708, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210706, NM(236), SITE(133982), t210707, uint32_t(4)); }); });
Value c2_88186 = ({ const Value t210709[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_3862, undefined, t210709, uint32_t(1)); });
(void)({ const Value t210710 = P14_88183; ({ const Value t210711[] = {c2_88186, roof4_88184}; invoke(t210710, NM(181), SITE(133983), t210711, uint32_t(2)); }); });
(void)({ const Value t210712 = P14_88183; ({ const Value t210713[] = {c2_88186, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.14), TX(1424), Value(0.0)}), listed({Value(0.86), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210712, NM(1803), SITE(133984), t210713, uint32_t(4)); }); });
(void)({ const Value t210714 = P14_88183; ({ const Value t210715[] = {c2_88186, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t210714, NM(236), SITE(133985), t210715, uint32_t(4)); }); });
(void)({ const Value t210716 = P14_88183; ({ const Value t210717[] = {c2_88186, Value(0.5), TX(1424), Value(0.8)}; invoke(t210716, NM(183), SITE(133986), t210717, uint32_t(4)); }); });
(void)({ const Value t210718 = P14_88183; ({ const Value t210719[] = {TX(11861), Value(0.4), TX(1424), Value(0.5)}; invoke(t210718, NM(183), SITE(133987), t210719, uint32_t(4)); }); });
(void)({ const Value t210720 = P14_88183; ({ const Value t210721[] = {({ const Value t210722[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_3865, undefined, t210722, uint32_t(3)); }), TX(2549)}; invoke(t210720, NM(96), SITE(133988), t210721, uint32_t(2)); }); });
(void)({ const Value t210723 = P14_88183; ({ const Value t210724[] = {({ const Value t210725[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_3865, undefined, t210725, uint32_t(3)); }), TX(2549)}; invoke(t210723, NM(96), SITE(133989), t210724, uint32_t(2)); }); });
Value g_88187 = ({ const Value t210726[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_3862, undefined, t210726, uint32_t(1)); });
(void)({ const Value t210727 = P14_88183; ({ const Value t210728[] = {g_88187, TX(1424)}; invoke(t210727, NM(181), SITE(133990), t210728, uint32_t(2)); }); });
(void)({ const Value t210729 = P14_88183; ({ const Value t210730[] = {g_88187, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t210729, NM(236), SITE(133991), t210730, uint32_t(4)); }); });
(void)({ const Value t210731 = P14_88183; ({ const Value t210732[] = {({ const Value t210733[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_3864, undefined, t210733, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t210731, NM(96), SITE(133992), t210732, uint32_t(3)); }); });
(void)({ const Value t210734 = P14_88183; ({ const Value t210735[] = {g_88187, Value(1.5), TX(1424), Value(1.0)}; invoke(t210734, NM(183), SITE(133993), t210735, uint32_t(4)); }); });
(void)({ const Value t210736 = P14_88183; ({ const Value t210737[] = {g_88187, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t210736, NM(183), SITE(133994), t210737, uint32_t(4)); }); });
Value l_88188 = TX(11862);
(void)({ const Value t210738 = P14_88183; ({ const Value t210739[] = {l_88188, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t210738, NM(236), SITE(133995), t210739, uint32_t(4)); }); });
(void)({ const Value t210740 = P14_88183; ({ const Value t210741[] = {l_88188, Value(0.55), TX(2505), Value(0.8)}; invoke(t210740, NM(183), SITE(133996), t210741, uint32_t(4)); }); });
(void)({ const Value t210742 = P14_88183; ({ const Value t210743[] = {TX(11863), TX(1423)}; invoke(t210742, NM(181), SITE(133997), t210743, uint32_t(2)); }); });
(void)({ const Value t210744 = P14_88183; ({ const Value t210745[] = {TX(11863), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t210744, NM(236), SITE(133998), t210745, uint32_t(4)); }); });
(void)({ const Value t210746 = P14_88183; ({ const Value t210747[] = {TX(11864), Value(0.4), TX(1424), Value(0.8)}; invoke(t210746, NM(183), SITE(133999), t210747, uint32_t(4)); }); });
for (Walk t210748(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t210748.next();) { Value x_88191 = t210748.now();
{
(void)({ const Value t210749 = P14_88183; ({ const Value t210750[] = {glue({TX(1643), Value((num(x_88191) - 0.8)), TX(11865), Value((num(x_88191) - 0.8)), TX(1), Value((truthy(x_88191) ? 65.0 : 74.0))}), Value(0.5), TX(1355), Value(0.6)}; invoke(t210749, NM(183), SITE(134000), t210750, uint32_t(4)); }); });
(void)({ const Value t210751 = P14_88183; ({ const Value t210752[] = {glue({TX(1643), add(x_88191, Value(0.8)), TX(11865), add(x_88191, Value(0.8)), TX(1), Value((truthy(x_88191) ? 65.0 : 74.0))}), Value(0.5), TX(1766), Value(0.6)}; invoke(t210751, NM(183), SITE(134001), t210752, uint32_t(4)); }); });
}
}
(void)({ const Value t210753 = P14_88183; ({ const Value t210754[] = {({ const Value t210755[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_3865, undefined, t210755, uint32_t(3)); }), TX(2531)}; invoke(t210753, NM(181), SITE(134002), t210754, uint32_t(2)); }); });
(void)({ const Value t210756 = P14_88183; ({ const Value t210757[] = {TX(11866), TX(1423)}; invoke(t210756, NM(181), SITE(134003), t210757, uint32_t(2)); }); });
(void)({ const Value t210758 = P14_88183; ({ const Value t210759[] = {TX(11866), Value(0.3), TX(1424), Value(0.5)}; invoke(t210758, NM(183), SITE(134004), t210759, uint32_t(4)); }); });
(void)({ const Value t210760 = P14_88183; ({ const Value t210761[] = {TX(11867), Value(0.4), TX(2505), Value(0.4)}; invoke(t210760, NM(183), SITE(134005), t210761, uint32_t(4)); }); });
(void)({ const Value t210762 = P14_88183; ({ const Value t210763[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t210762, NM(573), SITE(134006), t210763, uint32_t(4)); }); });
Value t_88189 = TX(11868);
(void)({ const Value t210764 = P14_88183; ({ const Value t210765[] = {t_88189, TX(1424)}; invoke(t210764, NM(96), SITE(134007), t210765, uint32_t(2)); }); });
(void)({ const Value t210766 = P14_88183; ({ const Value t210767[] = {TX(160), TX(11869)}; invoke(t210766, NM(257), SITE(134008), t210767, uint32_t(2)); }); });
(void)({ const Value t210768 = P14_88183; ({ const Value t210769[] = {TX(4892), TX(11870)}; invoke(t210768, NM(257), SITE(134009), t210769, uint32_t(2)); }); });
(void)({ const Value t210770 = P14_88183; ({ const Value t210771[] = {TX(1857), TX(11871)}; invoke(t210770, NM(257), SITE(134010), t210771, uint32_t(2)); }); });
{ double x_88192 = 34.6;
for (; (x_88192 < 47.6); (void)(x_88192 = (x_88192 + 1.4))) {
(void)({ const Value t210773 = P14_88183; ({ const Value t210774[] = {glue({TX(1643), Value(x_88192), TX(11872), Value(x_88192), TX(11873)}), Value(0.22), TX(1424), Value(0.35)}; invoke(t210773, NM(1804), SITE(134011), t210774, uint32_t(4)); }); });
} }
for (Walk t210775(listed({Value(53.0), Value(54.8)})); t210775.next();) { Value y_88193 = t210775.now();
(void)({ const Value t210776 = P14_88183; ({ const Value t210777[] = {glue({TX(11394), y_88193, TX(11874), y_88193}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210776, NM(1804), SITE(134012), t210777, uint32_t(4)); }); });
}
(void)({ const Value t210778 = P14_88183; ({ const Value t210779[] = {t_88189, Value(0.4), TX(1424), Value(0.8)}; invoke(t210778, NM(1804), SITE(134013), t210779, uint32_t(4)); }); });
Value b_88190 = TX(11875);
(void)({ const Value t210780 = P14_88183; ({ const Value t210781[] = {b_88190, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t210780, NM(181), SITE(134014), t210781, uint32_t(2)); }); });
(void)({ const Value t210782 = P14_88183; ({ const Value t210783[] = {b_88190, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t210782, NM(236), SITE(134015), t210783, uint32_t(4)); }); });
(void)({ const Value t210784 = P14_88183; ({ const Value t210785[] = {b_88190, Value(0.45), TX(1424), Value(0.7)}; invoke(t210784, NM(183), SITE(134016), t210785, uint32_t(4)); }); });
for (Walk t210786(listed({Value(22.6), Value(29.6)})); t210786.next();) { Value x_88194 = t210786.now();
{
(void)({ const Value t210787 = P14_88183; ({ const Value t210788[] = {({ const Value t210789[] = {x_88194, Value(45.0), Value(0.9)}; call(G.el_3865, undefined, t210789, uint32_t(3)); }), TX(2531)}; invoke(t210787, NM(96), SITE(134017), t210788, uint32_t(2)); }); });
(void)({ const Value t210790 = P14_88183; ({ const Value t210791[] = {({ const Value t210792[] = {x_88194, Value(45.0), Value(0.9)}; call(G.el_3865, undefined, t210792, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.7)}; invoke(t210790, NM(1804), SITE(134018), t210791, uint32_t(4)); }); });
}
}
return undefined;
}
// X 126196
double f15013(double x_88214, Value s2_88211) { 
return (33.0 + (num(s2_88211) * x_88214));
}
// front 126692
Value w15029(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88327 = c[0]; 
(void)({ const Value t211755 = P14_88327; ({ const Value t211756[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t211755, NM(539), SITE(134398), t211756, uint32_t(3)); }); });
(void)({ const Value t211757 = P14_88327; ({ const Value t211758[] = {TX(12066), TX(1424)}; invoke(t211757, NM(181), SITE(134399), t211758, uint32_t(2)); }); });
Value O2_88328 = ({ const Value t211759[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3862, undefined, t211759, uint32_t(1)); });
(void)({ const Value t211760[] = {P14_88327, O2_88328, Value(90.75), Value(131.5), made(SHAPE(2079), {Value(0.45), Value(0.3)})}; call(G.shell3_3866, undefined, t211760, uint32_t(5)); });
(void)({ const Value t211761[] = {P14_88327, ({ const Value t211762[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3862, undefined, t211762, uint32_t(1)); }), ({ const Value t211763[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3862, undefined, t211763, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t211761, uint32_t(6)); });
(void)({ const Value t211764 = P14_88327; ({ const Value t211765[] = {TX(12067), Value(1.0), TX(1424)}; invoke(t211764, NM(183), SITE(134400), t211765, uint32_t(3)); }); });
(void)({ const Value t211766 = P14_88327; ({ const Value t211767[] = {TX(12068), Value(1.0), TX(1424)}; invoke(t211766, NM(183), SITE(134401), t211767, uint32_t(3)); }); });
(void)({ const Value t211768 = P14_88327; ({ const Value t211769[] = {({ const Value t211770[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3862, undefined, t211770, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.45), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t211768, NM(236), SITE(134402), t211769, uint32_t(4)); }); });
(void)({ const Value t211771[] = {P14_88327, TX(12069), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.35)})})}; call(G.side4_3870, undefined, t211771, uint32_t(5)); });
for (Walk t211772(listed({Value(1.0)})); t211772.next();) { Value x_88334 = t211772.now();
(void)({ const Value t211773 = P14_88327; ({ const Value t211774[] = {TX(12070), Value(0.5), TX(1416), Value(0.7)}; invoke(t211773, NM(1804), SITE(134403), t211774, uint32_t(4)); }); });
}
(void)({ const Value t211775 = P14_88327; ({ const Value t211776[] = {TX(12071), Value(0.95), TX(1424), Value(0.85)}; invoke(t211775, NM(183), SITE(134404), t211776, uint32_t(4)); }); });
(void)({ const Value t211777 = P14_88327; ({ const Value t211778[] = {TX(12072), Value(0.6), TX(1424), Value(0.75)}; invoke(t211777, NM(1804), SITE(134405), t211778, uint32_t(4)); }); });
(void)({ const Value t211779 = P14_88327; ({ const Value t211780[] = {TX(12073), Value(0.4), TX(2505), Value(0.55)}; invoke(t211779, NM(1804), SITE(134406), t211780, uint32_t(4)); }); });
(void)({ const Value t211781[] = {P14_88327, TX(12074), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; call(G.side4_3870, undefined, t211781, uint32_t(5)); });
Value L3_88329 = TX(12075);
(void)({ const Value t211782 = P14_88327; ({ const Value t211783[] = {TX(12076), TX(1355), Value(0.45)}; invoke(t211782, NM(96), SITE(134407), t211783, uint32_t(3)); }); });
(void)({ const Value t211784 = P14_88327; ({ const Value t211785[] = {TX(12077), Value(0.4), TX(1416), Value(0.5)}; invoke(t211784, NM(1804), SITE(134408), t211785, uint32_t(4)); }); });
(void)({ const Value t211786 = P14_88327; ({ const Value t211787[] = {L3_88329, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t211786, NM(96), SITE(134409), t211787, uint32_t(2)); }); });
Value i_88330 = TX(12078);
(void)({ const Value t211788 = P14_88327; ({ const Value t211789[] = {i_88330, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t211788, NM(96), SITE(134410), t211789, uint32_t(2)); }); });
(void)({ const Value t211790 = P14_88327; ({ const Value t211791[] = {i_88330, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t211790, NM(1805), SITE(134411), t211791, uint32_t(4)); }); });
(void)({ const Value t211792 = P14_88327; ({ const Value t211793[] = {TX(12079), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t211792, NM(96), SITE(134412), t211793, uint32_t(2)); }); });
(void)({ const Value t211794 = P14_88327; ({ const Value t211795[] = {({ const Value t211796[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3864, undefined, t211796, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t211794, NM(96), SITE(134413), t211795, uint32_t(2)); }); });
(void)({ const Value t211797 = P14_88327; ({ const Value t211798[] = {({ const Value t211799[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3864, undefined, t211799, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t211797, NM(1804), SITE(134414), t211798, uint32_t(4)); }); });
(void)({ const Value t211800 = P14_88327; ({ const Value t211801[] = {({ const Value t211802[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3865, undefined, t211802, uint32_t(3)); }), TX(1424)}; invoke(t211800, NM(96), SITE(134415), t211801, uint32_t(2)); }); });
(void)({ const Value t211803 = P14_88327; ({ const Value t211804[] = {TX(180), ({ const Value t211805[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3865, undefined, t211805, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t211803, NM(257), SITE(134416), t211804, uint32_t(3)); }); });
if (!truthy(({ const Value t211806[] = {P14_88327, TX(180)}; call(G.on2_3868, undefined, t211806, uint32_t(2)); }))) {
(void)({ const Value t211807 = P14_88327; ({ const Value t211808[] = {({ const Value t211809[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3865, undefined, t211809, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t211807, NM(96), SITE(134417), t211808, uint32_t(3)); }); });
}
(void)({ const Value t211810 = P14_88327; ({ const Value t211811[] = {TX(8815), ({ const Value t211812[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3865, undefined, t211812, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t211810, NM(257), SITE(134418), t211811, uint32_t(3)); }); });
(void)({ const Value t211813 = P14_88327; ({ const Value t211814[] = {({ const Value t211815[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3865, undefined, t211815, uint32_t(3)); }), TX(1424), Value(0.5)}; invoke(t211813, NM(96), SITE(134419), t211814, uint32_t(3)); }); });
(void)({ const Value t211816 = P14_88327; ({ const Value t211817[] = {TX(1857), TX(12080), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t211816, NM(257), SITE(134420), t211817, uint32_t(3)); }); });
for (Walk t211818(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t211818.next();) { Value x_88335 = t211818.now();
(void)({ const Value t211819 = P14_88327; ({ const Value t211820[] = {glue({TX(1643), x_88335, TX(10978), add(x_88335, Value(0.6)), TX(12081)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t211819, NM(1804), SITE(134421), t211820, uint32_t(4)); }); });
}
(void)({ const Value t211821 = P14_88327; ({ const Value t211822[] = {TX(12082), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t211821, NM(1804), SITE(134422), t211822, uint32_t(4)); }); });
(void)({ const Value t211823 = P14_88327; ({ const Value t211824[] = {TX(12083), TX(1575), Value(0.22)}; invoke(t211823, NM(96), SITE(134423), t211824, uint32_t(3)); }); });
(void)({ const Value t211825 = P14_88327; ({ const Value t211826[] = {L3_88329, Value(0.5), TX(1424), Value(0.85)}; invoke(t211825, NM(1804), SITE(134424), t211826, uint32_t(4)); }); });
(void)({ const Value t211827 = P14_88327; ({ const Value t211828[] = {({ const Value t211829[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3862, undefined, t211829, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.45), TX(1355), Value(0.25)}), listed({Value(0.8), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t211827, NM(236), SITE(134425), t211828, uint32_t(4)); }); });
(void)({ const Value t211830 = P14_88327; ({ const Value t211831[] = {TX(12084), TX(1416), Value(0.55)}; invoke(t211830, NM(96), SITE(134426), t211831, uint32_t(3)); }); });
(void)({ const Value t211832 = P14_88327; ({ const Value t211833[] = {TX(12084), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t211832, NM(1805), SITE(134427), t211833, uint32_t(4)); }); });
(void)({ const Value t211834 = P14_88327; ({ const Value t211835[] = {TX(12085), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t211834, NM(1804), SITE(134428), t211835, uint32_t(4)); }); });
Value e_88331 = TX(12086);
(void)({ const Value t211836 = P14_88327; ({ const Value t211837[] = {e_88331, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(0.8), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t211836, NM(236), SITE(134429), t211837, uint32_t(4)); }); });
(void)({ const Value t211838 = P14_88327; ({ const Value t211839[] = {TX(12087), Value(0.4), TX(2505), Value(0.5)}; invoke(t211838, NM(1804), SITE(134430), t211839, uint32_t(4)); }); });
Value m3_88332 = TX(12088);
(void)({ const Value t211840 = P14_88327; ({ const Value t211841[] = {m3_88332, TX(1424)}; invoke(t211840, NM(181), SITE(134431), t211841, uint32_t(2)); }); });
for (Walk t211842(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t211842.next();) { const Value t211843 = listOf(t211842.now()); Value y_88336 = element(t211843, 0.0); Value x_88337 = element(t211843, 1.0);
(void)({ const Value t211844 = P14_88327; ({ const Value t211845[] = {glue({TX(1643), Value((-num(x_88337))), TX(1), add(y_88336, Value(0.4)), TX(12089), Value((num(y_88336) - 0.4)), TX(9003), Value((num(y_88336) - 0.4)), TX(197), x_88337, TX(1), add(y_88336, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t211844, NM(183), SITE(134432), t211845, uint32_t(4)); }); });
}
(void)({ const Value t211846 = P14_88327; ({ const Value t211847[] = {TX(12090), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t211846, NM(1804), SITE(134433), t211847, uint32_t(4)); }); });
(void)({ const Value t211848 = P14_88327; ({ const Value t211849[] = {TX(12091), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t211848, NM(1804), SITE(134434), t211849, uint32_t(4)); }); });
(void)({ const Value t211850 = P14_88327; ({ const Value t211851[] = {m3_88332, Value(0.5), TX(1424), Value(0.8)}; invoke(t211850, NM(183), SITE(134435), t211851, uint32_t(4)); }); });
Value b_88333 = TX(12092);
(void)({ const Value t211852 = P14_88327; ({ const Value t211853[] = {b_88333, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t211852, NM(236), SITE(134436), t211853, uint32_t(4)); }); });
(void)({ const Value t211854 = P14_88327; ({ const Value t211855[] = {TX(12093), Value(0.35), TX(2505), Value(0.4)}; invoke(t211854, NM(183), SITE(134437), t211855, uint32_t(4)); }); });
(void)({ const Value t211856 = P14_88327; ({ const Value t211857[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t211856, NM(573), SITE(134438), t211857, uint32_t(4)); }); });
return undefined;
}
// wood2 126858
Value w15040(const Call& c) { (void)c;     Value P14_88372 = c[0]; Value d_88373 = c[1]; Value x02_88374 = c[2]; Value x12_88375 = c[3]; Value y02_88376 = c[4]; Value y12_88377 = c[5]; 
(void)({ const Value t211970 = P14_88372; ({ const Value t211971[] = {d_88373, y02_88376, y12_88377, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t211970, NM(236), SITE(134485), t211971, uint32_t(4)); }); });
Value c2_88378 = get(P14_88372, NM(128), SITE(134486));
(void)({ const Value t211972 = c2_88378; invoke(t211972, NM(31), SITE(134487), nullptr, uint32_t(0)); });
(void)({ const Value t211973 = c2_88378; ({ const Value t211974[] = {({ const Value t211975[] = {d_88373}; construct(global(NM(369), SITE(134488)), t211975, uint32_t(1)); })}; invoke(t211973, NM(290), SITE(134489), t211974, uint32_t(1)); }); });
{ Value y_88379 = add(y02_88376, Value(0.5)); double i_88380 = 0.0;
for (; less(y_88379, y12_88377, 0); (void)(y_88379 = add(y_88379, Value(0.72))), (i_88380 = (i_88380 + 1.0))) {
(void)({ const Value t211977 = P14_88372; ({ const Value t211978[] = {glue({TX(1643), x02_88374, TX(1), y_88379, TX(2526), add(x02_88374, Value(((num(x12_88375) - num(x02_88374)) * 0.3))), TX(1), ({ Value t211979 = y_88379; add(t211979, Value((std::sin((i_88380 * 1.7)) * 0.7))); }), TX(197), add(x02_88374, Value(((num(x12_88375) - num(x02_88374)) * 0.7))), TX(1), Value(({ Value t211980 = y_88379; (num(t211980) - (std::cos((i_88380 * 2.3)) * 0.7)); })), TX(197), x12_88375, TX(1), ({ Value t211981 = y_88379; add(t211981, Value((std::sin(i_88380) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_88380, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t211977, NM(183), SITE(134490), t211978, uint32_t(4)); }); });
} }
(void)({ const Value t211982 = c2_88378; invoke(t211982, NM(38), SITE(134491), nullptr, uint32_t(0)); });
return undefined;
}
// p 127334
Value f15063(double r_88541, double t_88542, double c2_88537, double s2_88538) { 
return glue({({ const Value t212815 = Value(((r_88541 * c2_88537) - (t_88542 * s2_88538))); ({ const Value t212816[] = {Value(2.0)}; invoke(t212815, NM(174), SITE(134811), t212816, uint32_t(1)); }); }), TX(1), ({ const Value t212817 = Value(((r_88541 * s2_88538) + (t_88542 * c2_88537))); ({ const Value t212818[] = {Value(2.0)}; invoke(t212817, NM(174), SITE(134812), t212818, uint32_t(1)); }); })});
}
// function 128905
Value w15112(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88927 = c.fn->held_()[0];   
(void)({ const Value t215702[] = {P14_88927, G.T55f_3926, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3786, undefined, t215702, uint32_t(6)); });
(void)({ const Value t215703[] = {P14_88927, ({ const Value t215704[] = {TX(12848)}; call(G.half2_3779, undefined, t215704, uint32_t(1)); }), ({ const Value t215705[] = {TX(12849)}; call(G.half2_3779, undefined, t215705, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3788, undefined, t215703, uint32_t(5)); });
(void)({ const Value t215706 = P14_88927; ({ const Value t215707[] = {({ const Value t215708[] = {TX(12850)}; call(G.shut_3781, undefined, t215708, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215706, NM(96), SITE(135906), t215707, uint32_t(3)); }); });
(void)({ const Value t215709 = P14_88927; ({ const Value t215710[] = {({ const Value t215711[] = {TX(12851)}; call(G.shut_3781, undefined, t215711, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t215709, NM(96), SITE(135907), t215710, uint32_t(3)); }); });
(void)({ const Value t215712 = P14_88927; ({ const Value t215713[] = {({ const Value t215714[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box6_3784, undefined, t215714, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t215712, NM(181), SITE(135908), t215713, uint32_t(3)); }); });
(void)({ const Value t215715 = P14_88927; ({ const Value t215716[] = {({ const Value t215717[] = {TX(12852)}; call(G.run4_3782, undefined, t215717, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215715, NM(183), SITE(135909), t215716, uint32_t(4)); }); });
(void)({ const Value t215718 = P14_88927; ({ const Value t215719[] = {({ const Value t215720[] = {TX(12853)}; call(G.run4_3782, undefined, t215720, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215718, NM(183), SITE(135910), t215719, uint32_t(4)); }); });
(void)({ const Value t215721 = P14_88927; ({ const Value t215722[] = {({ const Value t215723[] = {TX(12854)}; call(G.half2_3779, undefined, t215723, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t215721, NM(236), SITE(135911), t215722, uint32_t(4)); }); });
(void)({ const Value t215724 = P14_88927; ({ const Value t215725[] = {({ const Value t215726[] = {TX(12855)}; call(G.run4_3782, undefined, t215726, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215724, NM(1804), SITE(135912), t215725, uint32_t(4)); }); });
(void)({ const Value t215727 = P14_88927; ({ const Value t215728[] = {({ const Value t215729[] = {TX(12856)}; call(G.shut_3781, undefined, t215729, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t215727, NM(1805), SITE(135913), t215728, uint32_t(4)); }); });
(void)({ const Value t215730 = P14_88927; ({ const Value t215731[] = {({ const Value t215732[] = {TX(12857)}; call(G.run4_3782, undefined, t215732, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215730, NM(1804), SITE(135914), t215731, uint32_t(4)); }); });
(void)({ const Value t215733 = P14_88927; ({ const Value t215734[] = {({ const Value t215735[] = {TX(12858)}; call(G.half2_3779, undefined, t215735, uint32_t(1)); }), TX(2505), Value(0.55)}; invoke(t215733, NM(181), SITE(135915), t215734, uint32_t(3)); }); });
return undefined;
}
// bonnet 129511
Value w15132(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89056 = c[0]; 
Value d_89057 = ({ const Value t216873[] = {TX(13067)}; call(G.shut_3781, undefined, t216873, uint32_t(1)); });
(void)({ const Value t216874 = P14_89056; ({ const Value t216875[] = {d_89057}; invoke(t216874, NM(181), SITE(136292), t216875, uint32_t(1)); }); });
(void)({ const Value t216876 = P14_89056; ({ const Value t216877[] = {d_89057, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216876, NM(236), SITE(136293), t216877, uint32_t(4)); }); });
(void)({ const Value t216878 = P14_89056; ({ const Value t216879[] = {({ const Value t216880[] = {TX(13068)}; call(G.run4_3782, undefined, t216880, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216878, NM(183), SITE(136294), t216879, uint32_t(4)); }); });
(void)({ const Value t216881 = P14_89056; ({ const Value t216882[] = {({ const Value t216883[] = {TX(13069)}; call(G.run4_3782, undefined, t216883, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216881, NM(183), SITE(136295), t216882, uint32_t(4)); }); });
return undefined;
}
// bonnet 130329
Value w15164(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89265 = c[0]; 
for (Walk t218385(listed({Value(1.0), Value((-1.0))})); t218385.next();) { Value s2_89267 = t218385.now();
{
(void)({ const Value t218386[] = {P14_89265, Value((num(s2_89267) * 14.0)), Value((-15.0)), Value((num(s2_89267) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3944, undefined, t218386, uint32_t(6)); });
(void)({ const Value t218387[] = {P14_89265, Value((num(s2_89267) * 15.0)), Value((-21.0)), Value((num(s2_89267) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3944, undefined, t218387, uint32_t(6)); });
Value T4_89268 = ({ const Value t218388[] = {glue({Value((num(s2_89267) * 33.0)), TX(13343), Value((num(s2_89267) * 33.0)), TX(13344), Value((num(s2_89267) * 34.4)), TX(10670), Value((num(s2_89267) * 47.0)), TX(10670), Value((num(s2_89267) * 48.4)), TX(13344), Value((num(s2_89267) * 48.4)), TX(13345)})}; call(G.shut_3781, undefined, t218388, uint32_t(1)); });
(void)({ const Value t218389 = P14_89265; ({ const Value t218390[] = {T4_89268, TX(2551)}; invoke(t218389, NM(181), SITE(136840), t218390, uint32_t(2)); }); });
(void)({ const Value t218391 = P14_89265; ({ const Value t218392[] = {T4_89268, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t218391, NM(236), SITE(136841), t218392, uint32_t(4)); }); });
{ double y_89269 = (-42.0);
for (; (y_89269 < (-7.0)); (void)(y_89269 = (y_89269 + 2.6))) {
for (Walk t218394(listed({Value(35.4), Value(40.4)})); t218394.next();) { Value x_89270 = t218394.now();
(void)({ const Value t218395 = P14_89265; ({ const Value t218396[] = {glue({TX(1643), Value((num(s2_89267) * num(x_89270))), TX(1), Value(y_89269), TX(2506), Value((num(s2_89267) * 2.5)), TX(13346), Value((num(s2_89267) * 2.5))}), Value(0.5), TX(1424), Value(0.7)}; invoke(t218395, NM(183), SITE(136842), t218396, uint32_t(4)); }); });
}
} }
}
}
Value N8_89266 = ({ const Value t218397[] = {TX(13347)}; call(G.half2_3779, undefined, t218397, uint32_t(1)); });
(void)({ const Value t218398 = P14_89265; ({ const Value t218399[] = {N8_89266, TX(1446)}; invoke(t218398, NM(181), SITE(136843), t218399, uint32_t(2)); }); });
(void)({ const Value t218400 = P14_89265; ({ const Value t218401[] = {N8_89266, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t218400, NM(236), SITE(136844), t218401, uint32_t(4)); }); });
(void)({ const Value t218402 = P14_89265; ({ const Value t218403[] = {N8_89266, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.28), TX(1575), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(0.72), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.45)})})}; invoke(t218402, NM(1803), SITE(136845), t218403, uint32_t(4)); }); });
(void)({ const Value t218404 = P14_89265; ({ const Value t218405[] = {({ const Value t218406[] = {TX(13348)}; call(G.half2_3779, undefined, t218406, uint32_t(1)); }), ({ const Value t218407[] = {P14_89265}; call(G.T44_3943, undefined, t218407, uint32_t(1)); })}; invoke(t218404, NM(181), SITE(136846), t218405, uint32_t(2)); }); });
(void)({ const Value t218408 = P14_89265; ({ const Value t218409[] = {({ const Value t218410[] = {TX(13348)}; call(G.half2_3779, undefined, t218410, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218408, NM(236), SITE(136847), t218409, uint32_t(4)); }); });
(void)({ const Value t218411 = P14_89265; ({ const Value t218412[] = {({ const Value t218413[] = {TX(13349)}; call(G.shut_3781, undefined, t218413, uint32_t(1)); }), TX(1424)}; invoke(t218411, NM(181), SITE(136848), t218412, uint32_t(2)); }); });
(void)({ const Value t218414 = P14_89265; ({ const Value t218415[] = {({ const Value t218416[] = {TX(13350)}; call(G.run4_3782, undefined, t218416, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t218414, NM(183), SITE(136849), t218415, uint32_t(4)); }); });
return undefined;
}
// function 133038
Value w15477(const Call& c) { (void)c;   const Value e_90869 = c.fn->held_()[0];  Value v_90881 = c[0]; Value i_90882 = c[1]; 
return Value((num(v_90881) - num(element(e_90869, i_90882))));
}
// function 134482
Value w15616(const Call& c) { (void)c;     Value i_91628 = c[0]; 
return ({ Value t224357; t224357 = ({ const Value t224358 = i_91628; if (t224358.none()) goto L224356; get(t224358, NM(444), SITE(141319)); }); L224356: t224357; });
}
// function 134599
Value w15623(const Call& c) { (void)c;   const Value l_91696 = c.fn->held_()[0]; const Value S37_91698 = c.fn->held_()[1]; const Value T4_91690 = c.fn->held_()[2]; const Value q2_91691 = c.fn->held_()[3];   
double d_91701 = Jmax(0.0, Jmin(100.0, ({ double t224588 = ({ Value t224586 = element(get(l_91696, NM(1676), SITE(141562)), 0.0); (num(t224586) * std::sin(num(get(S37_91698, NM(95), SITE(141563))))); }); (t224588 - ({ Value t224587 = element(get(l_91696, NM(1676), SITE(141564)), 2.0); (num(t224587) * std::cos(num(get(S37_91698, NM(95), SITE(141565))))); })); }))); Value e_91702 = ({ const Value t224589 = T4_91690; ({ const Value t224590[] = {add(get(q2_91691, NM(77), SITE(141566)), Value(d_91701)), Value(object())}; invoke(t224589, NM(53), SITE(141567), t224590, uint32_t(2)); }); }); double n3_91703 = (({ Value t224595 = get(({ const Value t224591 = T4_91690; ({ const Value t224592[] = {add(add(get(q2_91691, NM(77), SITE(141568)), Value(d_91701)), Value(6.0)), Value(object())}; invoke(t224591, NM(53), SITE(141569), t224592, uint32_t(2)); }); }), NM(8), SITE(141570)); (num(t224595) - num(get(({ const Value t224593 = T4_91690; ({ const Value t224594[] = {Value((num(add(get(q2_91691, NM(77), SITE(141571)), Value(d_91701))) - 6.0)), Value(object())}; invoke(t224593, NM(53), SITE(141572), t224594, uint32_t(2)); }); }), NM(8), SITE(141573)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_91702, NM(95), SITE(141574)))) * n3_91703)), Value(((-std::cos(num(get(e_91702, NM(95), SITE(141575))))) * n3_91703))});
}
// S37 135049
Value w15693(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_92140 = c.fn->held_()[0]; const Value u_92133 = c.fn->held_()[1]; const Value v_92134 = c.fn->held_()[2];  Value m3_92150 = c[0]; 
return ({ const Value t225488 = self; ({ const Value t225489[] = {({ const Value t225490 = f4681(a2_92140, m3_92150); ({ const Value t225491[] = {Value(function(w15694, "", 1, {u_92133, v_92134}, 2))}; invoke(t225490, NM(16), SITE(142173), t225491, uint32_t(1)); }); })}; invoke(t225488, NM(221), SITE(142174), t225489, uint32_t(1)); }); });
}
// door 135611
Value w15728(const Call& c) { (void)c;     Value D9_92264 = c[0]; 
Value I2_92265 = TX(13543);
(void)({ const Value t226102 = D9_92264; ({ const Value t226103[] = {I2_92265, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t226102, NM(181), SITE(142459), t226103, uint32_t(2)); }); });
(void)({ const Value t226104 = D9_92264; ({ const Value t226105[] = {I2_92265, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t226104, NM(236), SITE(142460), t226105, uint32_t(2)); }); });
(void)({ const Value t226106 = D9_92264; ({ const Value t226107[] = {I2_92265, Value(0.45), TX(1424), Value(0.8)}; invoke(t226106, NM(47), SITE(142461), t226107, uint32_t(4)); }); });
(void)({ const Value t226108 = D9_92264; ({ const Value t226109[] = {TX(13544), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226108, NM(181), SITE(142462), t226109, uint32_t(2)); }); });
for (Walk t226110(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t226110.next();) { const Value t226111 = listOf(t226110.now()); Value b_92266 = element(t226111, 0.0); Value h4_92267 = element(t226111, 1.0);
{
(void)({ const Value t226112 = D9_92264; ({ const Value t226113[] = {({ const Value t226114 = D9_92264; ({ const Value t226115[] = {b_92266, h4_92267, add(b_92266, Value(2.6)), add(h4_92267, Value(3.0)), Value(0.5)}; invoke(t226114, NM(82), SITE(142463), t226115, uint32_t(5)); }); }), TX(1424)}; invoke(t226112, NM(181), SITE(142464), t226113, uint32_t(2)); }); });
(void)({ const Value t226116 = D9_92264; ({ const Value t226117[] = {({ const Value t226118 = D9_92264; ({ const Value t226119[] = {b_92266, h4_92267, add(b_92266, Value(2.6)), add(h4_92267, Value(3.0)), Value(0.5)}; invoke(t226118, NM(82), SITE(142465), t226119, uint32_t(5)); }); }), Value(0.25), TX(2532), Value(0.6)}; invoke(t226116, NM(47), SITE(142466), t226117, uint32_t(4)); }); });
}
}
(void)({ const Value t226120 = D9_92264; ({ const Value t226121[] = {({ const Value t226122 = D9_92264; ({ const Value t226123[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t226122, NM(82), SITE(142467), t226123, uint32_t(5)); }); }), TX(2549)}; invoke(t226120, NM(181), SITE(142468), t226121, uint32_t(2)); }); });
(void)({ const Value t226124 = D9_92264; ({ const Value t226125[] = {({ const Value t226126 = D9_92264; ({ const Value t226127[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t226126, NM(82), SITE(142469), t226127, uint32_t(5)); }); }), TX(1424)}; invoke(t226124, NM(181), SITE(142470), t226125, uint32_t(2)); }); });
(void)({ const Value t226128 = D9_92264; ({ const Value t226129[] = {({ const Value t226130 = D9_92264; ({ const Value t226131[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t226130, NM(82), SITE(142471), t226131, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.0)}; invoke(t226128, NM(181), SITE(142472), t226129, uint32_t(4)); }); });
(void)({ const Value t226132 = D9_92264; ({ const Value t226133[] = {TX(13545), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t226132, NM(183), SITE(142473), t226133, uint32_t(5)); }); });
(void)({ const Value t226134 = D9_92264; ({ const Value t226135[] = {TX(13546), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t226134, NM(181), SITE(142474), t226135, uint32_t(4)); }); });
return undefined;
}
// sheet6 136588
Value w15785(const Call& c) { (void)c;      
return ({ const Value t227305 = global(NM(5), SITE(143045)); ({ const Value t227306[] = {TX(18)}; invoke(t227305, NM(39), SITE(143046), t227306, uint32_t(1)); }); });
}
// css7 137006
Value w15839(const Call& c) { (void)c;     Value q2_92685 = c[0]; Value a2_92686 = c[1]; 
return glue({TX(85), ({ const Value t227943 = q2_92685; ({ const Value t227944[] = {Value(function(w15840, "", 1, {}, 2))}; invoke(t227943, NM(16), SITE(143703), t227944, uint32_t(1)); }); }), TX(1), a2_92686, TX(21)});
}
// step 137903
Value w15926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93026 = c[0]; 
Value p_93027 = get(self, NM(221), SITE(144072));
if (!truthy(p_93027)) {
{
(void)({ const bool t228669 = true; set(self, NM(860), Value(t228669), SITE(144073)); t228669; });
return undefined;
}
}
(void)({ const Value t228670 = self; const Value t228672 = get(t228670, NM(122), SITE(144074)); const Value t228673 = add(t228672, dt_93026); set(t228670, NM(122), t228673, SITE(144075)); t228673; });
Value u_93028 = get(self, NM(122), SITE(144076)); Value n3_93029 = get(self, NM(115), SITE(144077)); Value s2_93030 = get(self, NM(77), SITE(144078));
(void)({ const double t228674 = 0.0; put(n3_93029, Value(13.0), Value(t228674)); t228674; });
if (equal(get(p_93027, NM(918), SITE(144079)), TX(735))) {
{
(void)({ const Value t228675 = p_93027; ({ const Value t228676[] = {self}; invoke(t228675, NM(181), SITE(144080), t228676, uint32_t(1)); }); });
(void)({ const Value t228677 = self; invoke(t228677, NM(494), SITE(144081), nullptr, uint32_t(0)); });
return ({ const Value t228678 = self; ({ const Value t228679[] = {Value(0.0)}; invoke(t228678, NM(397), SITE(144082), t228679, uint32_t(1)); }); });
}
}
if (equal(get(p_93027, NM(918), SITE(144083)), TX(1857))) {
{
(void)({ const Value t228683 = ({ const Value t228680[] = {get(self, NM(3413), SITE(144084)), Value(({ Value t228681 = get(p_93027, NM(504), SITE(144085)); (num(t228681) * G.D5_4199); })), ({ const Value t228682[] = {Value((num(u_93028) / num(get(p_93027, NM(217), SITE(144086)))))}; call(G.ease9_4205, undefined, t228682, uint32_t(1)); })}; call(G.mix13_4204, undefined, t228680, uint32_t(3)); }); set(self, NM(644), t228683, SITE(144087)); t228683; });
(void)({ const Value t228684 = s2_93030; ({ const Value t228685[] = {get(self, NM(112), SITE(144088))}; invoke(t228684, NM(179), SITE(144089), t228685, uint32_t(1)); }); });
(void)({ const double t228686 = 0.0; put(s2_93030, Value(13.0), Value(t228686)); t228686; });
double l_93031 = (std::sin(({ Value t228688 = ({ const Value t228687[] = {Value((num(u_93028) / num(get(p_93027, NM(217), SITE(144090)))))}; call(G.clamp18_4203, undefined, t228687, uint32_t(1)); }); (num(t228688) * G.TAU62_4198); })) * 0.05);
(void)({ const Value t228689 = add(element(get(self, NM(112), SITE(144091)), 4.0), Value(Jmax(0.0, l_93031))); put(s2_93030, Value(4.0), t228689); t228689; });
(void)({ const Value t228690 = add(element(get(self, NM(112), SITE(144092)), 7.0), Value(Jmax(0.0, (-l_93031)))); put(s2_93030, Value(7.0), t228690); t228690; });
if (less(u_93028, get(p_93027, NM(217), SITE(144093)), 3)) {
(void)({ const Value t228691 = self; invoke(t228691, NM(494), SITE(144094), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93027, NM(918), SITE(144095)), TX(13722))) {
{
(void)({ const Value t228692 = G.DO_4243; const Value t228693 = element(t228692, get(p_93027, NM(115), SITE(144096))); ({ const Value t228694[] = {n3_93029, u_93028, get(p_93027, NM(217), SITE(144097))}; call(t228693, t228692, t228694, uint32_t(3)); }); });
(void)({ const Value t228695 = self; ({ const Value t228696[] = {n3_93029, get(p_93027, NM(115), SITE(144098))}; invoke(t228695, NM(499), SITE(144099), t228696, uint32_t(2)); }); });
(void)({ const Value t228697 = self; ({ const Value t228698[] = {Value((num(u_93028) / 0.3))}; invoke(t228697, NM(400), SITE(144100), t228698, uint32_t(1)); }); });
if (less(u_93028, get(p_93027, NM(217), SITE(144101)), 3)) {
(void)({ const Value t228699 = self; invoke(t228699, NM(494), SITE(144102), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93027, NM(918), SITE(144103)), TX(62))) {
{
double want_93032 = (less(get(p_93027, NM(114), SITE(144104)), Value(0.0), 1) ? 0.0 : 180.0); Value turn5_93033 = ({ const Value t228702 = get(p_93027, NM(3414), SITE(144105)); truthy(t228702) ? t228702 : Value(({ const double t228701 = ((std::fabs(({ Value t228700 = get(self, NM(3413), SITE(144106)); (num(t228700) - (want_93032 * G.D5_4199)); })) > 1.0) ? 0.4 : 0.2); set(p_93027, NM(3414), Value(t228701), SITE(144107)); t228701; })); });
(void)({ const Value t228705 = (less(u_93028, turn5_93033, 0) ? ({ const Value t228703[] = {get(self, NM(3413), SITE(144108)), Value((want_93032 * G.D5_4199)), ({ const Value t228704[] = {Value((num(u_93028) / num(turn5_93033)))}; call(G.ease9_4205, undefined, t228704, uint32_t(1)); })}; call(G.mix13_4204, undefined, t228703, uint32_t(3)); }) : Value((want_93032 * G.D5_4199))); set(self, NM(644), t228705, SITE(144109)); t228705; });
if (less(u_93028, Value((num(turn5_93033) * 0.5)), 0)) {
{
(void)({ const Value t228706 = self; ({ const Value t228707[] = {Value(0.0)}; invoke(t228706, NM(400), SITE(144110), t228707, uint32_t(1)); }); });
return undefined;
}
}
double dp_93034 = (truthy(get(p_93027, NM(336), SITE(144114))) ? ({ double t228710 = ({ double t228708 = (num(get(p_93027, NM(167), SITE(144111))) * num(dt_93026)); (t228708 / G.RUNLONG_4229); }); (t228710 * num(({ const Value t228709[] = {Value((0.25 + ((num(u_93028) - (num(turn5_93033) * 0.5)) * 1.6)))}; call(G.clamp18_4203, undefined, t228709, uint32_t(1)); }))); }) : ({ double t228711 = (num(get(p_93027, NM(167), SITE(144112))) * num(dt_93026)); (t228711 / num(get(p_93027, NM(171), SITE(144113)))); })); double go4_93035 = (truthy(get(p_93027, NM(336), SITE(144116))) ? (G.RUNLONG_4229 * dp_93034) : (num(get(p_93027, NM(171), SITE(144115))) * dp_93034));
(void)({ const Value t228712 = p_93027; const Value t228714 = get(t228712, NM(221), SITE(144117)); const Value t228715 = add(t228714, Value(dp_93034)); set(t228712, NM(221), t228715, SITE(144118)); t228715; });
(void)({ const Value t228716 = p_93027; const Value t228718 = get(t228716, NM(928), SITE(144119)); const Value t228719 = add(t228718, Value(go4_93035)); set(t228716, NM(928), t228719, SITE(144120)); t228719; });
(void)({ const Value t228720 = self; const Value t228722 = get(t228720, NM(7), SITE(144121)); const Value t228723 = add(t228722, Value((go4_93035 * num(get(p_93027, NM(114), SITE(144122)))))); set(t228720, NM(7), t228723, SITE(144123)); t228723; });
(void)({ Value t228724 = get(p_93027, NM(221), SITE(144124)); Value t228725 = get(p_93027, NM(474), SITE(144125)); f4705(t228724, t228725, get(p_93027, NM(336), SITE(144126)), n3_93029); });
(void)({ const Value t228726 = self; ({ const Value t228727[] = {n3_93029, TX(62)}; invoke(t228726, NM(499), SITE(144127), t228727, uint32_t(2)); }); });
(void)({ const Value t228728 = self; ({ const Value t228729[] = {Value(((num(u_93028) - (num(turn5_93033) * 0.5)) / 0.28))}; invoke(t228728, NM(400), SITE(144128), t228729, uint32_t(1)); }); });
if ((truthy(get(p_93027, NM(336), SITE(144134))) ? (({ Value t228730 = get(p_93027, NM(928), SITE(144129)); less(t228730, Value((num(get(p_93027, NM(58), SITE(144130))) - 0.35)), 3); }) && (Jmod((num(get(p_93027, NM(221), SITE(144131))) * 2.0), 1.0) < 0.24)) : ({ Value t228731 = get(p_93027, NM(221), SITE(144132)); less(t228731, Value((0.13 + (num(get(p_93027, NM(626), SITE(144133))) * 0.5))), 3); }))) {
{
double c2_93036 = ({ Value t228732 = get(p_93027, NM(221), SITE(144135)); (num(t228732) - std::floor(num(get(p_93027, NM(221), SITE(144136))))); });
(void)({ const Value t228735 = made(SHAPE(2186), {TX(4992), Value(0.42), ({ Value t228734 = get(self, NM(7), SITE(144137)); add(t228734, Value(({ Value t228733 = get(p_93027, NM(114), SITE(144138)); (num(t228733) * num(element(n3_93029, ((c2_93036 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(221), t228735, SITE(144139)); t228735; });
(void)({ const Value t228736 = get(self, NM(112), SITE(144140)); ({ const Value t228737[] = {s2_93030}; invoke(t228736, NM(179), SITE(144141), t228737, uint32_t(1)); }); });
(void)({ const Value t228738 = get(self, NM(7), SITE(144142)); set(self, NM(222), t228738, SITE(144143)); t228738; });
(void)({ const double t228739 = 0.0; set(self, NM(122), Value(t228739), SITE(144144)); t228739; });
}
}
return undefined;
}
}
if (equal(get(p_93027, NM(918), SITE(144145)), TX(4992))) {
{
(void)({ const Value t228740 = G.DO_4243; ({ const Value t228741[] = {n3_93029, Value(0.0)}; invoke(t228740, NM(632), SITE(144146), t228741, uint32_t(2)); }); });
(void)({ const Value t228742 = self; ({ const Value t228743[] = {n3_93029, TX(61)}; invoke(t228742, NM(499), SITE(144147), t228743, uint32_t(2)); }); });
(void)({ const Value t228746 = ({ const Value t228744[] = {get(self, NM(222), SITE(144148)), get(p_93027, NM(7), SITE(144149)), ({ const Value t228745[] = {Value((num(u_93028) / num(get(p_93027, NM(217), SITE(144150)))))}; call(G.ease9_4205, undefined, t228745, uint32_t(1)); })}; call(G.mix13_4204, undefined, t228744, uint32_t(3)); }); set(self, NM(7), t228746, SITE(144151)); t228746; });
(void)({ const Value t228747 = self; ({ const Value t228748[] = {Value((num(u_93028) / num(get(p_93027, NM(217), SITE(144152)))))}; invoke(t228747, NM(400), SITE(144153), t228748, uint32_t(1)); }); });
(void)({ const Value t228749 = s2_93030; const Value t228750 = Value((({ Value t228753 = element(get(self, NM(112), SITE(144154)), 3.0); less(t228753, element(get(self, NM(112), SITE(144155)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t228751 = element(t228749, t228750); const Value t228752 = add(t228751, Value((std::sin((num(({ const Value t228754[] = {Value((num(u_93028) / num(get(p_93027, NM(217), SITE(144156)))))}; call(G.clamp18_4203, undefined, t228754, uint32_t(1)); })) * M_PI)) * 0.045))); put(t228749, t228750, t228752); t228752; });
if (less(u_93028, get(p_93027, NM(217), SITE(144157)), 3)) {
(void)({ const Value t228755 = self; invoke(t228755, NM(494), SITE(144158), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93027, NM(918), SITE(144159)), TX(13723))) {
{
(void)({ const Value t228756 = self; ({ const Value t228757[] = {p_93027, u_93028}; invoke(t228756, NM(290), SITE(144160), t228757, uint32_t(2)); }); });
if (less(u_93028, get(p_93027, NM(75), SITE(144161)), 3)) {
(void)({ const Value t228758 = self; invoke(t228758, NM(494), SITE(144162), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 141226
Value w16160(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t233334 = listOf(c[0]); Value r_94600 = element(t233334, 0.0); Value m3_94601 = element(t233334, 1.0); Value c2_94602 = element(t233334, 2.0); 
(void)({ const Value t233335 = null; set(self, NM(2696), t233335, SITE(148271)); t233335; });
if (!truthy(({ const Value t233336 = r_94600; invoke(t233336, NM(3521), SITE(148272), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t233338 = get(self, NM(3519), SITE(148273)); ({ const Value t233337 = G.CANNOT_211; set(t233338, NM(3520), t233337, SITE(148274)); t233337; }); });
return undefined;
}
}
(void)({ const Value t233339 = get(m3_94601, NM(92), SITE(148275)); set(self, NM(92), t233339, SITE(148276)); t233339; });
(void)({ const Value t233340 = get(c2_94602, NM(3522), SITE(148277)); set(self, NM(3522), t233340, SITE(148278)); t233340; });
(void)({ const Value t233341 = made(SHAPE(2236), {null, null, Value(false), Value(0.0)}); set(self, NM(90), t233341, SITE(148279)); t233341; });
(void)({ const Value t233343 = ({ const Value t233342[] = {get(self, NM(90), SITE(148280))}; construct(get(r_94600, NM(3523), SITE(148281)), t233342, uint32_t(1)); }); set(self, NM(1474), t233343, SITE(148282)); t233343; });
return undefined;
}
// flat10 141374
Value w16173(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_94657 = c.fn->held_()[0]; const Value dt_94656 = c.fn->held_()[1]; const Value mo_94683 = c.fn->held_()[2]; const double k_94688 = num(c.fn->held_()[3]); const double high4_94675 = num(c.fn->held_()[4]); const Value w_94658 = c.fn->held_()[5]; const Value h4_94659 = c.fn->held_()[6]; const Value lane3_94692 = c.fn->held_()[7]; const Value ve_94694 = c.fn->held_()[8]; const Value t_94654 = c.fn->held_()[9]; const Value top2_94674 = c.fn->held_()[10]; const double eye4_94689 = num(c.fn->held_()[11]); const bool on13_94681 = truthy(c.fn->held_()[12]); const Value cam_94682 = c.fn->held_()[13]; const double k0_94679 = num(c.fn->held_()[14]); const Value FIN_94660 = c.fn->held_()[15]; const Value X_94690 = c.fn->held_()[16]; const Value end_94661 = c.fn->held_()[17]; const Value sky2_94678 = c.fn->held_()[18]; const Value wide4_94664 = c.fn->held_()[19]; const Value f3_94663 = c.fn->held_()[20]; const double H6_94676 = num(c.fn->held_()[21]); const Value rival_94655 = c.fn->held_()[22]; const Value pos_94662 = c.fn->held_()[23]; const Value sc_94680 = c.fn->held_()[24]; const bool help_94693 = truthy(c.fn->held_()[25]); const Value a2_94684 = c.fn->held_()[26];   
if (less(get(self, NM(2216), SITE(148796)), Value(0.01), 1)) {
{
(void)({ const Value t233842 = x_94657; invoke(t233842, NM(31), SITE(148797), nullptr, uint32_t(0)); });
(void)({ const Value t233843 = x_94657; ({ const Value t233844[] = {Value((({ double t233846 = std::sin((num(({ const Value t233845 = G.TICK_204; invoke(t233845, NM(939), SITE(148798), nullptr, uint32_t(0)); })) * 0.09)); (t233846 * num(get(self, NM(2216), SITE(148799)))); }) * 7.0)), Value((({ double t233848 = std::cos((num(({ const Value t233847 = G.TICK_204; invoke(t233847, NM(939), SITE(148800), nullptr, uint32_t(0)); })) * 0.13)); (t233848 * num(get(self, NM(2216), SITE(148801)))); }) * 5.0))}; invoke(t233843, NM(180), SITE(148802), t233844, uint32_t(2)); }); });
(void)({ const Value t233849 = self; const Value t233851 = get(t233849, NM(2216), SITE(148803)); const double t233852 = (num(t233851) * (1.0 - (num(dt_94656) * 3.0))); set(t233849, NM(2216), Value(t233852), SITE(148804)); t233852; });
}
} else {
{
(void)({ const Value t233853 = x_94657; invoke(t233853, NM(31), SITE(148805), nullptr, uint32_t(0)); });
if (truthy(get(mo_94683, NM(101), SITE(148806)))) {
(void)({ const Value t233854 = x_94657; ({ const Value t233855[] = {get(mo_94683, NM(237), SITE(148807)), get(mo_94683, NM(238), SITE(148808))}; invoke(t233854, NM(180), SITE(148809), t233855, uint32_t(2)); }); });
}
}
}
Value smear_94717 = ({ const Value t233856 = mo_94683; ({ const Value t233857[] = {Value(k_94688)}; invoke(t233856, NM(370), SITE(148810), t233857, uint32_t(1)); }); }); double thin2_94718 = (1.0 / (1.0 + (num(smear_94717) / 9.0)));
(void)({ const Value t233858 = x_94657; invoke(t233858, NM(159), SITE(148811), nullptr, uint32_t(0)); });
(void)({ const Value t233859 = x_94657; ({ const Value t233860[] = {Value(0.0), Value(high4_94675), w_94658, Value((num(h4_94659) - high4_94675))}; invoke(t233859, NM(214), SITE(148812), t233860, uint32_t(4)); }); });
(void)({ const Value t233861 = x_94657; invoke(t233861, NM(290), SITE(148813), nullptr, uint32_t(0)); });
double foot8_94719 = (num(element(lane3_94692, 0.0)) - (0.85 * k_94688));
if (truthy(ve_94694)) {
{
(void)({ const Value t233863 = ({ const Value t233862 = get(t_94654, NM(1402), SITE(148814)); !t233862.none() ? t233862 : Value((num(get(t_94654, NM(1829), SITE(148815))) / 3.6)); }); set(ve_94694, NM(167), t233863, SITE(148816)); t233863; });
Value b_94724 = made(SHAPE(1927), {Value(0.0), Value(high4_94675), w_94658, Value((num(h4_94659) - high4_94675))}); double ms_94725 = Jmin(1.0, ((0.5 * (foot8_94719 - num(top2_94674))) / (1.92 * k_94688)));
(void)({ const Value t233864 = ve_94694; ({ const Value t233865[] = {x_94657, b_94724, made(SHAPE(2248), {element(lane3_94692, 1.0), Value((foot8_94719 - (0.25 * k_94688))), Value(k_94688), Value(eye4_94689), (on13_94681 ? get(cam_94682, NM(53), SITE(148817)) : Value(0.36)), Value(k0_94679)})}; invoke(t233864, NM(533), SITE(148818), t233865, uint32_t(3)); }); });
(void)({ const Value t233866 = ve_94694; ({ const Value t233867[] = {Value(foot8_94719), FIN_94660, Value((k_94688 * ms_94725))}; invoke(t233866, NM(1701), SITE(148819), t233867, uint32_t(3)); }); });
(void)({ const Value t233868 = ve_94694; ({ const Value t233869[] = {Value(foot8_94719), h4_94659}; invoke(t233868, NM(423), SITE(148820), t233869, uint32_t(2)); }); });
(void)({ const Value t233870 = ve_94694; ({ const Value t233871[] = {FIN_94660, Value(k_94688)}; invoke(t233870, NM(1012), SITE(148821), t233871, uint32_t(2)); }); });
(void)({ const Value t233872 = ve_94694; ({ const Value t233873[] = {listed({listed({element(lane3_94692, 0.0), Value(5.0)}), listed({element(lane3_94692, 1.0), Value(6.0)})}), Value(k_94688)}; invoke(t233872, NM(2650), SITE(148822), t233873, uint32_t(2)); }); });
(void)({ const Value t233874 = ve_94694; ({ const Value t233875[] = {x_94657, Value(0.0), Value(k_94688), Value(foot8_94719)}; invoke(t233874, NM(1493), SITE(148823), t233875, uint32_t(4)); }); });
}
}
double m0_94720 = (std::floor((eye4_94689 / 5.0)) * 5.0);
if (truthy(get(mo_94683, NM(101), SITE(148824)))) {
{
(void)({ const Value t233876 = mo_94683; ({ const Value t233877[] = {x_94657, X_94690, Value(eye4_94689), Value(k_94688), w_94658, add(element(lane3_94692, 0.0), Value(9.0)), Value((num(element(lane3_94692, 1.0)) - 9.0)), (truthy(ve_94694) ? get(ve_94694, NM(955), SITE(148825)) : TX(13788)), Value(7.0)}; invoke(t233876, NM(364), SITE(148826), t233877, uint32_t(9)); }); });
(void)({ const Value t233878 = mo_94683; ({ const Value t233879[] = {x_94657, X_94690, Value(eye4_94689), Value(k_94688), w_94658, add(element(lane3_94692, 1.0), Value(9.0)), add(h4_94659, Value(4.0)), (truthy(ve_94694) ? get(ve_94694, NM(955), SITE(148827)) : TX(13788)), Value(3.0)}; invoke(t233878, NM(364), SITE(148828), t233879, uint32_t(9)); }); });
}
}
Value plain11_94721 = ({ const Value t233884 = ({ Value t233881; t233881 = ({ const Value t233883 = get(({ const Value t233882 = ve_94694; if (t233882.none()) goto L233880; get(t233882, NM(988), SITE(148829)); }), NM(1745), SITE(148830)); if (t233883.none()) goto L233880; get(t233883, NM(552), SITE(148831)); }); L233880: t233881; }); !truthy(t233884) ? t233884 : get(get(ve_94694, NM(988), SITE(148832)), NM(1745), SITE(148833)); });
(void)({ const Value t233885 = lane3_94692; ({ const Value t233886[] = {Value(function(w16174, "", 2, {ve_94694, x_94657, plain11_94721, X_94690, w_94658, end_94661, Value(k_94688), Value(m0_94720), Value(eye4_94689), Value(thin2_94718), smear_94717, FIN_94660}, 2))}; invoke(t233885, NM(21), SITE(148834), t233886, uint32_t(1)); }); });

(void)({ Value t233887 = get(G.C_30, NM(250), SITE(148835)); f16175(Value(0.0), t233887, TX(13789), listed({Value(2.0), Value(3.0)}), X_94690, w_94658, x_94657, sky2_94678, ve_94694, foot8_94719, wide4_94664, h4_94659, lane3_94692, f3_94663, t_94654, eye4_94689, k_94688); });
(void)({ Value t233888 = get(G.C_30, NM(37), SITE(148836)); f16175(FIN_94660, t233888, TX(13790), listed({Value(5.0), Value(4.0)}), X_94690, w_94658, x_94657, sky2_94678, ve_94694, foot8_94719, wide4_94664, h4_94659, lane3_94692, f3_94663, t_94654, eye4_94689, k_94688); });
(void)({ Value t233889 = add(FIN_94660, Value((num(get(get(self, NM(1432), SITE(148837)), NM(1862), SITE(148838))) * 0.6))); Value t233890 = get(G.C_30, NM(36), SITE(148839)); f16175(t233889, t233890, TX(13791), listed({Value(2.0), Value(5.0)}), X_94690, w_94658, x_94657, sky2_94678, ve_94694, foot8_94719, wide4_94664, h4_94659, lane3_94692, f3_94663, t_94654, eye4_94689, k_94688); });
if (({ double t233891 = f16172(end_94661, eye4_94689, k_94688); less(Value(t233891), add(w_94658, Value(40.0)), 0); })) {
{
double p_94736 = f16172(end_94661, eye4_94689, k_94688); Value low9_94737 = (on13_94681 ? add(element(lane3_94692, 0.0), Value(1.0)) : h4_94659); Value under12_94738 = ({ const Value t233892 = wide4_94664; !truthy(t233892) ? t233892 : Value(((p_94736 + 14.0) > (num(w_94658) - num(get(f3_94663, NM(3530), SITE(148840)))))); });
if (!truthy(ve_94694)) {
{
(void)({ const Value t233893 = get(G.C_30, NM(1506), SITE(148841)); set(x_94657, NM(25), t233893, SITE(148842)); t233893; });
(void)({ const Value t233894 = x_94657; ({ const Value t233895[] = {Value(p_94736), Value((num(top2_94674) - 4.0)), w_94658, Value((H6_94676 + 8.0))}; invoke(t233894, NM(44), SITE(148843), t233895, uint32_t(4)); }); });
}
}
if (on13_94681) {
{
(void)({ const Value t233896 = TX(333); set(x_94657, NM(25), t233896, SITE(148844)); t233896; });
(void)({ const Value t233897 = x_94657; ({ const Value t233898[] = {Value(p_94736), element(lane3_94692, 1.0), w_94658, Value(1.0)}; invoke(t233897, NM(44), SITE(148845), t233898, uint32_t(4)); }); });
}
}
(void)({ const Value t233899 = get(G.C_30, NM(1097), SITE(148846)); set(x_94657, NM(158), t233899, SITE(148847)); t233899; });
(void)({ const double t233900 = 2.0; set(x_94657, NM(162), Value(t233900), SITE(148848)); t233900; });
if (truthy(under12_94738)) {
(void)({ const double t233901 = 0.25; set(x_94657, NM(45), Value(t233901), SITE(148849)); t233901; });
}
(void)({ const Value t233902 = x_94657; invoke(t233902, NM(159), SITE(148850), nullptr, uint32_t(0)); });
(void)({ const Value t233903 = x_94657; ({ const Value t233904[] = {Value(p_94736), sky2_94678}; invoke(t233903, NM(166), SITE(148851), t233904, uint32_t(2)); }); });
(void)({ const Value t233905 = x_94657; ({ const Value t233906[] = {Value(p_94736), low9_94737}; invoke(t233905, NM(165), SITE(148852), t233906, uint32_t(2)); }); });
{ Value y_94740 = sky2_94678;
for (; ({ Value t233908 = y_94740; less(t233908, Value((num(low9_94737) - 8.0)), 0); }); (void)(y_94740 = add(y_94740, Value(9.0)))) {
{
(void)({ const Value t233909 = x_94657; ({ const Value t233910[] = {Value(p_94736), add(y_94740, Value(9.0))}; invoke(t233909, NM(166), SITE(148853), t233910, uint32_t(2)); }); });
(void)({ const Value t233911 = x_94657; ({ const Value t233912[] = {Value((p_94736 + 9.0)), y_94740}; invoke(t233911, NM(165), SITE(148854), t233912, uint32_t(2)); }); });
}
} }
(void)({ const Value t233913 = x_94657; invoke(t233913, NM(163), SITE(148855), nullptr, uint32_t(0)); });
(void)({ const double t233914 = 1.0; set(x_94657, NM(45), Value(t233914), SITE(148856)); t233914; });
(void)({ const Value t233916 = ({ const Value t233915[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t233915, uint32_t(2)); }); set(x_94657, NM(24), t233916, SITE(148857)); t233916; });
(void)({ const Value t233917 = get(G.C_30, NM(1097), SITE(148858)); set(x_94657, NM(25), t233917, SITE(148859)); t233917; });
bool late3_94739 = ((p_94736 + 62.0) > (num(w_94658) - num(get(f3_94663, NM(126), SITE(148860)))));
if (late3_94739) {
(void)({ const Value t233918 = TX(9); set(x_94657, NM(28), t233918, SITE(148861)); t233918; });
}
if (truthy(under12_94738)) { (void)0.0;
 } else { if (truthy(ve_94694)) { (void)({ const Value t233919 = ve_94694; ({ const Value t233920[] = {x_94657, TX(13792), Value((late3_94739 ? (p_94736 - 6.0) : (p_94736 + 14.0))), add(sky2_94678, Value(12.0)), get(G.C_30, NM(1097), SITE(148862))}; invoke(t233919, NM(37), SITE(148863), t233920, uint32_t(5)); }); });
 } else { (void)({ const Value t233921 = x_94657; ({ const Value t233922[] = {TX(13792), Value((late3_94739 ? (p_94736 - 6.0) : (p_94736 + 14.0))), add(sky2_94678, Value(12.0))}; invoke(t233921, NM(29), SITE(148864), t233922, uint32_t(3)); }); });
 }
 }
(void)({ const Value t233923 = TX(12); set(x_94657, NM(28), t233923, SITE(148865)); t233923; });
}
}
if ((f16172(Value((-G.BACK4_4305)), eye4_94689, k_94688) > (-40.0))) {
{
double p_94741 = f16172(Value((-G.BACK4_4305)), eye4_94689, k_94688); Value low9_94742 = (on13_94681 ? element(lane3_94692, 1.0) : h4_94659);
if (!truthy(ve_94694)) {
{
(void)({ const Value t233924 = get(G.C_30, NM(1506), SITE(148866)); set(x_94657, NM(25), t233924, SITE(148867)); t233924; });
(void)({ const Value t233925 = x_94657; ({ const Value t233926[] = {Value(0.0), Value((num(top2_94674) - 4.0)), Value(Jmax(0.0, p_94741)), Value((H6_94676 + 8.0))}; invoke(t233925, NM(44), SITE(148868), t233926, uint32_t(4)); }); });
}
}
(void)({ const Value t233927 = get(G.C_30, NM(1097), SITE(148869)); set(x_94657, NM(158), t233927, SITE(148870)); t233927; });
(void)({ const double t233928 = 2.0; set(x_94657, NM(162), Value(t233928), SITE(148871)); t233928; });
(void)({ const Value t233929 = x_94657; invoke(t233929, NM(159), SITE(148872), nullptr, uint32_t(0)); });
(void)({ const Value t233930 = x_94657; ({ const Value t233931[] = {Value(p_94741), sky2_94678}; invoke(t233930, NM(166), SITE(148873), t233931, uint32_t(2)); }); });
(void)({ const Value t233932 = x_94657; ({ const Value t233933[] = {Value(p_94741), low9_94742}; invoke(t233932, NM(165), SITE(148874), t233933, uint32_t(2)); }); });
{ Value y_94743 = sky2_94678;
for (; ({ Value t233935 = y_94743; less(t233935, Value((num(low9_94742) - 8.0)), 0); }); (void)(y_94743 = add(y_94743, Value(9.0)))) {
{
(void)({ const Value t233936 = x_94657; ({ const Value t233937[] = {Value(p_94741), y_94743}; invoke(t233936, NM(166), SITE(148875), t233937, uint32_t(2)); }); });
(void)({ const Value t233938 = x_94657; ({ const Value t233939[] = {Value((p_94741 - 9.0)), add(y_94743, Value(9.0))}; invoke(t233938, NM(165), SITE(148876), t233939, uint32_t(2)); }); });
}
} }
(void)({ const Value t233940 = x_94657; invoke(t233940, NM(163), SITE(148877), nullptr, uint32_t(0)); });
(void)({ const Value t233942 = ({ const Value t233941[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t233941, uint32_t(2)); }); set(x_94657, NM(24), t233942, SITE(148878)); t233942; });
(void)({ const Value t233943 = get(G.C_30, NM(1097), SITE(148879)); set(x_94657, NM(25), t233943, SITE(148880)); t233943; });
if (truthy(ve_94694)) { (void)({ const Value t233944 = ve_94694; ({ const Value t233945[] = {x_94657, TX(13793), Value((p_94741 + 6.0)), add(sky2_94678, Value(12.0)), get(G.C_30, NM(1097), SITE(148881))}; invoke(t233944, NM(37), SITE(148882), t233945, uint32_t(5)); }); });
 } else { (void)({ const Value t233946 = x_94657; ({ const Value t233947[] = {TX(13793), Value((p_94741 + 6.0)), add(sky2_94678, Value(12.0))}; invoke(t233946, NM(29), SITE(148883), t233947, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_94655)) {
{
(void)({ Value t233964 = get(rival_94655, NM(56), SITE(148884)); double t233965 = f16172(get(rival_94655, NM(1754), SITE(148885)), eye4_94689, k_94688); Value t233966 = element(lane3_94692, 0.0); Value t233967 = get(rival_94655, NM(1754), SITE(148886)); f4735(x_94657, t233964, t233965, t233966, k_94688, t233967, made(SHAPE(2249), {Value(true), ({ const Value t233949 = rival_94655; Value t233948 = get(t233949, NM(3481), SITE(148887)); if (!truthy(t233948)) { t233948 = ({ const Value t233950[] = {get(rival_94655, NM(56), SITE(148889)), get(({ const Value t233952 = rival_94655; Value t233951 = get(t233952, NM(1021), SITE(148890)); if (!truthy(t233951)) { t233951 = ({ const Value t233953[] = {get(rival_94655, NM(56), SITE(148892)), ({ const Value t233954[] = {get(rival_94655, NM(64), SITE(148893))}; call(G.idOf_1267, undefined, t233954, uint32_t(1)); })}; call(G.other_1270, undefined, t233953, uint32_t(2)); }); set(t233952, NM(1021), t233951, SITE(148891)); } t233951; }), NM(128), SITE(148894))}; call(G.racer_1334, undefined, t233950, uint32_t(2)); }); set(t233949, NM(3481), t233948, SITE(148888)); } t233948; }), (truthy(ve_94694) ? ({ 0.0; undefined; }) : TX(13794)), ({ const Value t233956 = rival_94655; Value t233955 = get(t233956, NM(1021), SITE(148895)); if (!truthy(t233955)) { t233955 = ({ const Value t233957[] = {get(rival_94655, NM(56), SITE(148897)), ({ const Value t233958[] = {get(rival_94655, NM(64), SITE(148898))}; call(G.idOf_1267, undefined, t233958, uint32_t(1)); })}; call(G.other_1270, undefined, t233957, uint32_t(2)); }); set(t233956, NM(1021), t233955, SITE(148896)); } t233955; }), (truthy(get(mo_94683, NM(101), SITE(148905))) ? ({ const Value t233959 = mo_94683; ({ const Value t233960[] = {({ const Value t233961 = mo_94683; ({ const Value t233962[] = {get(rival_94655, NM(1754), SITE(148899)), dt_94656}; invoke(t233961, NM(480), SITE(148900), t233962, uint32_t(2)); }); }), get(element(get(({ Value t233963 = G.ART_1313; element(t233963, get(rival_94655, NM(56), SITE(148901))); }), NM(583), SITE(148902)), 0.0), NM(126), SITE(148903))}; invoke(t233959, NM(1458), SITE(148904), t233960, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t233969 = ({ const Value t233968[] = {Value(12.0)}; call(G.F_31, undefined, t233968, uint32_t(1)); }); set(x_94657, NM(24), t233969, SITE(148906)); t233969; });
(void)({ const Value t233970 = get(G.C_30, NM(250), SITE(148907)); set(x_94657, NM(25), t233970, SITE(148908)); t233970; });
double rx_94744 = f16172(get(rival_94655, NM(1754), SITE(148909)), eye4_94689, k_94688);
if ((((rx_94744 < 0.0) || less(Value(rx_94744), add(w_94658, Value(60.0)), 1)) && less(get(t_94654, NM(1755), SITE(148910)), Value(3.0), 0))) {
{
(void)({ const Value t233971 = ((rx_94744 < 0.0) ? TX(12) : TX(9)); set(x_94657, NM(28), t233971, SITE(148911)); t233971; });
if (truthy(ve_94694)) {
(void)({ const Value t233972 = ve_94694; ({ const Value t233973[] = {x_94657, glue({get(rival_94655, NM(64), SITE(148912)), TX(197), ({ const Value t233974 = Value(std::fabs((num(get(rival_94655, NM(1754), SITE(148913))) - num(pos_94662)))); ({ const Value t233975[] = {Value(0.0)}; invoke(t233974, NM(174), SITE(148914), t233975, uint32_t(1)); }); }), TX(13783), ((rx_94744 < 0.0) ? TX(4923) : TX(4859))}), Value(({ Value t233977 = ((rx_94744 < 0.0) ? get(f3_94663, NM(3529), SITE(148915)) : Value(({ double t233976 = (num(w_94658) - ((less(get(t_94654, NM(1755), SITE(148916)), Value(2.0), 2) && less(pos_94662, Value(40.0), 0)) ? (truthy(wide4_94664) ? 70.0 : 90.0) : 0.0)); (t233976 - num(get(f3_94663, NM(3530), SITE(148917)))); }))); (num(t233977) - num((truthy(get(mo_94683, NM(101), SITE(148919))) ? get(mo_94683, NM(237), SITE(148918)) : Value(0.0)))); })), Value(({ double t233978 = (num(element(lane3_94692, 0.0)) - 8.0); (t233978 - num((truthy(get(mo_94683, NM(101), SITE(148921))) ? get(mo_94683, NM(238), SITE(148920)) : Value(0.0)))); })), get(G.C_30, NM(37), SITE(148922))}; invoke(t233972, NM(37), SITE(148923), t233973, uint32_t(5)); }); });
} else {
(void)({ const Value t233979 = x_94657; ({ const Value t233980[] = {glue({get(rival_94655, NM(64), SITE(148924)), TX(197), ({ const Value t233981 = Value(std::fabs((num(get(rival_94655, NM(1754), SITE(148925))) - num(pos_94662)))); ({ const Value t233982[] = {Value(0.0)}; invoke(t233981, NM(174), SITE(148926), t233982, uint32_t(1)); }); }), TX(13783), ((rx_94744 < 0.0) ? TX(4923) : TX(4859))}), Value(({ Value t233984 = ((rx_94744 < 0.0) ? get(f3_94663, NM(3529), SITE(148927)) : Value(({ double t233983 = (num(w_94658) - ((less(get(t_94654, NM(1755), SITE(148928)), Value(2.0), 2) && less(pos_94662, Value(40.0), 0)) ? (truthy(wide4_94664) ? 70.0 : 90.0) : 0.0)); (t233983 - num(get(f3_94663, NM(3530), SITE(148929)))); }))); (num(t233984) - num((truthy(get(mo_94683, NM(101), SITE(148931))) ? get(mo_94683, NM(237), SITE(148930)) : Value(0.0)))); })), Value(({ double t233985 = (num(element(lane3_94692, 0.0)) - 8.0); (t233985 - num((truthy(get(mo_94683, NM(101), SITE(148933))) ? get(mo_94683, NM(238), SITE(148932)) : Value(0.0)))); }))}; invoke(t233979, NM(29), SITE(148934), t233980, uint32_t(3)); }); });
}
(void)({ const Value t233986 = TX(12); set(x_94657, NM(28), t233986, SITE(148935)); t233986; });
}
}
}
}
Value v_94723 = get(self, NM(322), SITE(148936));
(void)({ const double t233987 = eye4_94689; set(self, NM(805), Value(t233987), SITE(148937)); t233987; });
(void)({ const double t233988 = k_94688; set(v_94723, NM(135), Value(t233988), SITE(148938)); t233988; });
(void)({ const Value t233989 = element(lane3_94692, 1.0); set(v_94723, NM(8), t233989, SITE(148939)); t233989; });
(void)({ const Value t233990 = w_94658; set(v_94723, NM(4), t233990, SITE(148940)); t233990; });
(void)({ const Value t233991 = h4_94659; set(v_94723, NM(182), t233991, SITE(148941)); t233991; });
(void)({ const Value t233992 = sc_94680; ({ const Value t233993[] = {x_94657, v_94723}; invoke(t233992, NM(542), SITE(148942), t233993, uint32_t(2)); }); });
(void)({ const Value t233994 = sc_94680; ({ const Value t233995[] = {x_94657, v_94723, made(SHAPE(2250), {get(mo_94683, NM(1127), SITE(148943)), get(mo_94683, NM(458), SITE(148944))})}; invoke(t233994, NM(930), SITE(148945), t233995, uint32_t(3)); }); });
(void)({ const Value t233996 = sc_94680; ({ const Value t233997[] = {x_94657, v_94723}; invoke(t233996, NM(359), SITE(148946), t233997, uint32_t(2)); }); });
if (help_94693) {
{
(void)({ const Value t233998 = x_94657; invoke(t233998, NM(31), SITE(148947), nullptr, uint32_t(0)); });
(void)({ double t234000 = f16172(get(get(self, NM(1766), SITE(148948)), NM(77), SITE(148949)), eye4_94689, k_94688); Value t234001 = ({ Value t233999 = element(lane3_94692, 1.0); add(t233999, Value((truthy(wide4_94664) ? 15.0 : 9.0))); }); f4123(x_94657, t234000, t234001, (k_94688 * 1.1), get(self, NM(1766), SITE(148950)), undefined); });
(void)({ const Value t234002 = x_94657; invoke(t234002, NM(38), SITE(148951), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_94694)) {
(void)({ const Value t234003 = ve_94694; ({ const Value t234004[] = {Value(({ double t234005 = f16172(pos_94662, eye4_94689, k_94688); (t234005 - ((num(lengthOf(a2_94684, SITE(148952))) / 2.0) * k_94688)); })), element(lane3_94692, 1.0), Value(k_94688), lengthOf(a2_94684, SITE(148953)), Value((less(get(get(ve_94694, NM(988), SITE(148954)), NM(204), SITE(148955)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t234003, NM(359), SITE(148956), t234004, uint32_t(5)); }); });
}
(void)({ const Value t234006 = x_94657; invoke(t234006, NM(38), SITE(148957), nullptr, uint32_t(0)); });
return Value(true);
}
// constructor 142530
Value w16300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95101 = c[0]; Value per_95102 = c[1]; Value digits2_95103 = c[2]; 
(void)({ const Value t235021 = l_95101; set(self, NM(183), t235021, SITE(149948)); t235021; });
(void)({ const Value t235022 = per_95102; set(self, NM(1504), t235022, SITE(149949)); t235022; });
(void)({ const Value t235023 = digits2_95103; set(self, NM(2539), t235023, SITE(149950)); t235023; });
(void)({ const Value t235024 = null; set(self, NM(122), t235024, SITE(149951)); t235024; });
(void)({ const double t235025 = 0.0; set(self, NM(167), Value(t235025), SITE(149952)); t235025; });
return self;
}
// love 142713
Value w16312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235127 = ({ Value t235126 = G.LOVE_4370; element(t235126, ({ const Value t235125[] = {get(self, NM(930), SITE(150066))}; call(G.bodyOf_87, undefined, t235125, uint32_t(1)); })); }); !t235127.none() ? t235127 : Value(0.5); });
}
// alarm 142986
Value w16326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95168 = get(self, NM(939), SITE(150308));
if (truthy(({ const Value t235427 = get(n3_95168, NM(2047), SITE(150309)); !truthy(t235427) ? t235427 : Value(({ double t235426 = ({ Value t235425 = get(self, NM(122), SITE(150310)); (num(t235425) - num(get(n3_95168, NM(858), SITE(150311)))); }); (t235426 < (G.CALM4_4376 + 1.0)); })); }))) {
{
(void)({ const bool t235428 = false; set(n3_95168, NM(2047), Value(t235428), SITE(150312)); t235428; });
(void)({ const Value t235429 = get(self, NM(122), SITE(150313)); set(n3_95168, NM(3611), t235429, SITE(150314)); t235429; });
(void)({ const Value t235430 = Value(array()); set(self, NM(445), t235430, SITE(150315)); t235430; });
}
}
if (truthy(get(n3_95168, NM(2047), SITE(150316)))) {
{
(void)({ const Value t235431 = self; ({ const Value t235432[] = {Value(3.0), listed({TX(986), TX(13974)}), made(SHAPE(2266), {Value(0.5), Value(true)})}; invoke(t235431, NM(2767), SITE(150317), t235432, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_95168, NM(3611), SITE(150318)))) {
(void)({ const double t235434 = ({ Value t235433 = get(n3_95168, NM(3611), SITE(150319)); Jmax(num(t235433), num(add(get(self, NM(122), SITE(150320)), Value(2.4)))); }); set(n3_95168, NM(3611), Value(t235434), SITE(150321)); t235434; });
}
(void)({ const Value t235435 = self; ({ const Value t235436[] = {Value(3.0), Value(0.4)}; invoke(t235435, NM(2102), SITE(150322), t235436, uint32_t(2)); }); });
(void)({ const double t235437 = Jmax(num(get(self, NM(2137), SITE(150323))), 0.9); set(self, NM(2137), Value(t235437), SITE(150324)); t235437; });
(void)({ const double t235439 = Jmax(num(({ const Value t235438 = get(self, NM(1443), SITE(150325)); truthy(t235438) ? t235438 : Value(0.0); })), 9.0); set(self, NM(1443), Value(t235439), SITE(150326)); t235439; });
(void)({ const Value t235440 = self; ({ const Value t235441[] = {Value(3.0), listed({TX(986), TX(13974), TX(986)}), made(SHAPE(2266), {Value(0.8), Value(true)})}; invoke(t235440, NM(2767), SITE(150327), t235441, uint32_t(3)); }); });
(void)({ const Value t235442 = self; invoke(t235442, NM(3601), SITE(150328), nullptr, uint32_t(0)); });
return undefined;
}
// alarmed 143004
Value w16327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t235446 = get(self, NM(939), SITE(150331)); ({ const Value t235445 = ({ Value t235444 = add(get(self, NM(122), SITE(150329)), Value(4.0)); add(t235444, Value((3.0 * num(({ const Value t235443 = self; invoke(t235443, NM(1269), SITE(150330), nullptr, uint32_t(0)); }))))); }); set(t235446, NM(3612), t235445, SITE(150332)); t235445; }); });
(void)({ const double t235447 = 0.0; set(get(self, NM(939), SITE(150333)), NM(3613), Value(t235447), SITE(150334)); t235447; });
return undefined;
}
// function 143449
Value w16390(const Call& c) { (void)c;     Value v_95373 = c[0]; 
(void)({ const Value t236304 = null; set(v_95373, NM(627), t236304, SITE(151174)); t236304; });
return undefined;
}
// function 143500
Value w16394(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_95380 = c[0]; 
return ({ const Value t236317 = b_95380; !truthy(t236317) ? t236317 : ({ const Value t236316[] = {Value(function(w16395, "", 2, {b_95380, self}, 2))}; construct(global(NM(2949), SITE(151185)), t236316, uint32_t(1)); }); });
}
// mild 143674
Value w16415(const Call& c) { Globals& G = *now_; (void)c;     Value e_95451 = c[0]; 
return ({ const Value t236576[] = {get(e_95451, NM(104), SITE(151443)), Value(11.0), Value(17.0)}; call(G.up3_4386, undefined, t236576, uint32_t(3)); });
}
// function 143686
Value w16424(const Call& c) { Globals& G = *now_; (void)c;     Value e_95462 = c[0]; 
return Value(({ double t236649 = ({ double t236648 = ({ Value t236645 = ({ const Value t236642[] = {e_95462, TX(2022), TX(14001), TX(6573), TX(6572), TX(166)}; call(G.at12_4388, undefined, t236642, uint32_t(6)); }); (num(t236645) * num(({ const Value t236643 = e_95462; ({ const Value t236644[] = {Value((-3.0)), Value(2.0)}; invoke(t236643, NM(377), SITE(151477), t236644, uint32_t(2)); }); }))); }); (t236648 * num(({ const Value t236646 = e_95462; ({ const Value t236647[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t236646, NM(395), SITE(151478), t236647, uint32_t(3)); }); }))); }); (t236649 * (truthy(get(e_95462, NM(3092), SITE(151479))) ? 0.5 : 1.0)); }));
}
// function 143761
Value w16495(const Call& c) { Globals& G = *now_; (void)c;     Value e_95533 = c[0]; 
return Value((({ double t237188 = ({ Value t237185 = ({ Value t237182 = ({ const Value t237180[] = {e_95533, TX(1903), TX(14022), TX(7988), TX(14025)}; call(G.at12_4388, undefined, t237180, uint32_t(5)); }); add(t237182, Value((0.5 * num(({ const Value t237181[] = {e_95533, TX(14023), TX(52)}; call(G.at12_4388, undefined, t237181, uint32_t(3)); }))))); }); (num(t237185) * num(({ const Value t237183 = e_95533; ({ const Value t237184[] = {Value((-1.0)), Value(4.0)}; invoke(t237183, NM(377), SITE(151740), t237184, uint32_t(2)); }); }))); }); (t237188 * num(({ const Value t237186 = e_95533; ({ const Value t237187[] = {Value(235.0), Value(95.0)}; invoke(t237186, NM(395), SITE(151741), t237187, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143778
Value w16510(const Call& c) { (void)c;     Value e_95548 = c[0]; 
return Value((({ Value t237271 = ({ const Value t237267 = e_95548; ({ const Value t237268[] = {TX(3334), TX(8153), TX(182)}; invoke(t237267, NM(53), SITE(151787), t237268, uint32_t(3)); }); }); (num(t237271) * num(({ const Value t237269 = e_95548; ({ const Value t237270[] = {Value((-3.0)), Value(2.0)}; invoke(t237269, NM(377), SITE(151788), t237270, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143916
Value w16632(const Call& c) { (void)c;     Value e_95673 = c[0]; 
return Value(1.0);
}
// function 144098
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value e_95808 = c[0]; 
return Value(({ double t238923 = ({ double t238921 = ({ double t238920 = ({ Value t238917 = ({ const Value t238914 = e_95808; ({ const Value t238915[] = {Value(140.0), Value(215.0)}; invoke(t238914, NM(395), SITE(152611), t238915, uint32_t(2)); }); }); (num(t238917) * num(({ Value t238916 = get(e_95808, NM(3664), SITE(152612)); add(t238916, get(e_95808, NM(326), SITE(152613))); }))); }); (t238920 * num(({ const Value t238918 = e_95808; ({ const Value t238919[] = {TX(1799)}; invoke(t238918, NM(53), SITE(152614), t238919, uint32_t(1)); }); }))); }); (t238921 * double(less(get(e_95808, NM(182), SITE(152615)), Value(1400.0), 0))); }); (t238923 * num(({ const Value t238922[] = {get(e_95808, NM(104), SITE(152616)), Value(10.0), Value(15.0)}; call(G.up4_4408, undefined, t238922, uint32_t(3)); }))); }));
}
// function 144102
Value w16775(const Call& c) { Globals& G = *now_; (void)c;     Value e_95821 = c[0]; 
return Value(({ double t239017 = ({ double t239015 = ({ Value t239012 = ({ Value t239009 = ({ Value t239007 = get(e_95821, NM(326), SITE(152661)); add(t239007, Value((0.8 * num(get(e_95821, NM(3664), SITE(152662)))))); }); add(t239009, Value((truthy(({ const Value t239008 = get(e_95821, NM(1328), SITE(152664)); truthy(t239008) ? t239008 : Value(less(get(e_95821, NM(103), SITE(152665)), Value(0.1), 1)); })) ? (0.5 * num(get(e_95821, NM(263), SITE(152663)))) : 0.0))); }); (num(t239012) * num(({ const Value t239010 = e_95821; ({ const Value t239011[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t239010, NM(395), SITE(152666), t239011, uint32_t(3)); }); }))); }); (t239015 * num(({ const Value t239013 = e_95821; ({ const Value t239014[] = {TX(3334)}; invoke(t239013, NM(53), SITE(152667), t239014, uint32_t(1)); }); }))); }); (t239017 * num(({ const Value t239016[] = {get(e_95821, NM(104), SITE(152668)), Value(9.0), Value(15.0)}; call(G.up4_4408, undefined, t239016, uint32_t(3)); }))); }));
}
// function 144354
Value w16815(const Call& c) { (void)c;   const Value g_95944 = c.fn->held_()[0];  Value r4_95945 = c[0]; 
return Value(equal(get(r4_95945, NM(909), SITE(153139)), g_95944));
}
// function 144967
Value w16887(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96235 = c[0]; 
return ({ const Value t240622 = self; ({ const Value t240623[] = {k2_96235}; invoke(t240622, NM(2808), SITE(154154), t240623, uint32_t(1)); }); });
}
// function 146412
Value w17079(const Call& c) { (void)c;     Value c2_96927 = c[0]; 
return Value(!equal(Value(kindOf(c2_96927)), TX(1754)));
}
// function 147097
Value w17150(const Call& c) { (void)c;   const Value X_97146 = c.fn->held_()[0];  Value a2_97228 = c[0]; 
return ({ const Value t243815[] = {get(a2_97228, NM(7), SITE(157023))}; call(X_97146, undefined, t243815, uint32_t(1)); });
}
// pane 147648
Value w17183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_97462 = c[0]; Value t_97463 = c[1]; 
const Value t244494 = listOf(get(self, NM(341), SITE(157537))); Value X_97464 = element(t244494, 0.0); Value Y_97465 = element(t244494, 1.0); Value W8_97466 = element(t244494, 2.0); Value H6_97467 = element(t244494, 3.0); Value d_97468 = get(get(self, NM(77), SITE(157538)), NM(217), SITE(157539)); double x02_97469 = Jmax(0.0, std::floor(((num(X_97464) - 6.0) * num(d_97468)))); double y02_97470 = Jmax(0.0, std::floor(((num(Y_97465) - 6.0) * num(d_97468)))); double w_97471 = ({ double t244495 = (num(get(get(self, NM(2571), SITE(157540)), NM(27), SITE(157541))) - x02_97469); Jmin(t244495, std::ceil((num(add(W8_97466, Value(12.0))) * num(d_97468)))); }); double h4_97472 = ({ double t244496 = (num(get(get(self, NM(2571), SITE(157542)), NM(40), SITE(157543))) - y02_97470); Jmin(t244496, std::ceil((num(add(H6_97467, Value(12.0))) * num(d_97468)))); });
Value c2_97473 = get(self, NM(266), SITE(157544));
if ((!truthy(c2_97473) || ({ Value t244497 = get(c2_97473, NM(302), SITE(157545)); !equal(t244497, get(self, NM(2571), SITE(157546))); }))) {
{
(void)(c2_97473 = ({ const Value t244500 = ({ const Value t244498 = global(NM(5), SITE(157547)); ({ const Value t244499[] = {TX(18)}; invoke(t244498, NM(39), SITE(157548), t244499, uint32_t(1)); }); }); set(self, NM(266), t244500, SITE(157549)); t244500; }));
(void)({ Value t244502 = c2_97473; ({ const Value t244501 = get(self, NM(2571), SITE(157550)); set(t244502, NM(302), t244501, SITE(157551)); t244501; }); });
(void)({ const double t244503 = w_97471; set(c2_97473, NM(27), Value(t244503), SITE(157552)); t244503; });
(void)({ const double t244504 = h4_97472; set(c2_97473, NM(40), Value(t244504), SITE(157553)); t244504; });
(void)({ const Value t244507 = ({ const Value t244505 = c2_97473; ({ const Value t244506[] = {TX(19)}; invoke(t244505, NM(41), SITE(157554), t244506, uint32_t(1)); }); }); ({ const Value t244508[] = {get(self, NM(2571), SITE(157555)), Value(x02_97469), Value(y02_97470), Value(w_97471), Value(h4_97472), Value(0.0), Value(0.0), Value(w_97471), Value(h4_97472)}; invoke(t244507, NM(46), SITE(157556), t244508, uint32_t(9)); }); });
}
}
Value g_97474 = ({ const Value t244509 = c2_97473; ({ const Value t244510[] = {TX(19)}; invoke(t244509, NM(41), SITE(157557), t244510, uint32_t(1)); }); });
(void)({ const Value t244511 = g_97474; ({ const Value t244512[] = {d_97468, Value(0.0), Value(0.0), d_97468, Value((-x02_97469)), Value((-y02_97470))}; invoke(t244511, NM(1039), SITE(157558), t244512, uint32_t(6)); }); });
(void)({ const Value t244513 = self; ({ const Value t244514[] = {g_97474, t_97463, X_97464, Y_97465, W8_97466, H6_97467}; invoke(t244513, NM(1954), SITE(157559), t244514, uint32_t(6)); }); });
(void)({ const Value t244517 = ({ const Value t244515 = F6_97462; ({ const Value t244516[] = {get(self, NM(2571), SITE(157560)), c2_97473, Value(x02_97469), Value(y02_97470)}; invoke(t244515, NM(661), SITE(157561), t244516, uint32_t(4)); }); }); set(self, NM(2340), t244517, SITE(157562)); t244517; });
return undefined;
}
// function 148139
Value w17247(const Call& c) { (void)c;   const Value c2_97697 = c.fn->held_()[0]; const Value X_97706 = c.fn->held_()[1]; const Value y_97694 = c.fn->held_()[2]; const double m3_97705 = num(c.fn->held_()[3]); const Value box10_97698 = c.fn->held_()[4]; const Value s2_97702 = c.fn->held_()[5];  const Value t245441 = listOf(c[0]); Value a2_97783 = element(t245441, 0.0); Value h4_97784 = element(t245441, 1.0); Value i_97785 = c[1]; 
return (truthy(i_97785) ? ({ const Value t245442 = c2_97697; ({ const Value t245443[] = {f17237(a2_97783, box10_97698, s2_97702, m3_97705), Value((num(y_97694) - (num(h4_97784) * m3_97705)))}; invoke(t245442, NM(165), SITE(158387), t245443, uint32_t(2)); }); }) : ({ const Value t245444 = c2_97697; ({ const Value t245445[] = {f17237(a2_97783, box10_97698, s2_97702, m3_97705), Value((num(y_97694) - (num(h4_97784) * m3_97705)))}; invoke(t245444, NM(166), SITE(158388), t245445, uint32_t(2)); }); }));
}
// step 149140
Value w17346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98367 = c[0]; Value q2_98368 = c[1]; 
(void)({ const Value t246826 = ({ const Value t246825[] = {Value((num(add(get(self, NM(542), SITE(159663)), q2_98368)) - num(dt_98367))), Value((-0.1)), Value(3.0)}; call(G.clamp24_4508, undefined, t246825, uint32_t(3)); }); set(self, NM(542), t246826, SITE(159664)); t246826; });
Value pay2_98369 = (((less(dt_98367, Value(0.099), 1) && less(get(self, NM(542), SITE(159667)), Value(0.0), 1)) || less(get(self, NM(542), SITE(159668)), Value(0.1), 1)) ? Value(({ Value t246827 = get(self, NM(542), SITE(159665)); Jmin(num(t246827), (1.8 - num(dt_98367))); })) : ({ const Value t246828[] = {get(self, NM(542), SITE(159666)), Value(((-0.05) * num(dt_98367))), Value((0.05 * num(dt_98367)))}; call(G.clamp24_4508, undefined, t246828, uint32_t(3)); }));
(void)({ const Value t246829 = self; const Value t246831 = get(t246829, NM(542), SITE(159669)); const double t246832 = (num(t246831) - num(pay2_98369)); set(t246829, NM(542), Value(t246832), SITE(159670)); t246832; });
return add(dt_98367, pay2_98369);
}
// way 149754
Value w17406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98543 = c[0]; Value v_98544 = c[1]; Value was_98545 = c[2]; 
Value D9_98546 = get(self, NM(883), SITE(160675)); Value f3_98547 = get(self, NM(441), SITE(160676)); Value note2_98548 = Value(function(w17407, "note2", 2, {self}, 2));
if (truthy(({ const Value t247637 = get(D9_98546, NM(494), SITE(160677)); !truthy(t247637) ? t247637 : Value(!truthy(get(was_98545, NM(494), SITE(160678)))); }))) {
{
(void)({ const Value t247638[] = {TX(14228), Value(4.5)}; call(note2_98548, undefined, t247638, uint32_t(2)); });
(void)({ Value t247640 = get(self, NM(79), SITE(160680)); ({ const Value t247639 = get(D9_98546, NM(494), SITE(160679)); set(t247640, NM(56), t247639, SITE(160681)); t247639; }); });
(void)({ Value t247642 = get(self, NM(79), SITE(160684)); ({ const Value t247641 = get(get(f3_98547, NM(522), SITE(160682)), NM(77), SITE(160683)); set(t247642, NM(100), t247641, SITE(160685)); t247641; }); });
}
} else {
if (truthy(({ const Value t247644 = ({ const Value t247643 = get(was_98545, NM(3817), SITE(160686)); !truthy(t247643) ? t247643 : Value(!truthy(get(was_98545, NM(981), SITE(160687)))); }); !truthy(t247644) ? t247644 : Value(!truthy(get(self, NM(924), SITE(160688)))); }))) {
{
if (truthy(({ const Value t247646 = ({ const Value t247645 = get(was_98545, NM(494), SITE(160689)); !truthy(t247645) ? t247645 : Value(!truthy(get(D9_98546, NM(494), SITE(160690)))); }); !truthy(t247646) ? t247646 : Value(!truthy(get(D9_98546, NM(363), SITE(160691)))); }))) {
(void)({ const Value t247647[] = {TX(3235), Value(2.0)}; call(note2_98548, undefined, t247647, uint32_t(2)); });
} else {
if (!truthy(get(f3_98547, NM(522), SITE(160692)))) {
(void)({ const Value t247648[] = {TX(203), Value(3.5)}; call(note2_98548, undefined, t247648, uint32_t(2)); });
} else {
if (({ Value t247649 = get(D9_98546, NM(363), SITE(160693)); !equal(t247649, get(was_98545, NM(3816), SITE(160694))); })) {
(void)({ const Value t247650[] = {(truthy(get(D9_98546, NM(363), SITE(160695))) ? TX(2415) : TX(3235)), Value((truthy(get(D9_98546, NM(363), SITE(160696))) ? 2.3 : 2.0))}; call(note2_98548, undefined, t247650, uint32_t(2)); });
}
}
}
}
} else {
if (truthy(({ const Value t247652 = ({ const Value t247651 = get(was_98545, NM(494), SITE(160697)); !truthy(t247651) ? t247651 : Value(!truthy(get(D9_98546, NM(494), SITE(160698)))); }); !truthy(t247652) ? t247652 : get(D9_98546, NM(363), SITE(160699)); }))) {
(void)({ const Value t247653[] = {TX(2415), Value(2.3)}; call(note2_98548, undefined, t247653, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t247655 = ({ const Value t247654 = get(D9_98546, NM(431), SITE(160700)); !truthy(t247654) ? t247654 : Value(!truthy(get(was_98545, NM(981), SITE(160701)))); }); !truthy(t247655) ? t247655 : Value(less(v_98544, Value(0.0), 1)); }))) {
(void)({ const Value t247656[] = {TX(1422), Value(3.0)}; call(note2_98548, undefined, t247656, uint32_t(2)); });
}
return undefined;
}
// function 150026
Value w17436(const Call& c) { (void)c;   const Value x_98639 = c.fn->held_()[0];  Value q2_98742 = c[0]; 
return ({ double t248324 = (truthy(element(q2_98742, 3.0)) ? 16.0 : 0.0); add(Value(t248324), get(({ const Value t248322 = x_98639; ({ const Value t248323[] = {element(q2_98742, 1.0)}; invoke(t248322, NM(26), SITE(161604), t248323, uint32_t(1)); }); }), NM(27), SITE(161605))); });
}
// function 150614
Value w17510(const Call& c) { Globals& G = *now_; (void)c;     Value b_98957 = c[0]; 
return ({ const Value t248955 = get(b_98957, NM(3817), SITE(162092)); truthy(t248955) ? t248955 : Value(({ Value t248954 = get(b_98957, NM(495), SITE(162093)); less(t248954, Value(G.ON_4554), 1); })); });
}
// tease 151694
Value w17612(const Call& c) { (void)c;      
return TX(14619);
}
// act 152015
Value w17714(const Call& c) { (void)c;     Value x_99199 = c[0]; Value k_99200 = c[1]; Value D9_99201 = c[2]; 
(void)({ const Value t249285 = TX(2964); set(get(get(x_99199, NM(77), SITE(162443)), NM(1983), SITE(162444)), NM(75), t249285, SITE(162445)); t249285; });
(void)({ const double t249286 = 1.0; set(get(x_99199, NM(181), SITE(162446)), NM(257), Value(t249286), SITE(162447)); t249286; });
(void)({ const Value t249287 = D9_99201; ({ const Value t249288[] = {get(x_99199, NM(77), SITE(162448))}; invoke(t249287, NM(2503), SITE(162449), t249288, uint32_t(1)); }); });
if (equal(k_99200, TX(205))) {
{
(void)({ const double t249289 = 0.0; set(get(x_99199, NM(181), SITE(162450)), NM(1741), Value(t249289), SITE(162451)); t249289; });
(void)({ const double t249290 = 1.0; set(get(x_99199, NM(181), SITE(162452)), NM(3869), Value(t249290), SITE(162453)); t249290; });
(void)({ const Value t249291 = D9_99201; ({ const Value t249292[] = {get(x_99199, NM(77), SITE(162454)), TX(14406)}; invoke(t249291, NM(3870), SITE(162455), t249292, uint32_t(2)); }); });
}
}
return undefined;
}
// log 152068
Value w17724(const Call& c) { (void)c;      
return TX(15072);
}
// function 152968
Value w17911(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99489 = c.fn->held_()[0];  Value d_99493 = c[0]; 
return Value(less(lengthOf(({ const Value t249676[] = {car3_99489, d_99493}; call(G.lastRuns_4706, undefined, t249676, uint32_t(2)); }), SITE(162846)), Value(1.0), 1));
}
// function 153099
Value w17953(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99563 = c.fn->held_()[0];  Value x_99564 = c[0]; 
return ({ const bool t249807 = (!truthy(get(x_99564, NM(1876), SITE(162930))) && !truthy(get(x_99564, NM(1895), SITE(162931)))); !t249807 ? Value(t249807) : ({ const Value t249806[] = {car3_99563, x_99564}; call(G.plain10_4741, undefined, t249806, uint32_t(2)); }); });
}
// function 153524
Value w18027(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99661 = c.fn->held_()[0];  Value c3_99663 = c[0]; 
return ({ const Value t249994 = ({ const Value t249993[] = {s2_99661, c3_99663}; call(G.fit_4778, undefined, t249993, uint32_t(2)); }); !truthy(t249994) ? t249994 : Value((f4983(c3_99663) > 1200.0)); });
}
// drove 154037
Value w18139(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99875 = c[0]; Value id_99876 = c[1]; Value t250726 = c[2]; if (t250726.undef()) t250726 = Value(object()); Value trip3_99877 = t250726; 
(void)({ const Value t250727[] = {s2_99875}; call(G.free2_4787, undefined, t250727, uint32_t(1)); });
(void)f5020(s2_99875, id_99876, trip3_99877);
return undefined;
}
// function 154470
Value w18197(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100010 = c.fn->held_()[0];  const Value t251297 = listOf(c[0]); Value k_100011 = element(t251297, 0.0); Value v_100012 = element(t251297, 1.0); 
return (equal(k_100011, TX(3603)) ? glue({TX(15659), get(f5060(s2_100010), NM(2023), SITE(164083)), TX(2663), ({ const Value t251298[] = {({ const Value t251299[] = {s2_100010}; call(G.shiftPay_4712, undefined, t251299, uint32_t(1)); })}; call(G.money_4599, undefined, t251298, uint32_t(1)); })}) : glue({({ const Value t251300[] = {k_100011}; call(G.cap3_4673, undefined, t251300, uint32_t(1)); }), TX(197), ({ const Value t251301[] = {v_100012}; call(G.plus_4678, undefined, t251301, uint32_t(1)); })}));
}
// function 155721
Value w18344(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100290 = c.fn->held_()[0];  Value t_100317 = c[0]; Value n3_100318 = c[1]; 
return ({ const Value t252569[] = {glue({({ const Value t252570[] = {get(c2_100290, NM(110), SITE(165351)), get(t_100317, NM(56), SITE(165352))}; call(G.tyreName_4630, undefined, t252570, uint32_t(2)); }), TX(16019)}), listed({TX(2742), get(c2_100290, NM(49), SITE(165353)), n3_100318}), made(SHAPE(710), {glue({Value(Jround(num(get(t_100317, NM(12), SITE(165354))))), TX(16020)})})}; call(G.ch_4856, undefined, t252569, uint32_t(3)); });
}
// function 155769
Value w18374(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100367 = c.fn->held_()[0];  Value k_100370 = c[0]; 
return ({ const Value t252705 = ({ const Value t252702[] = {k_100370}; call(G.forNew_4692, undefined, t252702, uint32_t(1)); }); !truthy(t252705) ? t252705 : Value(({ Value t252704 = get(element(G.CARS4_4610, k_100370), NM(1947), SITE(165489)); less(t252704, ({ const Value t252703[] = {s2_100367}; call(G.tier_4769, undefined, t252703, uint32_t(1)); }), 2); })); });
}
// row7 156141
Value f18470(Value n3_100606, Value a2_100607, Value b_100608, Value th2_100599) { 
return glue({TX(2700), n3_100606, TX(2701), a2_100607, TX(16194), (truthy(th2_100599) ? glue({TX(16195), b_100608, TX(16194)}) : TX(2)), TX(16189)});
}
// function 156729
Value w18502(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100637 = c.fn->held_()[0]; const Value B12_100639 = c.fn->held_()[1]; const Value on13_100638 = c.fn->held_()[2];  Value m3_100640 = c[0]; Value n3_100641 = c[1]; 
return ({ const Value t253540 = get(c2_100637, NM(221), SITE(166529)); ({ const Value t253541[] = {({ const Value t253542 = c2_100637; ({ const Value t253543[] = {m3_100640}; invoke(t253542, NM(83), SITE(166530), t253543, uint32_t(1)); }); }), Value((num(B12_100639) - ({ double t253544 = (G.HIGH5_4890 - 0.34); (t253544 * num(get(get(c2_100637, NM(2205), SITE(166531)), NM(135), SITE(166532)))); }))), Value(function(w18503, "", 1, {on13_100638, n3_100641}, 2))}; invoke(t253540, NM(53), SITE(166533), t253541, uint32_t(3)); }); });
}
// function 156729
Value w18503(const Call& c) { (void)c;   const Value on13_100638 = c.fn->held_()[0]; const Value n3_100641 = c.fn->held_()[1];  Value p_100642 = c[0]; 
Value u_100643 = element(on13_100638, n3_100641);
for (Walk t253545(listed({Value((-0.5)), Value(0.5)})); t253545.next();) { Value a2_100644 = t253545.now();
(void)({ const Value t253546 = p_100642; ({ const Value t253547[] = {listed({listed({a2_100644, Value(0.09)}), listed({a2_100644, Value(0.5)})}), TX(1636), Value(0.012)}; invoke(t253546, NM(183), SITE(166534), t253547, uint32_t(3)); }); });
}
(void)({ const Value t253548 = p_100642; ({ const Value t253549[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16198), Value(1.0)}; invoke(t253548, NM(126), SITE(166535), t253549, uint32_t(6)); }); });
(void)({ const Value t253550 = p_100642; ({ const Value t253551[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_100643, Value(0.5), 1) ? TX(16199) : TX(16200))}; invoke(t253550, NM(126), SITE(166536), t253551, uint32_t(5)); }); });
if (less(u_100643, Value(0.06), 1)) {
{
(void)({ const Value t253552 = p_100642; ({ const Value t253553[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_100643))), Value(0.55)}; invoke(t253552, NM(314), SITE(166537), t253553, uint32_t(6)); }); });
(void)({ const Value t253554 = p_100642; ({ const Value t253555[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_100643))), Value(1.5)}; invoke(t253554, NM(314), SITE(166538), t253555, uint32_t(6)); }); });
}
}
return undefined;
}
// function 157230
Value w18568(const Call& c) { (void)c;     Value c2_100851 = c[0]; 
return ({ const Value t254098 = c2_100851; ({ const Value t254099[] = {TX(640), Value(function(w18569, "", 1, {c2_100851}, 2))}; invoke(t254098, NM(2211), SITE(167076), t254099, uint32_t(2)); }); });
}
// function 157271
Value w18581(const Call& c) { (void)c;     Value c2_100869 = c[0]; 
if (truthy(get(get(c2_100869, NM(77), SITE(167147)), NM(3925), SITE(167148)))) {
return undefined;
}
double g_100870 = ({ Value t254160 = get(get(c2_100869, NM(2205), SITE(167149)), NM(8), SITE(167150)); (num(t254160) - (0.13 * num(get(get(c2_100869, NM(2205), SITE(167151)), NM(135), SITE(167152))))); }); Value a2_100871 = add(get(get(get(get(c2_100869, NM(633), SITE(167153)), NM(53), SITE(167154)), NM(632), SITE(167155)), NM(7), SITE(167156)), Value(0.1)); double L3_100872 = Jmax(1.2, (num(add(get(get(c2_100869, NM(633), SITE(167157)), NM(126), SITE(167158)), Value(0.2))) - num(a2_100871))); double v_100873 = 0.22; double T22_100874 = (((2.0 * L3_100872) / v_100873) + 6.0); double u_100875 = Jmod(num(get(c2_100869, NM(122), SITE(167159))), T22_100874); double d1_100876 = (L3_100872 / v_100873); double dir_100877 = ((u_100875 < (d1_100876 + 3.0)) ? 1.0 : (-1.0)); Value X_100878 = ((u_100875 < d1_100876) ? add(a2_100871, Value((u_100875 * v_100873))) : ((u_100875 < (d1_100876 + 3.0)) ? add(a2_100871, Value(L3_100872)) : ((u_100875 < ((2.0 * d1_100876) + 3.0)) ? Value((num(add(a2_100871, Value(L3_100872))) - (((u_100875 - d1_100876) - 3.0) * v_100873))) : a2_100871)));
(void)({ const Value t254161 = get(c2_100869, NM(221), SITE(167160)); ({ const Value t254162[] = {({ const Value t254163 = c2_100869; ({ const Value t254164[] = {X_100878}; invoke(t254163, NM(83), SITE(167161), t254164, uint32_t(1)); }); }), Value(g_100870), Value(function(w18582, "", 1, {c2_100869, Value(dir_100877)}, 2))}; invoke(t254161, NM(53), SITE(167162), t254162, uint32_t(3)); }); });
(void)({ const Value t254165 = X_100878; set(get(c2_100869, NM(77), SITE(167163)), NM(3926), t254165, SITE(167164)); t254165; });
return undefined;
}
// LIVE 157420
Value w18616(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4986;
}
// function 158221
Value w18717(const Call& c) { (void)c;   const Value c2_101151 = c.fn->held_()[0];  Value p_101153 = c[0]; 
(void)({ const Value t254862 = p_101153; ({ const Value t254863[] = {Value(0.02), Value(0.0), Value(function(w18718, "", 1, {}, 2))}; invoke(t254862, NM(431), SITE(167630), t254863, uint32_t(3)); }); });
{ double n3_101155 = 0.0;
for (; (n3_101155 < 3.0); (n3_101155 = (n3_101155 + 1.0))) {
{
Value f3_101156 = ({ Value t254865 = get(c2_101151, NM(122), SITE(167631)); f58(t254865, 0.3, n3_101155, Value(3.0), undefined); });
(void)({ const Value t254866 = p_101153; ({ const Value t254867[] = {Value((0.02 + (0.02 * std::sin(({ double t254868 = (num(get(c2_101151, NM(122), SITE(167632))) * 1.6); (t254868 + (n3_101155 * 2.0)); }))))), Value((0.11 + (num(f3_101156) * 0.3))), Value((0.025 + (num(f3_101156) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_101156) * M_PI))))}; invoke(t254866, NM(314), SITE(167633), t254867, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 158617
Value w18801(const Call& c) { (void)c;     Value c2_101383 = c[0]; 
return ({ const Value t255440 = get(c2_101383, NM(977), SITE(168069)); truthy(t255440) ? t255440 : get(get(c2_101383, NM(425), SITE(168070)), NM(1133), SITE(168071)); });
}
// HALF 158666
Value w18836(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5017);
}
// light3 158728
Value w18858(const Call& c) { Globals& G = *now_; (void)c;     Value s2_101398 = c[0]; Value t255453 = c[1]; if (t255453.undef()) t255453 = Value(0.0); Value lamps3_101399 = t255453; 
Value d_101400 = ({ const Value t255454[] = {({ const Value t255455 = get(s2_101398, NM(102), SITE(168086)); !t255455.none() ? t255455 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t255454, uint32_t(1)); }); Value dusk4_101401 = ({ const Value t255456[] = {Value((1.0 - (std::fabs((num(d_101400) - 0.45)) * 2.6)))}; call(G.clamp36_5010, undefined, t255456, uint32_t(1)); }); double grey_101402 = (truthy(get(s2_101398, NM(488), SITE(168087))) ? 0.7 : 0.0);
return made(SHAPE(2594), {d_101400, dusk4_101401, Value(function(w18859, "dim", 1, {lamps3_101399, d_101400, dusk4_101401}, 2)), ({ const Value t255457[] = {({ const Value t255458[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_101400}; call(G.mixc15_5018, undefined, t255458, uint32_t(3)); }), ({ const Value t255459 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t255460[] = {Value(function(w18861, "", 1, {d_101400}, 2))}; invoke(t255459, NM(16), SITE(168088), t255460, uint32_t(1)); }); }), Value(grey_101402)}; call(G.mixc15_5018, undefined, t255457, uint32_t(3)); }), ({ const Value t255461[] = {({ const Value t255462[] = {({ const Value t255463[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_101400}; call(G.mixc15_5018, undefined, t255463, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_101401) * (1.0 - grey_101402)))}; call(G.mixc15_5018, undefined, t255462, uint32_t(3)); }), ({ const Value t255464 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t255465[] = {Value(function(w18862, "", 1, {d_101400}, 2))}; invoke(t255464, NM(16), SITE(168089), t255465, uint32_t(1)); }); }), Value(grey_101402)}; call(G.mixc15_5018, undefined, t255461, uint32_t(3)); })});
}
// function 159203
Value w18894(const Call& c) { (void)c;   Box* s2_101509 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101509->v = Value(Jmod((num(s2_101509->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// S19 160172
Value w19031(const Call& c) { Globals& G = *now_; (void)c;     Value t_101832 = c[0]; Value a2_101833 = c[1]; Value b_101834 = c[2]; 
return ({ const Value t256747[] = {Value(({ double t256748 = (num(t_101832) - num(a2_101833)); (t256748 / (num(b_101834) - num(a2_101833))); }))}; call(G.ease17_5080, undefined, t256747, uint32_t(1)); });
}
// function 160687
Value w19105(const Call& c) { (void)c;   const double top2_102058 = num(c.fn->held_()[0]);  Value q2_102068 = c[0]; 
return Value(less(element(q2_102068, 1.0), Value((top2_102058 - 0.06)), 1));
}
// play 160698
Value w19110(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102075 = c.fn->held_()[0];  Value c2_102076 = c[0]; 
const Value t257437 = c2_102076; needObject(t257437); Value P14_102077 = get(t257437, NM(633), SITE(169437)); Value G16_102078 = get(t257437, NM(425), SITE(169438)); Value v_102079 = ({ const Value t257438[] = {d_102075}; call(G.kin2_5087, undefined, t257438, uint32_t(1)); }); Value who4_102080 = (truthy(v_102079) ? TX(2795) : TX(2776)); double a2_102081 = ({ Value t257439 = add(get(P14_102077, NM(126), SITE(169439)), Value(0.35)); Jmin(num(t257439), (num(get(P14_102077, NM(300), SITE(169440))) - 2.0)); }); Value y_102082 = ({ const Value t257440[] = {TX(2880), Value((a2_102081 + 0.9))}; construct(G.Way2_4924, t257440, uint32_t(2)); }); Value z_102083 = ({ const Value t257441[] = {who4_102080, add(get(P14_102077, NM(300), SITE(169441)), Value(0.5))}; construct(G.Way2_4924, t257441, uint32_t(2)); });
(void)({ const Value t257442 = y_102082; ({ const Value t257443[] = {Value((-1.0))}; invoke(t257442, NM(644), SITE(169442), t257443, uint32_t(1)); }); });
Value L3_102084 = (truthy(v_102079) ? listed({TX(4365), TX(4368), TX(4373)}) : listed({TX(4370)}));
(void)({ const Value t257454 = ({ const Value t257452 = ({ const Value t257450 = ({ const Value t257448 = ({ const Value t257446 = ({ const Value t257444 = z_102083; ({ const Value t257445[] = {Value((a2_102081 + 1.5)), Value(1.6)}; invoke(t257444, NM(918), SITE(169443), t257445, uint32_t(2)); }); }); ({ const Value t257447[] = {Value((-1.0))}; invoke(t257446, NM(644), SITE(169444), t257447, uint32_t(1)); }); }); ({ const Value t257449[] = {TX(58), Value((truthy(v_102079) ? 3.4 : 4.2))}; invoke(t257448, NM(922), SITE(169445), t257449, uint32_t(2)); }); }); ({ const Value t257451[] = {(truthy(v_102079) ? TX(792) : TX(470)), Value(3.0)}; invoke(t257450, NM(922), SITE(169446), t257451, uint32_t(2)); }); }); ({ const Value t257453[] = {TX(816), Value(3.4)}; invoke(t257452, NM(922), SITE(169447), t257453, uint32_t(2)); }); }); invoke(t257454, NM(75), SITE(169448), nullptr, uint32_t(0)); });
Value out10_102085 = ({ const Value t257455[] = {TX(2880), Value((a2_102081 + 0.45))}; construct(G.Way2_4924, t257455, uint32_t(2)); });
(void)({ const Value t257464 = ({ const Value t257462 = ({ const Value t257460 = ({ const Value t257458 = ({ const Value t257456 = out10_102085; ({ const Value t257457[] = {Value(1.0)}; invoke(t257456, NM(644), SITE(169449), t257457, uint32_t(1)); }); }); ({ const Value t257459[] = {TX(762), Value(4.4)}; invoke(t257458, NM(922), SITE(169450), t257459, uint32_t(2)); }); }); ({ const Value t257461[] = {TX(988), Value(3.0)}; invoke(t257460, NM(922), SITE(169451), t257461, uint32_t(2)); }); }); ({ const Value t257463[] = {TX(941), Value(5.0)}; invoke(t257462, NM(922), SITE(169452), t257463, uint32_t(2)); }); }); invoke(t257464, NM(75), SITE(169453), nullptr, uint32_t(0)); });
double len2_102086 = (truthy(v_102079) ? 11.6 : 7.2);
return made(SHAPE(920), {Value(len2_102086), Value(function(w19111, "view", 1, {Value(a2_102081)}, 2)), ({ const Value t257465 = L3_102084; ({ const Value t257466[] = {Value(function(w19112, "", 2, {who4_102080}, 2))}; invoke(t257465, NM(16), SITE(169454), t257466, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(len2_102086)})}), Value(function(w19113, "at", 1, {out10_102085, z_102083}, 2))});
}
// function 162438
Value w19275(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102510 = c[0]; 
const Value t258292 = c2_102510; needObject(t258292); Value P14_102511 = get(t258292, NM(633), SITE(170063)); Value k_102512 = ({ const Value t258293[] = {TX(944), Value((num(get(P14_102511, NM(12), SITE(170064))) - 0.5))}; construct(G.Way2_4924, t258293, uint32_t(2)); }); Value h4_102513 = ({ const Value t258294[] = {TX(2886), get(P14_102511, NM(447), SITE(170065))}; construct(G.Way2_4924, t258294, uint32_t(2)); }); double a2_102514 = (num(get(P14_102511, NM(447), SITE(170066))) - 1.1);
(void)({ const Value t258297 = ({ const Value t258295 = k_102512; ({ const Value t258296[] = {Value(Jmin(a2_102514, num(get(P14_102511, NM(3956), SITE(170067))))), Value(1.25), made(SHAPE(2604), {TX(51), TX(16697), made(SHAPE(85), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t258295, NM(918), SITE(170068), t258296, uint32_t(3)); }); }); ({ const Value t258298[] = {Value(1.0)}; invoke(t258297, NM(644), SITE(170069), t258298, uint32_t(1)); }); });
Value t0_102515 = get(k_102512, NM(122), SITE(170070));
(void)({ const Value t258303 = ({ const Value t258301 = ({ const Value t258299 = k_102512; ({ const Value t258300[] = {TX(919), Value(5.0), made(SHAPE(107), {TX(51), TX(16697)})}; invoke(t258299, NM(922), SITE(170071), t258300, uint32_t(3)); }); }); ({ const Value t258302[] = {Value((num(get(P14_102511, NM(12), SITE(170072))) - 0.5)), Value(1.3), made(SHAPE(2604), {TX(51), TX(16697), made(SHAPE(85), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t258301, NM(918), SITE(170073), t258302, uint32_t(3)); }); }); ({ const Value t258304[] = {Value(1.0)}; invoke(t258303, NM(75), SITE(170074), t258304, uint32_t(1)); }); });
(void)({ const Value t258311 = ({ const Value t258309 = ({ const Value t258307 = ({ const Value t258305 = h4_102513; ({ const Value t258306[] = {Value((num(t0_102515) - 0.3))}; invoke(t258305, NM(935), SITE(170075), t258306, uint32_t(1)); }); }); ({ const Value t258308[] = {Value((-1.0))}; invoke(t258307, NM(644), SITE(170076), t258308, uint32_t(1)); }); }); ({ const Value t258310[] = {TX(941), Value(5.2)}; invoke(t258309, NM(922), SITE(170077), t258310, uint32_t(2)); }); }); invoke(t258311, NM(75), SITE(170078), nullptr, uint32_t(0)); });
return made(SHAPE(2607), {get(k_102512, NM(122), SITE(170079)), listed({listed({add(t0_102515, Value(0.1)), TX(944), TX(16698)}), listed({add(t0_102515, Value(3.0)), TX(2886), TX(16699)})}), Value(array()), TX(16700), Value(function(w19276, "at", 1, {h4_102513, k_102512}, 2))});
}
// function 162569
Value w19322(const Call& c) { (void)c;     Value c2_102620 = c[0]; 
return get(c2_102620, NM(1271), SITE(170287));
}
// constructor 162670
Value w19335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258573 = c[0]; if (t258573.undef()) t258573 = ({ const Value t258574[] = {TX(14129), TX(13391)}; construct(global(NM(3257), SITE(170291)), t258574, uint32_t(2)); }); Value base10_102637 = t258573; Value t258575 = c[1]; if (t258575.undef()) t258575 = get(global(NM(14), SITE(170292)), NM(1270), SITE(170293)); Value rnd5_102638 = t258575; Value t258576 = c[2]; if (t258576.undef()) t258576 = TX(16710); Value file2_102639 = t258576; 
(void)({ const Value t258577 = base10_102637; set(self, NM(88), t258577, SITE(170294)); t258577; });
(void)({ const Value t258578 = file2_102639; set(self, NM(3755), t258578, SITE(170295)); t258578; });
(void)({ const Value t258579 = rnd5_102638; set(self, NM(1269), t258579, SITE(170296)); t258579; });
(void)({ const double t258580 = 1.0; set(self, NM(422), Value(t258580), SITE(170297)); t258580; });
(void)({ const double t258581 = 1.0; set(self, NM(2329), Value(t258581), SITE(170298)); t258581; });
(void)({ const Value t258582 = Value(array()); set(self, NM(3961), t258582, SITE(170299)); t258582; });
(void)({ const Value t258583 = Value(object()); set(self, NM(923), t258583, SITE(170300)); t258583; });
(void)({ const Value t258584 = construct(global(NM(396), SITE(170301)), nullptr, uint32_t(0)); set(self, NM(101), t258584, SITE(170302)); t258584; });
(void)({ const Value t258585 = Value(object()); set(self, NM(1271), t258585, SITE(170303)); t258585; });
(void)({ const Value t258586 = Value(object()); set(self, NM(1585), t258586, SITE(170304)); t258586; });
(void)({ const double t258587 = 0.0; set(self, NM(1558), Value(t258587), SITE(170305)); t258587; });
return self;
}
// load 162696
static Sleeper g19338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_102642 = c[0]; Value place9_102643 = c[1]; 
if (truthy(({ const Value t258602 = ctx_102642; !truthy(t258602) ? t258602 : Value(!equal(ctx_102642, get(self, NM(1991), SITE(170321)))); }))) {
{
(void)({ const Value t258603 = self; invoke(t258603, NM(944), SITE(170322), nullptr, uint32_t(0)); });
(void)({ const Value t258604 = ctx_102642; set(self, NM(1991), t258604, SITE(170323)); t258604; });
(void)({ const Value t258605 = Value(object()); set(self, NM(1585), t258605, SITE(170324)); t258605; });
(void)({ const Value t258606 = null; set(self, NM(924), t258606, SITE(170325)); t258606; });
}
}
if ((({ Value t258608 = get(self, NM(1558), SITE(170326)); less(t258608, ({ const Value t258607 = global(NM(511), SITE(170327)); invoke(t258607, NM(939), SITE(170328), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(422), SITE(170329))))) {
co_return Value(false);
}
(void)({ const Value t258610 = add(({ const Value t258609 = get(self, NM(2696), SITE(170330)); truthy(t258609) ? t258609 : Value(0.0); }), Value(1.0)); set(self, NM(2696), t258610, SITE(170331)); t258610; });
{ Finally fin_258611([&] {
({ const Value t258612 = self; const Value t258614 = get(t258612, NM(2696), SITE(170332)); const double t258615 = (num(t258614) - 1.0); set(t258612, NM(2696), Value(t258615), SITE(170333)); t258615; });
});
bool t258618 = false; Value t258617; try {
(void)({ const Value t258620 = self; Value t258619 = get(t258620, NM(74), SITE(170334)); if (!truthy(t258619)) { t258619 = ({ const Value t258623 = ({ const Value t258621[] = {({ const Value t258622[] = {get(self, NM(3755), SITE(170337)), get(self, NM(88), SITE(170338))}; construct(global(NM(3257), SITE(170339)), t258622, uint32_t(2)); })}; call(global(NM(1208), SITE(170336)), undefined, t258621, uint32_t(1)); }); ({ const Value t258624[] = {Value(function(w19339, "", 1, {}, 2))}; invoke(t258623, NM(1219), SITE(170340), t258624, uint32_t(1)); }); }); set(t258620, NM(74), t258619, SITE(170335)); } t258619; });
Value d_102644 = ({ const Value t258625 = (co_await Wait{get(self, NM(74), SITE(170341))}); set(self, NM(16), t258625, SITE(170342)); t258625; }); Value want_102645 = (truthy(({ const Value t258628 = global(NM(154), SITE(170343)); ({ const Value t258629[] = {place9_102643}; invoke(t258628, NM(1466), SITE(170344), t258629, uint32_t(1)); }); })) ? place9_102643 : ({ const Value t258627 = place9_102643; !truthy(t258627) ? t258627 : ({ const Value t258626 = element(G.HERE_5182, place9_102643); truthy(t258626) ? t258626 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t258630 = global(NM(2949), SITE(170345)); ({ const Value t258631[] = {({ const Value t258632 = get(d_102644, NM(531), SITE(170346)); ({ const Value t258633[] = {Value(function(w19340, "", 2, {want_102645, d_102644, self}, 2))}; invoke(t258632, NM(16), SITE(170347), t258633, uint32_t(1)); }); })}; invoke(t258630, NM(270), SITE(170348), t258631, uint32_t(1)); }); })});
Value p_102646 = get(self, NM(1644), SITE(170349));
(void)({ const Value t258634 = null; set(self, NM(1644), t258634, SITE(170350)); t258634; });
if (truthy(({ const Value t258637 = p_102646; !truthy(t258637) ? t258637 : Value(({ Value t258636 = get(p_102646, NM(935), SITE(170351)); less(t258636, ({ const Value t258635 = global(NM(511), SITE(170352)); invoke(t258635, NM(939), SITE(170353), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t258638 = self; ({ const Value t258639[] = {get(p_102646, NM(49), SITE(170354)), ({ Obj* t258640 = object(2); copyInto(t258640, get(p_102646, NM(112), SITE(170355))); t258640->put(NM(856), Value(Jmax(0.0, (({ Value t258642 = get(p_102646, NM(53), SITE(170356)); (num(t258642) - num(({ const Value t258641 = global(NM(511), SITE(170357)); invoke(t258641, NM(939), SITE(170358), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t258640}; })}; invoke(t258638, NM(967), SITE(170359), t258639, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t258616) { t258618 = true; t258617 = t258616.v; } if (t258618) { Value e_102650 = t258617;
(void)({ const Value t258643 = (truthy(get(self, NM(16), SITE(170361))) ? get(self, NM(74), SITE(170360)) : null); set(self, NM(74), t258643, SITE(170362)); t258643; });
for (Keys t258644(get(self, NM(923), SITE(170363))); t258644.next();) { Value k_102651 = t258644.now();
if (!truthy(element(get(self, NM(3961), SITE(170364)), k_102651))) {
(void)eraseAt(get(self, NM(923), SITE(170365)), k_102651);
}
}
(void)({ const Value t258646 = add(({ const Value t258645 = global(NM(511), SITE(170366)); invoke(t258645, NM(939), SITE(170367), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1558), t258646, SITE(170368)); t258646; });
(void)({ const Value t258647 = global(NM(2280), SITE(170369)); ({ const Value t258648[] = {TX(16711), get(self, NM(3755), SITE(170370)), e_102650}; invoke(t258647, NM(36), SITE(170371), t258648, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w19338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 163096
Value w19387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102787 = c[0]; 
if (!equal(({ Value t259069; t259069 = ({ const Value t259070 = get(self, NM(1992), SITE(170718)); if (t259070.none()) goto L259068; get(t259070, NM(3634), SITE(170719)); }); L259068: t259069; }), c2_102787)) {
{
(void)({ const Value t259072 = ({ const Value t259071 = c2_102787; invoke(t259071, NM(3643), SITE(170720), nullptr, uint32_t(0)); }); set(self, NM(1992), t259072, SITE(170721)); t259072; });
(void)({ const Value t259073 = get(self, NM(1992), SITE(170722)); ({ const Value t259074[] = {get(c2_102787, NM(3633), SITE(170723))}; invoke(t259073, NM(3635), SITE(170724), t259074, uint32_t(1)); }); });
(void)({ const Value t259075 = Value(object()); set(self, NM(76), t259075, SITE(170725)); t259075; });
(void)({ Value t259078 = get(get(self, NM(1992), SITE(170728)), NM(627), SITE(170729)); ({ const double t259077 = ({ Value t259076 = get(self, NM(627), SITE(170726)); (num(t259076) * num(get(self, NM(3720), SITE(170727)))); }); set(t259078, NM(495), Value(t259077), SITE(170730)); t259077; }); });
}
}
Value kind3_102788 = ({ const Value t259079[] = {get(self, NM(419), SITE(170731))}; call(G.echoOf_5186, undefined, t259079, uint32_t(1)); });
Value h4_102789 = element(get(self, NM(76), SITE(170732)), kind3_102788);
if (!truthy(h4_102789)) {
{
(void)(h4_102789 = ({ Value t259082 = get(self, NM(76), SITE(170734)); ({ const Value t259081 = made(SHAPE(2653), {({ const Value t259080 = c2_102787; invoke(t259080, NM(3643), SITE(170733), nullptr, uint32_t(0)); })}); put(t259082, kind3_102788, t259081); t259081; }); }));
(void)({ const Value t259083 = get(h4_102789, NM(350), SITE(170735)); ({ const Value t259084[] = {get(self, NM(1992), SITE(170736))}; invoke(t259083, NM(3635), SITE(170737), t259084, uint32_t(1)); }); });
if (truthy(get(c2_102787, NM(3748), SITE(170738)))) {
{
Value I2_102790 = f5868(kind3_102788, get(c2_102787, NM(3745), SITE(170739)), undefined); Value b_102791 = ({ const Value t259085 = c2_102787; ({ const Value t259086[] = {Value(2.0), lengthOf(element(I2_102790, 0.0), SITE(170740)), get(c2_102787, NM(3745), SITE(170741))}; invoke(t259085, NM(3746), SITE(170742), t259086, uint32_t(3)); }); }); Value v_102792 = ({ const Value t259087 = c2_102787; invoke(t259087, NM(3748), SITE(170743), nullptr, uint32_t(0)); }); Value f3_102793 = ({ Value t259090 = h4_102789; ({ const Value t259089 = ({ const Value t259088 = c2_102787; invoke(t259088, NM(3644), SITE(170744), nullptr, uint32_t(0)); }); set(t259090, NM(488), t259089, SITE(170745)); t259089; }); });
double m3_102794 = Jround((num(get(c2_102787, NM(3745), SITE(170746))) / 12000.0));
Box* e_102795 = box(Value(0.0));
(void)({ const Value t259091 = I2_102790; ({ const Value t259092[] = {Value(function(w19388, "", 2, {b_102791, Value(m3_102794), Value(reinterpret_cast<uint64_t>(e_102795), 0)}, 2))}; invoke(t259091, NM(21), SITE(170747), t259092, uint32_t(1)); }); });
(void)({ const bool t259093 = false; set(v_102792, NM(3749), Value(t259093), SITE(170748)); t259093; });
(void)({ const Value t259094 = b_102791; set(v_102792, NM(1661), t259094, SITE(170749)); t259094; });
(void)({ const Value t259095 = TX(13997); set(f3_102793, NM(89), t259095, SITE(170750)); t259095; });
(void)({ const double t259096 = 160.0; set(get(f3_102793, NM(3645), SITE(170751)), NM(495), Value(t259096), SITE(170752)); t259096; });
(void)({ const Value t259097 = f3_102793; ({ const Value t259098[] = {v_102792}; invoke(t259097, NM(3635), SITE(170753), t259098, uint32_t(1)); }); });
(void)({ const Value t259099 = v_102792; ({ const Value t259100[] = {get(h4_102789, NM(350), SITE(170754))}; invoke(t259099, NM(3635), SITE(170755), t259100, uint32_t(1)); }); });
(void)({ Value t259102 = get(get(h4_102789, NM(350), SITE(170756)), NM(627), SITE(170757)); ({ const double t259101 = (1.0 / std::sqrt(num(add(Value(1.0), e_102795->v)))); set(t259102, NM(495), Value(t259101), SITE(170758)); t259101; }); });
}
}
}
}
return h4_102789;
}
// begin 163145
Value w19392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102814 = c[0]; Value v_102815 = c[1]; 
Value lag_102816 = ({ const Value t259147 = ({ const Value t259146 = get(c2_102814, NM(3969), SITE(170784)); truthy(t259146) ? t259146 : get(c2_102814, NM(3970), SITE(170785)); }); truthy(t259147) ? t259147 : Value(0.0); }); double w_102817 = (({ Value t259149 = ({ const Value t259148 = v_102815; invoke(t259148, NM(2710), SITE(170786), nullptr, uint32_t(0)); }); (num(t259149) - num(get(get(v_102815, NM(554), SITE(170787)), NM(182), SITE(170788)))); }) - num(lag_102816)); Value g_102818 = ({ const Value t259150 = c2_102814; invoke(t259150, NM(3643), SITE(170789), nullptr, uint32_t(0)); }); Value p_102819 = ({ Value t259152; t259152 = ({ const Value t259153 = c2_102814; const Value t259154 = get(t259153, NM(3653), SITE(170790)); if (t259154.none()) goto L259151; call(t259154, t259153, nullptr, uint32_t(0)); }); L259151: t259152; }); Value s2_102820 = ({ const Value t259155 = c2_102814; invoke(t259155, NM(3648), SITE(170791), nullptr, uint32_t(0)); }); double from3_102821 = Jmax(0.0, (-w_102817)); Value a2_102822 = add(get(c2_102814, NM(3625), SITE(170792)), Value(Jmax(0.0, w_102817)));
(void)({ const Value t259158 = ({ const Value t259156 = get(self, NM(3965), SITE(170793)); ({ const Value t259157[] = {get(v_102815, NM(115), SITE(170794))}; invoke(t259156, NM(176), SITE(170795), t259157, uint32_t(1)); }); }); set(s2_102820, NM(1661), t259158, SITE(170796)); t259158; });
if (truthy(get(get(v_102815, NM(554), SITE(170797)), NM(937), SITE(170798)))) {
{
(void)({ const bool t259159 = true; set(s2_102820, NM(937), Value(t259159), SITE(170799)); t259159; });
(void)({ const Value t259160 = get(get(v_102815, NM(554), SITE(170802)), NM(937), SITE(170803)); const Value t259161 = listOf(t259160); ({ const Value t259162 = element(t259161, 0.0); set(s2_102820, NM(3657), t259162, SITE(170800)); t259162; }); ({ const Value t259163 = element(t259161, 1.0); set(s2_102820, NM(3658), t259163, SITE(170801)); t259163; }); t259160; });
}
}
if ((!truthy(get(get(v_102815, NM(554), SITE(170804)), NM(937), SITE(170805))) && less(Value(from3_102821), get(get(v_102815, NM(554), SITE(170806)), NM(77), SITE(170807)), 3))) {
{
(void)({ const bool t259164 = true; set(v_102815, NM(928), Value(t259164), SITE(170808)); t259164; });
(void)({ const Value t259165 = null; set(v_102815, NM(845), t259165, SITE(170809)); t259165; });
return undefined;
}
}
Value mid5_102823 = ({ const bool t259166 = (from3_102821 > 0.02); t259166 ? Value(t259166) : get(get(v_102815, NM(554), SITE(170810)), NM(937), SITE(170811)); });
(void)({ const Value t259167 = get(g_102818, NM(627), SITE(170812)); ({ const Value t259168[] = {(truthy(mid5_102823) ? Value(0.0) : get(v_102815, NM(474), SITE(170813))), a2_102822}; invoke(t259167, NM(3650), SITE(170814), t259168, uint32_t(2)); }); });
if (truthy(mid5_102823)) {
(void)({ const Value t259169 = get(g_102818, NM(627), SITE(170815)); ({ const Value t259170[] = {get(v_102815, NM(474), SITE(170816)), add(a2_102822, Value(0.03))}; invoke(t259169, NM(3651), SITE(170817), t259170, uint32_t(2)); }); });
}
if (truthy(get(get(v_102815, NM(112), SITE(170818)), NM(542), SITE(170819)))) {
{
Value f3_102825 = ({ const Value t259171 = c2_102814; invoke(t259171, NM(3644), SITE(170820), nullptr, uint32_t(0)); });
(void)({ const Value t259172 = TX(13996); set(f3_102825, NM(89), t259172, SITE(170821)); t259172; });
(void)({ Value t259174 = get(f3_102825, NM(3645), SITE(170824)); ({ const double t259173 = ((5200.0 * (1.0 - num(get(get(v_102815, NM(112), SITE(170822)), NM(542), SITE(170823))))) + 700.0); set(t259174, NM(495), Value(t259173), SITE(170825)); t259173; }); });
(void)({ const double t259175 = 0.5; set(get(f3_102825, NM(1154), SITE(170826)), NM(495), Value(t259175), SITE(170827)); t259175; });
(void)({ const Value t259176 = s2_102820; ({ const Value t259177[] = {f3_102825}; invoke(t259176, NM(3635), SITE(170828), t259177, uint32_t(1)); }); });
(void)({ const Value t259178 = f3_102825; ({ const Value t259179[] = {g_102818}; invoke(t259178, NM(3635), SITE(170829), t259179, uint32_t(1)); }); });
}
} else {
(void)({ const Value t259180 = s2_102820; ({ const Value t259181[] = {g_102818}; invoke(t259180, NM(3635), SITE(170830), t259181, uint32_t(1)); }); });
}
Value to_102824 = ({ const Value t259182 = self; ({ const Value t259183[] = {c2_102814}; invoke(t259182, NM(924), SITE(170831), t259183, uint32_t(1)); }); });
if (truthy(p_102819)) {
{
(void)({ Value t259185 = get(p_102819, NM(741), SITE(170833)); ({ const Value t259184 = get(v_102815, NM(53), SITE(170832)); set(t259185, NM(495), t259184, SITE(170834)); t259184; }); });
(void)({ const Value t259186 = g_102818; ({ const Value t259187[] = {p_102819}; invoke(t259186, NM(3635), SITE(170835), t259187, uint32_t(1)); }); });
}
}
(void)({ const Value t259189 = ({ const Value t259188 = p_102819; truthy(t259188) ? t259188 : g_102818; }); ({ const Value t259190[] = {get(to_102824, NM(350), SITE(170836))}; invoke(t259189, NM(3635), SITE(170837), t259190, uint32_t(1)); }); });
if (truthy(get(to_102824, NM(488), SITE(170838)))) {
(void)({ const Value t259191 = g_102818; ({ const Value t259192[] = {get(to_102824, NM(488), SITE(170839))}; invoke(t259191, NM(3635), SITE(170840), t259192, uint32_t(1)); }); });
}
(void)({ const Value t259193 = Value(function(w19393, "", 0, {v_102815, s2_102820, g_102818, p_102819}, 2)); set(s2_102820, NM(3655), t259193, SITE(170841)); t259193; });
(void)({ const Value t259194 = s2_102820; ({ const Value t259195[] = {a2_102822, Value(from3_102821)}; invoke(t259194, NM(932), SITE(170842), t259195, uint32_t(2)); }); });
(void)({ const Value t259196 = global(NM(50), SITE(170843)); ({ const Value t259197[] = {v_102815, made(SHAPE(2655), {s2_102820, g_102818, a2_102822, Value(from3_102821), c2_102814})}; invoke(t259196, NM(427), SITE(170844), t259197, uint32_t(2)); }); });
return undefined;
}
// function 163507
Value w19430(const Call& c) { (void)c;   const Value q2_102923 = c.fn->held_()[0]; const Value now4_102920 = c.fn->held_()[1];   
return Value(({ Value t259730 = element(q2_102923, 4.0); (num(t259730) - num(call(now4_102920, undefined, nullptr, uint32_t(0)))); }));
}
// loose2 163948
Value w19511(const Call& c) { (void)c;     Value c2_103187 = c[0]; 
return ({ const Value t260580 = ({ Value t260576; t260576 = lengthOf(({ const Value t260578 = ({ const Value t260577 = c2_103187; if (t260577.none()) goto L260575; get(t260577, NM(1911), SITE(172256)); }); if (t260578.none()) goto L260575; ({ const Value t260579[] = {Value(function(w19512, "", 1, {}, 2))}; invoke(t260578, NM(52), SITE(172257), t260579, uint32_t(1)); }); }), SITE(172258)); L260575: t260576; }); truthy(t260580) ? t260580 : Value(0.0); });
}
// function 164535
Value w19621(const Call& c) { Globals& G = *now_; (void)c;   const Value d_103444 = c.fn->held_()[0]; const Value u_103445 = c.fn->held_()[1];  Value p2_103446 = c[0]; 
(void)({ const Value t261174 = p2_103446; ({ const Value t261175[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(16817), G.INK15_5252, Value(0.01)}; invoke(t261174, NM(126), SITE(172799), t261175, uint32_t(7)); }); });
(void)({ const Value t261176 = p2_103446; ({ const Value t261177[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(16818), Value(0.012)}; invoke(t261176, NM(183), SITE(172800), t261177, uint32_t(3)); }); });
{ double n4_103449 = 0.0;
for (; (n4_103449 < 10.0); (n4_103449 = (n4_103449 + 1.0))) {
(void)({ const Value t261179 = p2_103446; ({ const Value t261180[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_103449 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_103449 * 0.068)))})}), TX(16819), Value(0.003)}; invoke(t261179, NM(183), SITE(172801), t261180, uint32_t(3)); }); });
} }
(void)({ const Value t261181 = p2_103446; ({ const Value t261182[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(16820), Value(0.014)}; invoke(t261181, NM(112), SITE(172802), t261182, uint32_t(6)); }); });
(void)({ const Value t261183 = p2_103446; ({ const Value t261184[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(16821), Value(0.006)}; invoke(t261183, NM(112), SITE(172803), t261184, uint32_t(6)); }); });
(void)({ const Value t261185 = p2_103446; ({ const Value t261186[] = {(truthy(get(d_103444, NM(2279), SITE(172804))) ? TX(16822) : TX(16823)), Value(0.28), Value(0.31), Value(0.05), TX(3823), TX(11), Value(600.0)}; invoke(t261185, NM(122), SITE(172805), t261186, uint32_t(7)); }); });
(void)({ const Value t261187 = p2_103446; ({ const Value t261188[] = {TX(16824), Value((-0.28)), Value(0.31), Value(0.04), TX(3835)}; invoke(t261187, NM(122), SITE(172806), t261188, uint32_t(5)); }); });
(void)({ const Value t261189 = p2_103446; ({ const Value t261190[] = {TX(16825), Value((-0.28)), Value(0.26), Value(0.04), TX(3835)}; invoke(t261189, NM(122), SITE(172807), t261190, uint32_t(5)); }); });
(void)({ const Value t261191 = p2_103446; ({ const Value t261192[] = {({ const Value t261193[] = {get(d_103444, NM(1200), SITE(172808))}; call(G.sec6_5261, undefined, t261193, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(16826)}; invoke(t261191, NM(122), SITE(172809), t261192, uint32_t(5)); }); });
if (less(u_103445, Value(0.12), 1)) {
(void)({ const Value t261194 = p2_103446; ({ const Value t261195[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t261196[] = {Value(0.14), Value(0.42), ({ const Value t261197[] = {Value(((num(u_103445) - 0.12) / 0.2))}; call(G.clamp44_5249, undefined, t261197, uint32_t(1)); })}; call(G.mix31_5250, undefined, t261196, uint32_t(3)); }), Value(0.2)})}), TX(16787), Value(0.009)}; invoke(t261194, NM(183), SITE(172810), t261195, uint32_t(3)); }); });
}
Value s2_103447 = ({ const Value t261198[] = {get(d_103444, NM(2051), SITE(172811))}; call(G.sec6_5261, undefined, t261198, uint32_t(1)); }); double n3_103448 = std::floor((({ Value t261200 = ({ const Value t261199[] = {Value(((num(u_103445) - 0.36) / 0.5))}; call(G.clamp44_5249, undefined, t261199, uint32_t(1)); }); (num(t261200) * num(lengthOf(s2_103447, SITE(172812)))); }) + 0.001));
(void)({ const Value t261201 = p2_103446; ({ const Value t261202[] = {({ const Value t261203 = s2_103447; ({ const Value t261204[] = {Value(0.0), Value(n3_103448)}; invoke(t261203, NM(211), SITE(172813), t261204, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_103448))), Value(0.03), Value(0.085), TX(16827), TX(11), Value(600.0)}; invoke(t261201, NM(122), SITE(172814), t261202, uint32_t(7)); }); });
if (less(u_103445, Value(0.9), 1)) {
(void)({ const Value t261205 = p2_103446; ({ const Value t261206[] = {add(TX(16828), get(d_103444, NM(395), SITE(172815))), Value(0.28), Value((-0.05)), Value(0.045), TX(16827)}; invoke(t261205, NM(122), SITE(172816), t261206, uint32_t(5)); }); });
}
if ((less(u_103445, Value(0.3), 1) && less(u_103445, Value(0.98), 0))) {
(void)({ const Value t261207 = p2_103446; ({ const Value t261208[] = {Value((0.16 + (0.24 * num(({ const Value t261209[] = {Value(((num(u_103445) - 0.36) / 0.5))}; call(G.clamp44_5249, undefined, t261209, uint32_t(1)); }))))), Value(0.05), Value(function(w19622, "", 1, {}, 2))}; invoke(t261207, NM(431), SITE(172817), t261208, uint32_t(3)); }); });
}
return undefined;
}
// frame 164736
Value w19649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t261361 = listOf(c[0]); Value m3_103516 = element(t261361, 0.0); Value y_103517 = element(t261361, 1.0); Value z_103518 = element(t261361, 2.0); 
Value V3_103519 = get(self, NM(2205), SITE(172951)); Value X_103520 = ({ const Value t261362 = V3_103519; ({ const Value t261363[] = {m3_103516}; invoke(t261362, NM(83), SITE(172952), t261363, uint32_t(1)); }); }); double Y_103521 = ({ Value t261364 = get(V3_103519, NM(8), SITE(172953)); (num(t261364) - (num(y_103517) * num(get(V3_103519, NM(135), SITE(172954))))); });
(void)(z_103518 = Value(({ Value t261366 = z_103518; Jmin(num(t261366), (({ Value t261365 = get(V3_103519, NM(4), SITE(172955)); (num(t261365) / num(get(V3_103519, NM(135), SITE(172956)))); }) / 0.7)); })));
return made(SHAPE(2656), {z_103518, ({ const Value t261367[] = {X_103520, Value(({ double t261368 = (num(get(V3_103519, NM(4), SITE(172957))) / 2.0); (t261368 / num(z_103518)); })), Value(({ Value t261370 = get(V3_103519, NM(4), SITE(172958)); (num(t261370) - ({ double t261369 = (num(get(V3_103519, NM(4), SITE(172959))) / 2.0); (t261369 / num(z_103518)); })); }))}; call(G.clamp45_5271, undefined, t261367, uint32_t(3)); }), ({ const Value t261371[] = {Value(Y_103521), Value(({ double t261372 = (num(get(V3_103519, NM(182), SITE(172960))) / 2.0); (t261372 / num(z_103518)); })), Value(({ Value t261374 = get(V3_103519, NM(182), SITE(172961)); (num(t261374) - ({ double t261373 = (num(get(V3_103519, NM(182), SITE(172962))) / 2.0); (t261373 / num(z_103518)); })); }))}; call(G.clamp45_5271, undefined, t261371, uint32_t(3)); })});
}
// base 164951
Value w19693(const Call& c) { Globals& G = *now_; (void)c;     Value p_103641 = c[0]; Value b_103642 = c[1]; 
Value R3_103643 = ({ const Value t261686[] = {Value(23.0)}; call(G.rng7_5284, undefined, t261686, uint32_t(1)); });
(void)({ const Value t261687[] = {p_103641, b_103642}; call(G.sky_5295, undefined, t261687, uint32_t(2)); });
for (Walk t261688(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(16864), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(16865), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(16866), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(16867), Value(1.6)})})); t261688.next();) { const Value t261689 = listOf(t261688.now()); Value a2_103644 = element(t261689, 0.0); Value w_103645 = element(t261689, 1.0); Value h4_103646 = element(t261689, 2.0); Value c2_103647 = element(t261689, 3.0); Value r_103648 = element(t261689, 4.0);
{
(void)({ const Value t261690 = p_103641; ({ const Value t261691[] = {a2_103644, Value(0.0), w_103645, h4_103646, c2_103647, Value(0.0)}; invoke(t261690, NM(126), SITE(173180), t261691, uint32_t(6)); }); });
(void)({ const Value t261692 = p_103641; ({ const Value t261693[] = {listed({listed({Value((num(a2_103644) - 0.25)), Value((num(h4_103646) - 0.05))}), listed({add(a2_103644, Value((num(w_103645) * 0.5))), add(h4_103646, r_103648)}), listed({add(add(a2_103644, w_103645), Value(0.25)), Value((num(h4_103646) - 0.05))})}), TX(16868), Value(0.0)}; invoke(t261692, NM(221), SITE(173181), t261693, uint32_t(3)); }); });
(void)({ const Value t261694 = p_103641; ({ const Value t261695[] = {add(a2_103644, Value((num(w_103645) * 0.68))), add(h4_103646, Value((num(r_103648) * 0.35))), Value(0.34), Value((num(r_103648) * 0.75)), TX(16869), Value(0.0)}; invoke(t261694, NM(126), SITE(173182), t261695, uint32_t(6)); }); });
for (Walk t261696(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t261696.next();) { const Value t261697 = listOf(t261696.now()); Value u_103649 = element(t261697, 0.0); Value y_103650 = element(t261697, 1.0);
(void)({ const Value t261698 = p_103641; ({ const Value t261699[] = {add(a2_103644, Value((num(w_103645) * num(u_103649)))), Value((num(h4_103646) * 0.32)), Value(0.62), Value((num(y_103650) * 0.8)), TX(16870), Value(0.0)}; invoke(t261698, NM(126), SITE(173183), t261699, uint32_t(6)); }); });
}
}
}
(void)({ const Value t261700 = p_103641; ({ const Value t261701[] = {element(b_103642, 0.0), Value(0.0), Value(({ Value t261702 = element(b_103642, 1.0); (num(t261702) - num(element(b_103642, 0.0))); })), Value(1.0), TX(16871), Value(0.0)}; invoke(t261700, NM(126), SITE(173184), t261701, uint32_t(6)); }); });
{ Value a2_103651 = element(b_103642, 0.0);
for (; ({ Value t261704 = a2_103651; less(t261704, element(b_103642, 1.0), 0); }); (void)(a2_103651 = add(a2_103651, Value(0.2)))) {
{
(void)({ const Value t261705 = p_103641; ({ const Value t261706[] = {a2_103651, Value(({ double t261707 = (1.0 + (0.07 * std::sin((num(a2_103651) * 3.0)))); (t261707 + (0.06 * num(call(R3_103643, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t261708 = listed({TX(16871), TX(16872), TX(16873)}); element(t261708, double(i32((num(call(R3_103643, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t261705, NM(112), SITE(173185), t261706, uint32_t(5)); }); });
}
} }
{ double i_103652 = 0.0;
for (; ({ double t261711 = i_103652; (t261711 < (({ Value t261710 = element(b_103642, 1.0); (num(t261710) - num(element(b_103642, 0.0))); }) * 14.0)); }); (i_103652 = (i_103652 + 1.0))) {
(void)({ const Value t261712 = p_103641; ({ const Value t261713[] = {({ const Value t261714[] = {element(b_103642, 0.0), element(b_103642, 1.0), call(R3_103643, undefined, nullptr, uint32_t(0))}; call(G.mix34_5281, undefined, t261714, uint32_t(3)); }), Value((0.1 + (num(call(R3_103643, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_103643, undefined, nullptr, uint32_t(0)))))), (less(call(R3_103643, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16874) : TX(16875)), Value(0.0)}; invoke(t261712, NM(112), SITE(173186), t261713, uint32_t(5)); }); });
} }
(void)({ const Value t261715[] = {p_103641, b_103642, Value(0.12), TX(16876), TX(16877), R3_103643, Value(16.0)}; call(G.wet6_5296, undefined, t261715, uint32_t(7)); });
(void)({ const Value t261716[] = {p_103641, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_5297, undefined, t261716, uint32_t(2)); });
(void)({ const Value t261717[] = {p_103641, Value((-1.55)), Value(0.0), Value(6.2), R3_103643}; call(G.tree4_5298, undefined, t261717, uint32_t(5)); });
if (less(element(b_103642, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t261718[] = {p_103641, Value((-7.9)), Value(0.0), Value(5.0), R3_103643}; call(G.tree4_5298, undefined, t261718, uint32_t(5)); });
}
(void)({ const Value t261719 = p_103641; ({ const Value t261720[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1636), Value(0.09)}; invoke(t261719, NM(255), SITE(173187), t261720, uint32_t(3)); }); });
(void)({ const Value t261721 = p_103641; ({ const Value t261722[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1636), Value(0.06)}; invoke(t261721, NM(255), SITE(173188), t261722, uint32_t(3)); }); });
(void)({ const Value t261723 = p_103641; ({ const Value t261724[] = {TX(16878), TX(16879)}; invoke(t261723, NM(217), SITE(173189), t261724, uint32_t(2)); }); });
for (Walk t261725(listed({Value(0.55), Value(1.05)})); t261725.next();) { Value y_103653 = t261725.now();
(void)({ const Value t261726 = p_103641; ({ const Value t261727[] = {listed({listed({element(b_103642, 0.0), Value((num(y_103653) - 0.15))}), listed({element(b_103642, 1.0), Value((num(y_103653) - 0.15))})}), TX(16880), Value(0.05)}; invoke(t261726, NM(183), SITE(173190), t261727, uint32_t(3)); }); });
}
{ double a2_103654 = std::ceil(num(element(b_103642, 0.0)));
for (; ({ double t261729 = a2_103654; less(Value(t261729), element(b_103642, 1.0), 0); }); (void)(a2_103654 = (a2_103654 + 1.5))) {
(void)({ const Value t261730 = p_103641; ({ const Value t261731[] = {Value(a2_103654), Value((-0.1)), Value(0.1), Value(1.15), TX(16880), Value(1.0)}; invoke(t261730, NM(126), SITE(173191), t261731, uint32_t(6)); }); });
} }
return undefined;
}
// lamps 164977
Value w19695(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103655 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM24_5288, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM24_5288, Value(0.55)})});
}
// X 165184
Value w19715(const Call& c) { (void)c;   const double K_103781 = num(c.fn->held_()[0]);  Value m3_103782 = c[0]; 
return Value((num(m3_103782) * K_103781));
}
// function 166495
Value w19883(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_104508 = c.fn->held_()[0];  Value p2_104547 = c[0]; 
(void)({ const Value t264074 = ({ const Value t264073[] = {p2_104547, G.NAME_5354, u_104508, TX(17155), Value(0.0026)}; call(G.inked_5352, undefined, t264073, uint32_t(5)); }); set(self, NM(239), t264074, SITE(174933)); t264074; });
return undefined;
}
// counter 167505
Value w20018(const Call& c) { Globals& G = *now_; (void)c;     Value p_105094 = c[0]; Value w_105095 = c[1]; Value y02_105096 = c[2]; Value y12_105097 = c[3]; 
(void)({ const Value t265396 = p_105094; ({ const Value t265397[] = {Value((-0.1)), y02_105096, add(w_105095, Value(0.2)), Value(((num(y12_105097) - num(y02_105096)) + 0.1)), TX(17289), Value(0.0)}; invoke(t265396, NM(126), SITE(175812), t265397, uint32_t(6)); }); });
for (Walk t265398(listed({Value(1.2), Value(1.56)})); t265398.next();) { Value y_105098 = t265398.now();
{
(void)({ const Value t265399 = p_105094; ({ const Value t265400[] = {Value(0.2), y_105098, Value(2.3), Value(0.03), TX(17290)}; invoke(t265399, NM(126), SITE(175813), t265400, uint32_t(5)); }); });
{ double i_105099 = 0.0;
for (; (i_105099 < 15.0); (i_105099 = (i_105099 + 1.0))) {
(void)({ const Value t265402 = p_105094; ({ const Value t265403[] = {Value((0.25 + (i_105099 * 0.15))), add(y_105098, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t265404[] = {Value(double(i32((num(y_105098) * 9.0)) | i32(0.0))), Value(i_105099), Value(2.0)}; call(G.hash_224, undefined, t265404, uint32_t(3)); }))))), ({ Value t265406 = listed({TX(17277), TX(17278), TX(16541), TX(17279), TX(3856), TX(17280)}); element(t265406, double(i32((num(({ const Value t265405[] = {Value(i_105099), Value(double(i32((num(y_105098) * 5.0)) | i32(0.0)))}; call(G.hash_224, undefined, t265405, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK20_5408, Value(0.01)}; invoke(t265402, NM(126), SITE(175814), t265403, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t265407 = p_105094; ({ const Value t265408[] = {Value(3.5), Value(0.99), Value(function(w20019, "", 1, {}, 2))}; invoke(t265407, NM(431), SITE(175815), t265408, uint32_t(3)); }); });
return undefined;
}
// live 168129
Value w20115(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105375 = c.fn->held_()[0];  Value p_105376 = c[0]; Value t_105377 = c[1]; 
(void)({ const Value t266143[] = {p_105376, get(q2_105375, NM(846), SITE(176133)), Value(6.5)}; call(G.auto_5422, undefined, t266143, uint32_t(3)); });
(void)({ const Value t266144[] = {p_105376, t_105377, TX(39), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_105377, Value(3.4), 0) ? made(SHAPE(551), {TX(61)}) : (less(t_105377, Value(5.4), 0) ? made(SHAPE(883), {made(SHAPE(1378), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(883), {made(SHAPE(1378), {listed({({ const Value t266145[] = {Value(0.3), Value(0.16), ({ const Value t266146[] = {t_105377, Value(5.4), Value(6.2)}; call(G.st3_5365, undefined, t266146, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266145, uint32_t(3)); }), ({ const Value t266147[] = {Value((-0.42)), Value(0.06), ({ const Value t266148[] = {t_105377, Value(5.4), Value(6.2)}; call(G.st3_5365, undefined, t266148, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266147, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_5419, undefined, t266144, uint32_t(5)); });
(void)({ const Value t266149 = p_105376; ({ const Value t266150[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17389)}; invoke(t266149, NM(126), SITE(176134), t266150, uint32_t(5)); }); });
{ double a2_105378 = 0.06;
for (; (a2_105378 < 2.3); (void)(a2_105378 = (a2_105378 + 0.24))) {
{
(void)({ const Value t266152 = p_105376; ({ const Value t266153[] = {listed({listed({Value(a2_105378), Value(0.0)}), listed({Value((a2_105378 + 0.14)), Value(0.0)}), listed({Value((a2_105378 + 0.14)), Value(0.82)}), listed({Value((a2_105378 + 0.07)), Value(0.92)}), listed({Value(a2_105378), Value(0.82)})}), TX(3856)}; invoke(t266152, NM(221), SITE(176135), t266153, uint32_t(2)); }); });
}
} }
for (Walk t266154(listed({Value(0.24), Value(0.64)})); t266154.next();) { Value y_105379 = t266154.now();
(void)({ const Value t266155 = p_105376; ({ const Value t266156[] = {Value(0.0), y_105379, Value(2.32), Value(0.07), TX(17390)}; invoke(t266155, NM(126), SITE(176136), t266156, uint32_t(5)); }); });
}
return undefined;
}
// function 168377
Value w20158(const Call& c) { (void)c;   const double u_105476 = num(c.fn->held_()[0]); const Value k_105475 = c.fn->held_()[1];  Value x_105477 = c[0]; Value m3_105478 = c[1]; 
{ double i_105479 = 0.0;
for (; (i_105479 < 5.0); (i_105479 = (i_105479 + 1.0))) {
{
double v_105480 = (u_105476 - (i_105479 * 0.05));
if ((v_105480 > 0.0)) {
(void)({ double t266496 = ((-(0.12 + ((v_105480 * 1.0) * num(k_105475)))) * num(m3_105478)); double t266497 = ((-((0.1 * i_105479) + ((0.7 * v_105480) * v_105480))) * num(m3_105478)); double t266498 = (((0.06 + (0.24 * v_105480)) * num(k_105475)) * num(m3_105478)); Value t266499 = listed({Value(222.0), Value(224.0), Value(222.0)}); f66(x_105477, Value(t266496), Value(t266497), t266498, t266499, Value(((0.7 * (1.0 - u_105476)) * Jmin(1.0, (v_105480 * 9.0)))), Value(i_105479)); });
}
}
} }
return undefined;
}
// magnet 169477
Value w20309(const Call& c) { Globals& G = *now_; (void)c;     Value p_105993 = c[0]; Value a2_105994 = c[1]; Value b_105995 = c[2]; Value c2_105996 = c[3]; 
(void)({ const Value t267713 = p_105993; ({ const Value t267714[] = {a2_105994, b_105995, Value(0.011), c2_105996, G.INK21_5463, Value(0.001)}; invoke(t267713, NM(112), SITE(176882), t267714, uint32_t(6)); }); });
(void)({ const Value t267715 = p_105993; ({ const Value t267716[] = {Value((num(a2_105994) - 0.003)), add(b_105995, Value(0.003)), Value(0.004), TX(6062), Value(0.0)}; invoke(t267715, NM(112), SITE(176883), t267716, uint32_t(5)); }); });
return undefined;
}
// function 171175
Value w20636(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106912 = c[0]; 
(void)({ const Value t270191 = p2_106912; ({ const Value t270192[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1661), Value(0.005)}; invoke(t270191, NM(112), SITE(177995), t270192, uint32_t(6)); }); });
(void)({ const Value t270193 = p2_106912; ({ const Value t270194[] = {Value(0.0), Value((-0.04)), Value(function(w20637, "", 1, {}, 2)), Value(0.25)}; invoke(t270193, NM(431), SITE(177996), t270194, uint32_t(4)); }); });
(void)({ const Value t270195 = p2_106912; ({ const Value t270196[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17300), Value(0.005)}; invoke(t270195, NM(183), SITE(177997), t270196, uint32_t(3)); }); });
(void)({ const Value t270197 = p2_106912; ({ const Value t270198[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(17908), G.INK21_5463, Value(0.006), Value(0.002)}; invoke(t270197, NM(126), SITE(177998), t270198, uint32_t(8)); }); });
(void)({ const Value t270199 = p2_106912; ({ const Value t270200[] = {TX(4600), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17588)}; invoke(t270199, NM(122), SITE(177999), t270200, uint32_t(5)); }); });
return undefined;
}
// function 171666
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value l_107081 = c[0]; 
return ({ const Value t270895 = l_107081; !truthy(t270895) ? t270895 : ({ const Value t270894[] = {l_107081}; call(G.useHorns2_4725, undefined, t270894, uint32_t(1)); }); });
}
// row 172086
Value w20778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107204 = c[0]; 
double n3_107205 = (num(({ const Value t271524 = get(self, NM(74), SITE(179417)); ({ const Value t271525[] = {c2_107204}; invoke(t271524, NM(2), SITE(179418), t271525, uint32_t(1)); }); })) - 1.0); Value sure3_107206 = ({ const Value t271529 = get(c2_107204, NM(922), SITE(179419)); !truthy(t271529) ? t271529 : Value(({ Value t271528 = get(self, NM(301), SITE(179420)); equal(t271528, ({ const Value t271526 = global(NM(2598), SITE(179421)); ({ const Value t271527[] = {get(c2_107204, NM(922), SITE(179422))}; invoke(t271526, NM(2599), SITE(179423), t271527, uint32_t(1)); }); })); })); }); Value t_107207 = ({ const Value t271531 = listed({({ const Value t271530[] = {c2_107204}; call(G.sum4_5542, undefined, t271530, uint32_t(1)); }), (truthy(get(c2_107204, NM(1957), SITE(179426))) ? glue({get(c2_107204, NM(1957), SITE(179424)), TX(2948), (less(get(c2_107204, NM(1957), SITE(179425)), Value(1.0), 1) ? TX(494) : TX(2))}) : TX(2))}); ({ const Value t271532[] = {global(NM(501), SITE(179427))}; invoke(t271531, NM(52), SITE(179428), t271532, uint32_t(1)); }); });
if (!looseEqual(get(c2_107204, NM(787), SITE(179429)), null)) {
return glue({TX(18157), ({ const Value t271533 = self; ({ const Value t271534[] = {({ Obj* t271535 = object(2); copyInto(t271535, c2_107204); t271535->put(NM(787), null); Value{t271535}; })}; invoke(t271533, NM(1380), SITE(179430), t271534, uint32_t(1)); }); }), TX(18158), get(c2_107204, NM(787), SITE(179431)), TX(18159)});
}
return glue({TX(18160), (truthy(sure3_107206) ? TX(14472) : TX(2)), TX(18161), Value(n3_107205), TX(13923), (truthy(get(c2_107204, NM(854), SITE(179432))) ? TX(13924) : TX(2)), TX(18162), (truthy(sure3_107206) ? TX(18163) : ({ const Value t271536[] = {get(c2_107204, NM(1953), SITE(179433))}; call(G.h3_5539, undefined, t271536, uint32_t(1)); })), TX(17038), (truthy(element(t_107207, 0.0)) ? ({ const Value t271537[] = {element(t_107207, 0.0)}; call(G.h3_5539, undefined, t271537, uint32_t(1)); }) : TX(2)), (truthy(element(t_107207, 1.0)) ? glue({TX(4779), element(t_107207, 1.0), TX(18164)}) : TX(2)), (truthy(get(c2_107204, NM(504), SITE(179434))) ? TX(18165) : TX(2)), TX(17039), (truthy(({ const Value t271540 = get(c2_107204, NM(854), SITE(179437)); truthy(t271540) ? t271540 : get(c2_107204, NM(476), SITE(179438)); })) ? glue({TX(18089), ({ const Value t271538[] = {({ const Value t271539 = get(c2_107204, NM(854), SITE(179435)); truthy(t271539) ? t271539 : get(c2_107204, NM(476), SITE(179436)); })}; call(G.h3_5539, undefined, t271538, uint32_t(1)); }), TX(18075)}) : TX(2)), TX(4841)});
}
// function 173262
Value w20984(const Call& c) { (void)c;   Box* id_107602 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_107600 = c.fn->held_()[1]; const Value n3_107614 = c.fn->held_()[2]; Box* gone2_107604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_107601 = c.fn->held_()[4]; const Value el2_107597 = c.fn->held_()[5]; const Value up6_107599 = c.fn->held_()[6];  Value e_107615 = c[0]; 
if (({ Value t273070 = get(e_107615, NM(2359), SITE(180911)); equal(t273070, id_107602->v); })) {
{
if (truthy(({ const Value t273073 = ({ const Value t273072 = ({ const Value t273071 = out10_107600; !truthy(t273071) ? t273071 : Value(equal(n3_107614, TX(4813))); }); !truthy(t273072) ? t273072 : Value(!truthy(gone2_107604->v)); }); !truthy(t273073) ? t273073 : call(can5_107601, undefined, nullptr, uint32_t(0)); }))) {
(void)f20980(true, gone2_107604, el2_107597, out10_107600);
}
(void)(id_107602->v = null);
(void)({ const Value t273074 = get(el2_107597, NM(18), SITE(180912)); ({ const Value t273075[] = {TX(2958)}; invoke(t273074, NM(2376), SITE(180913), t273075, uint32_t(1)); }); });
if (!truthy(gone2_107604->v)) {
(void)({ Value t273077; t273077 = ({ const Value t273078 = up6_107599; if (t273078.none()) goto L273076; call(t273078, undefined, nullptr, uint32_t(0)); }); L273076: t273077; });
}
}
}
return undefined;
}
// function 173386
Value w20994(const Call& c) { Globals& G = *now_; (void)c;     Value e_107631 = c[0]; 
if (truthy(({ const Value t273186 = ({ const Value t273182 = get(e_107631, NM(3548), SITE(181030)); ({ const Value t273183[] = {TX(18466)}; invoke(t273182, NM(3549), SITE(181031), t273183, uint32_t(1)); }); }); truthy(t273186) ? t273186 : Value((({ Value t273185 = ({ const Value t273184 = global(NM(1028), SITE(181032)); invoke(t273184, NM(939), SITE(181033), nullptr, uint32_t(0)); }); (num(t273185) - num(G.tapped_5621)); }) < 50.0)); }))) {
return undefined;
}
Value to_107632 = null; double d_107633 = 26.0;
for (Walk t273187(({ const Value t273188 = global(NM(5), SITE(181034)); ({ const Value t273189[] = {TX(18467)}; invoke(t273188, NM(2373), SITE(181035), t273189, uint32_t(1)); }); })); t273187.next();) { Value c2_107634 = t273187.now();
{
if (truthy(({ const Value t273190 = get(c2_107634, NM(952), SITE(181036)); truthy(t273190) ? t273190 : get(c2_107634, NM(2390), SITE(181037)); }))) {
continue;
}
Value r_107635 = ({ const Value t273191 = c2_107634; invoke(t273191, NM(11), SITE(181038), nullptr, uint32_t(0)); }); double q2_107636 = ({ double t273198 = ({ double t273194 = ({ Value t273192 = get(r_107635, NM(12), SITE(181039)); (num(t273192) - num(get(e_107631, NM(2353), SITE(181040)))); }); Jmax(Jmax(t273194, 0.0), ({ Value t273193 = get(e_107631, NM(2353), SITE(181041)); (num(t273193) - num(get(r_107635, NM(300), SITE(181042)))); })); }); Jhypot(t273198, ({ double t273197 = ({ Value t273195 = get(r_107635, NM(13), SITE(181043)); (num(t273195) - num(get(e_107631, NM(2354), SITE(181044)))); }); Jmax(Jmax(t273197, 0.0), ({ Value t273196 = get(e_107631, NM(2354), SITE(181045)); (num(t273196) - num(get(r_107635, NM(1869), SITE(181046)))); })); })); });
if ((q2_107636 < d_107633)) {
{
(void)(d_107633 = q2_107636);
(void)(to_107632 = c2_107634);
}
}
}
}
if (truthy(to_107632)) {
{
(void)({ const Value t273199 = e_107631; invoke(t273199, NM(2358), SITE(181047), nullptr, uint32_t(0)); });
(void)({ const Value t273200 = to_107632; ({ const Value t273201[] = {({ const Value t273202[] = {TX(4810), made(SHAPE(2896), {get(e_107631, NM(2359), SITE(181048)), get(e_107631, NM(2353), SITE(181049)), get(e_107631, NM(2354), SITE(181050)), get(e_107631, NM(2451), SITE(181051)), Value(true)})}; construct(global(NM(2455), SITE(181052)), t273202, uint32_t(2)); })}; invoke(t273200, NM(2457), SITE(181053), t273201, uint32_t(1)); }); });
}
}
return undefined;
}
// function 173571
Value w21021(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273300[] = {Value(false)}; call(G.horn2_5694, undefined, t273300, uint32_t(1)); });
}
// function 173798
Value w21069(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107678 = c.fn->held_()[0];   
(void)call(G.togThree_5758, undefined, nullptr, uint32_t(0));
if (!equal(q2_107678, TX(4862))) {
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// togTc 173955
Value w21098(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273610[] = {TX(4852)}; call(G.flip3_5759, undefined, t273610, uint32_t(1)); });
}
// function 174153
Value w21146(const Call& c) { (void)c;     Value k_107770 = c[0]; 
return element(k_107770, 1.0);
}
// function 174193
Value w21176(const Call& c) { (void)c;     const Value t274061 = listOf(c[0]); Value a2_107818 = element(t274061, 0.0); Value b_107819 = element(t274061, 1.0); 
return glue({TX(2700), b_107819, TX(2701), a2_107818, TX(2702)});
}
// controls 174269
Value w21208(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274201 = ({ const Value t274195 = ({ const Value t274193 = global(NM(50), SITE(182024)); ({ const Value t274194[] = {G.CONTROLS_5577}; invoke(t274193, NM(442), SITE(182025), t274194, uint32_t(1)); }); }); ({ const Value t274196[] = {Value(function(w21209, "", 1, {}, 2))}; invoke(t274195, NM(304), SITE(182026), t274196, uint32_t(1)); }); }); !truthy(t274201) ? t274201 : Value(!truthy(lengthOf(({ const Value t274197 = global(NM(50), SITE(182027)); ({ const Value t274198[] = {({ const Value t274199 = G.store4_4336; ({ const Value t274200[] = {TX(93), Value(object())}; invoke(t274199, NM(176), SITE(182028), t274200, uint32_t(2)); }); })}; invoke(t274197, NM(442), SITE(182029), t274198, uint32_t(1)); }); }), SITE(182030)))); });
}
// function 174810
Value w21284(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274604 = G.held4_5833; invoke(t274604, NM(178), SITE(182383), nullptr, uint32_t(0)); });
(void)({ const Value t274605[] = {Value(0.0)}; call(G.setGas_5636, undefined, t274605, uint32_t(1)); });
(void)({ const Value t274606[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t274606, uint32_t(1)); });
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5738, undefined, nullptr, uint32_t(0));
(void)f6050(Value(false));
(void)({ const Value t274607[] = {Value(false)}; call(G.horn2_5694, undefined, t274607, uint32_t(1)); });
(void)call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
return undefined;
}
// nav 174915
Value w21338(const Call& c) { Globals& G = *now_; (void)c;     Value d_107934 = c[0]; 
Value c2_107935 = call(G.here2_5840, undefined, nullptr, uint32_t(0));
if (!truthy(c2_107935)) {
return ({ const Value t274714[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274714, uint32_t(1)); });
}
if ((equal(get(c2_107935, NM(89), SITE(182455)), TX(18939)) && (equal(d_107934, TX(12)) || equal(d_107934, TX(9))))) {
{
double st4_107937 = ({ const double t274715 = num(get(c2_107935, NM(397), SITE(182456))); truthy(t274715) ? t274715 : 1.0; });
(void)({ const double t274719 = ({ double t274718 = num(get(c2_107935, NM(495), SITE(182457))); (t274718 + ({ double t274717 = (equal(d_107934, TX(9)) ? 1.0 : (-1.0)); (t274717 * Jmax(st4_107937, (({ Value t274716 = get(c2_107935, NM(288), SITE(182458)); (num(t274716) - num(get(c2_107935, NM(287), SITE(182459)))); }) / 40.0))); })); }); set(c2_107935, NM(495), Value(t274719), SITE(182460)); t274719; });
(void)({ const Value t274720 = c2_107935; ({ const Value t274721[] = {({ const Value t274722[] = {TX(18903), made(SHAPE(2911), {Value(true)})}; construct(global(NM(4074), SITE(182461)), t274722, uint32_t(2)); })}; invoke(t274720, NM(2457), SITE(182462), t274721, uint32_t(1)); }); });
(void)({ const Value t274723 = c2_107935; ({ const Value t274724[] = {({ const Value t274725[] = {TX(18940), made(SHAPE(2911), {Value(true)})}; construct(global(NM(4074), SITE(182463)), t274725, uint32_t(2)); })}; invoke(t274723, NM(2457), SITE(182464), t274724, uint32_t(1)); }); });
return undefined;
}
}
Value n3_107936 = f4801(c2_107935, call(G.things19_5837, undefined, nullptr, uint32_t(0)), d_107934);
if (truthy(n3_107936)) {
(void)({ const Value t274726[] = {n3_107936}; call(G.point_5839, undefined, t274726, uint32_t(1)); });
} else {
(void)({ Value t274728; t274728 = ({ const Value t274731 = ({ const Value t274729 = call(G.room7_5836, undefined, nullptr, uint32_t(0)); ({ const Value t274730[] = {TX(4834)}; invoke(t274729, NM(2370), SITE(182465), t274730, uint32_t(1)); }); }); if (t274731.none()) goto L274727; ({ const Value t274732[] = {Value(0.0), Value((equal(d_107934, TX(2724)) ? 80.0 : (equal(d_107934, TX(790)) ? (-80.0) : 0.0)))}; invoke(t274731, NM(4039), SITE(182466), t274732, uint32_t(2)); }); }); L274727: t274728; });
}
return undefined;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)f194, "germanyview.js:106 f0"},
{(const void*)f254, "alpsview.js:177 strip5"},
{(const void*)w310, "road.js:66 trend"},
{(const void*)f315, "road.js:75 grade"},
{(const void*)w347, "road.js:139 function"},
{(const void*)w348, "road.js:139 function"},
{(const void*)w428, "road.js:192 function"},
{(const void*)f457, "roadfine.js:19 disc"},
{(const void*)f490, "roadcars.js:135 under2"},
{(const void*)w612, "figure.js:212 ratchet"},
{(const void*)w629, "figure.js:214 gun"},
{(const void*)f713, "wildkin.js:31 monkey"},
{(const void*)f757, "roadyard.js:42 look"},
{(const void*)w810, "roadstop.js:34 X"},
{(const void*)w813, "roadstop.js:35 rect"},
{(const void*)f820, "roadstop.js:44 shopCard"},
{(const void*)f823, "roadstop.js:49 shopFront"},
{(const void*)w940, "stationlocal.js:70 function"},
{(const void*)w1152, "stationwild.js:33 function"},
{(const void*)g1197, "stationwild.js:55 function"}, {(const void*)w1197, "stationwild.js:55 function"},
{(const void*)w1218, "stationwild.js:61 function"},
{(const void*)w1219, "stationwild.js:61 function"},
{(const void*)w1320, "stationrest.js:74 function"},
{(const void*)f1570, "carart.js:1178 trace2"},
{(const void*)w1640, "carart.js:1359 function"},
{(const void*)w1896, "roadpaint.js:72 function"},
{(const void*)f1910, "roadpaint.js:82 run9"},
{(const void*)f2011, "roadview.js:352 headland"},
{(const void*)w2019, "roadview.js:363 function"},
{(const void*)f2070, "roadview.js:445 box_"}, {(const void*)w2070, "roadview.js:445 box_"},
{(const void*)f2101, "roadview.js:512 dim12"}, {(const void*)w2101, "roadview.js:512 dim12"},
{(const void*)f2205, "roadview.js:730 zOf2"},
{(const void*)w2354, "roadview.js:803 function"},
{(const void*)f2373, "alpsland.js:45 Yb"}, {(const void*)w2373, "alpsland.js:45 Yb"},
{(const void*)w2383, "alpsland.js:73 function"},
{(const void*)f2419, "nevadaview.js:115 path4"},
{(const void*)w2441, "nevadaview.js:314 function"},
{(const void*)w2468, "nevadaland.js:55 function"},
{(const void*)w2515, "nevadaland.js:146 function"},
{(const void*)f2528, "nevadaland.js:169 tiles3"},
{(const void*)f2538, "nevadaland.js:181 r"}, {(const void*)w2538, "nevadaland.js:181 r"},
{(const void*)f2874, "africaplaces.js:112 clayhouse"}, {(const void*)w2874, "africaplaces.js:112 clayhouse"},
{(const void*)f2881, "africaplaces.js:197 robed"},
{(const void*)f2888, "floridaview.js:67 r"},
{(const void*)f2985, "floridaplaces.js:140 seacow"},
{(const void*)w3032, "moontown.js:142 function"},
{(const void*)f3069, "mooncity.js:63 t"}, {(const void*)w3069, "mooncity.js:63 t"},
{(const void*)w3238, "moonsky.js:16 function"},
{(const void*)f3253, "moonsky.js:63 heaven3"}, {(const void*)w3253, "moonsky.js:63 heaven3"},
{(const void*)w3277, "moonlockview.js:89 function"},
{(const void*)w3280, "moonlockview.js:90 function"},
{(const void*)w3308, "mooncars.js:31 function"},
{(const void*)f3327, "dreamview.js:30 hi"},
{(const void*)w3418, "japantokyo.js:15 function"},
{(const void*)w3544, "japantowns.js:16 function"},
{(const void*)w3551, "japantowns.js:24 function"},
{(const void*)f3576, "japansights.js:42 plaza"}, {(const void*)w3576, "japansights.js:42 plaza"},
{(const void*)f3615, "japanplaces.js:11 koinobori"},
{(const void*)f3638, "japancars.js:21 dress5"}, {(const void*)w3638, "japancars.js:21 dress5"},
{(const void*)f3695, "gallery.js:15 F6"},
{(const void*)f3744, "borewall.js:27 half0"},
{(const void*)w3756, "borewall.js:45 function"},
{(const void*)f3761, "borewall.js:55 free4"},
{(const void*)w3869, "mend.js:12 look"},
{(const void*)f3872, "mend.js:15 tint4"},
{(const void*)w4069, "houses.js:16 function"},
{(const void*)f4107, "houses.js:52 U2"},
{(const void*)w4162, "meet.js:10 blind"},
{(const void*)f4241, "lines.js:17 pt"},
{(const void*)f4279, "cliffs.js:13 out10"},
{(const void*)f4296, "wetland.js:12 spot6"},
{(const void*)w4408, "solid.js:47 function"},
{(const void*)w4443, "solid.js:69 f3"},
{(const void*)f4621, "eight.js:6 d"},
{(const void*)w4744, "order.js:10 function"},
{(const void*)w4763, "ground.js:29 function"},
{(const void*)w4916, "builder.js:98 function"},
{(const void*)w4941, "story.js:573 function"},
{(const void*)w4961, "story.js:570 function"},
{(const void*)w5052, "career.js:439 function"},
{(const void*)f5054, "career.js:465 sponsorOffers"}, {(const void*)w5054, "career.js:465 sponsorOffers"},
{(const void*)w5152, "career.js:868 function"},
{(const void*)w5154, "career.js:873 function"},
{(const void*)w5275, "shoprudy.js:39 function"},
{(const void*)w5300, "shopcar.js:54 function"},
{(const void*)w5308, "shopmarta.js:18 function"},
{(const void*)w5332, "shopunder.js:28 function"},
{(const void*)w5355, "shopunder.js:49 function"},
{(const void*)w5419, "shopollie.js:132 function"},
{(const void*)w5473, "shopdrive.js:49 function"},
{(const void*)w5603, "shopshed.js:166 function"},
{(const void*)w5614, "shopshed.js:186 fx"},
{(const void*)w5727, "shopshed.js:296 function"},
{(const void*)w5865, "shoplife.js:72 function"},
{(const void*)f5980, "lastweek.js:14 planOf2"},
{(const void*)w5998, "storyart.js:152 function"},
{(const void*)f6058, "main.js:338 look6"}, {(const void*)w6058, "main.js:338 look6"},
{(const void*)f6089, "main.js:626 frame4"}, {(const void*)w6089, "main.js:626 frame4"},
{(const void*)w6096, "game:2 __export"},
{(const void*)f6178, "draw.js:137 pos"},
{(const void*)w6350, "dials2.js:245 back"},
{(const void*)w6375, "dials2.js:316 live"},
{(const void*)w6386, "dials2.js:339 live"},
{(const void*)w6480, "dials.js:85 lin"},
{(const void*)w6562, "dials.js:216 back"},
{(const void*)w6650, "dials.js:407 cell"},
{(const void*)w6841, "clocks.js:235 trip"},
{(const void*)w6843, "clocks.js:240 paint"},
{(const void*)w6875, "clocks.js:308 step"},
{(const void*)w6922, "report.js:42 function"},
{(const void*)w7051, "sightnames.js:48 say"},
{(const void*)w7101, "form.js:43 roundRect"},
{(const void*)w7123, "water.js:57 function"},
{(const void*)f7270, "germanydom.js:67 rib"},
{(const void*)w7355, "alpsview.js:129 fountain"},
{(const void*)w7399, "germanysights.js:6 function"},
{(const void*)w7422, "germanysights.js:69 function"},
{(const void*)w7511, "germanyland.js:46 silo"},
{(const void*)w7646, "germanylittles.js:101 function"},
{(const void*)w7662, "europe.js:14 function"},
{(const void*)w7692, "road.js:248 slip"},
{(const void*)w7707, "roadcars.js:10 function"},
{(const void*)w7848, "roadclose.js:84 aisle"},
{(const void*)w8118, "figure.js:94 read"},
{(const void*)w8134, "figure.js:110 knees"},
{(const void*)w8273, "roadyard.js:12 beside"},
{(const void*)w8282, "roadyard.js:31 tight"},
{(const void*)w8343, "roadstop.js:48 glow"},
{(const void*)w8375, "roadstop.js:129 function"},
{(const void*)g8483, "stationplays.js:73 function"}, {(const void*)w8483, "stationplays.js:73 function"},
{(const void*)g8516, "stationplays.js:94 function"}, {(const void*)w8516, "stationplays.js:94 function"},
{(const void*)w8600, "stationlife.js:71 constructor"},
{(const void*)w8632, "stationlife.js:105 side"},
{(const void*)w8641, "stationlife.js:109 loop"},
{(const void*)w8646, "stationlife.js:113 follow"},
{(const void*)w8658, "stationlife.js:139 run"},
{(const void*)w8793, "stationlife.js:262 tyre"},
{(const void*)w8794, "stationlife.js:262 flowers"},
{(const void*)w8926, "paint.js:107 ruby"},
{(const void*)w8996, "carart.js:1336 function"},
{(const void*)w9076, "shopthings.js:1 silencer"},
{(const void*)w9179, "roadage.js:150 function"},
{(const void*)w9246, "cloudpaint.js:178 function"},
{(const void*)w9249, "cloudpaint.js:182 nlc"},
{(const void*)w9276, "clouds.js:141 free"},
{(const void*)w9285, "clouds.js:175 heavenOf"},
{(const void*)w9311, "weather.js:119 eye"},
{(const void*)w9349, "wild.js:52 umbrella"},
{(const void*)w9361, "wild.js:70 tiles"},
{(const void*)w9378, "wild.js:91 function"},
{(const void*)w9388, "wild.js:112 breath"},
{(const void*)w9391, "wild.js:119 function"},
{(const void*)f9408, "wild.js:145 wide4"},
{(const void*)w9412, "wild.js:149 swarm"},
{(const void*)w9424, "weatherview.js:42 rainAt"},
{(const void*)w9516, "shopthings.js:56 function"},
{(const void*)f9674, "roadpaint.js:9 g"},
{(const void*)w9686, "light.js:14 lin1"},
{(const void*)w9700, "light.js:47 function"},
{(const void*)w9757, "roadview.js:100 crown"},
{(const void*)w9762, "roadview.js:105 function"},
{(const void*)w9852, "alpssights.js:89 liftstation"},
{(const void*)w10101, "nevadaview.js:21 flick"},
{(const void*)w10177, "nevadaview.js:239 function"},
{(const void*)w10260, "nevadaland.js:20 reservoir"},
{(const void*)w10281, "nevadaland.js:31 palmtree"},
{(const void*)w10363, "nevadathird.js:26 species"},
{(const void*)w10386, "nevadasights.js:22 fighter"},
{(const void*)w10392, "nevadasights.js:23 shed"},
{(const void*)w10399, "nevadasights.js:36 rockpile"},
{(const void*)w10511, "nevadasights.js:161 farmhouse"},
{(const void*)w10604, "nevadalittles.js:113 blackbear"},
{(const void*)w10638, "nevadalittles.js:151 blast"},
{(const void*)w10664, "nevadalittles.js:184 gasruin"},
{(const void*)w10719, "nevadacity.js:101 function"},
{(const void*)w10810, "africaplants.js:32 karoobush"},
{(const void*)w10849, "africalittles.js:34 each"},
{(const void*)w10852, "africalittles.js:36 each"},
{(const void*)f10884, "africalittles.js:56 on13"},
{(const void*)f10927, "africalittles.js:94 bend3"},
{(const void*)w10974, "africaview.js:42 farm"},
{(const void*)w11000, "africaview.js:65 taxirank"},
{(const void*)w11042, "stalls.js:18 function"},
{(const void*)w11202, "asiaview.js:212 pagoda"},
{(const void*)f11283, "asiaview.js:363 top2"},
{(const void*)w11309, "asiaplaces.js:14 toddy"},
{(const void*)w11314, "asiaplaces.js:18 treefern"},
{(const void*)w11376, "asiaplaces.js:203 tinlake"},
{(const void*)w11388, "asiaplaces.js:214 function"},
{(const void*)w11420, "africaplaces.js:8 shadow2"},
{(const void*)f11501, "africaplaces.js:184 folk3"},
{(const void*)w11509, "africaplaces.js:198 strawhat"},
{(const void*)w11592, "africa.js:128 dry"},
{(const void*)w11611, "asiabazaar.js:8 function"},
{(const void*)w11677, "asiabazaar.js:80 regions7"},
{(const void*)w11703, "asia.js:41 species"},
{(const void*)w11721, "asia.js:142 function"},
{(const void*)w11738, "floridaview.js:17 tint"},
{(const void*)w11788, "floridaview.js:158 function"},
{(const void*)w11904, "floridaview.js:293 function"},
{(const void*)w11955, "floridaplaces.js:145 starisle"},
{(const void*)f12049, "floridaplaces.js:238 at14"},
{(const void*)w12076, "floridaplaces.js:266 storks"},
{(const void*)w12111, "floridacity.js:9 function"},
{(const void*)w12158, "florida.js:46 function"},
{(const void*)w12186, "florida.js:93 species"},
{(const void*)w12187, "florida.js:94 function"},
{(const void*)w12339, "moontown.js:61 clock"},
{(const void*)w12540, "moonsights.js:34 function"},
{(const void*)w12573, "moonstation.js:71 shop"},
{(const void*)w12666, "dream.js:12 highland"},
{(const void*)w13091, "japan.js:4 day16"},
{(const void*)w13161, "stamps.js:17 tools"},
{(const void*)f13188, "stamps.js:49 see3"},
{(const void*)w13308, "sites.js:49 trolley"},
{(const void*)w13339, "sites.js:92 tank"},
{(const void*)w13359, "sites.js:122 runs3"},
{(const void*)w13369, "sites.js:137 odds"},
{(const void*)w13501, "close.js:23 function"},
{(const void*)f13581, "moon.js:81 hoop"},
{(const void*)f13605, "moon.js:111 r0"}, {(const void*)w13605, "moon.js:111 r0"},
{(const void*)w13626, "moon.js:126 function"},
{(const void*)w13660, "moon.js:150 height"},
{(const void*)w13784, "moon.js:240 function"},
{(const void*)w13869, "loose.js:4 clamp13"},
{(const void*)w13908, "lines.js:14 free"},
{(const void*)w14055, "scene.js:139 function"},
{(const void*)w14119, "scene.js:197 function"},
{(const void*)w14174, "scene.js:269 along"},
{(const void*)w14294, "solid.js:4 function"},
{(const void*)w14368, "traffic.js:141 lid"},
{(const void*)w14438, "traffic.js:274 back"},
{(const void*)w14484, "traffic.js:348 LOG"},
{(const void*)w14734, "eight.js:351 bonnet"},
{(const void*)w14835, "young.js:362 bonnet"},
{(const void*)w14891, "street.js:9 round11"},
{(const void*)w14973, "icons.js:29 lid3"},
{(const void*)w15006, "icons.js:427 bonnet"},
{(const void*)w15010, "icons.js:452 rear"},
{(const void*)f15013, "icons.js:496 X"},
{(const void*)w15029, "icons.js:686 front"},
{(const void*)w15040, "cars3.js:7 wood2"},
{(const void*)f15063, "cars3.js:161 p"},
{(const void*)w15112, "cars2.js:170 function"},
{(const void*)w15132, "cars2.js:373 bonnet"},
{(const void*)w15164, "groupc.js:186 bonnet"},
{(const void*)w15477, "sunmap.js:23 function"},
{(const void*)w15616, "view.js:90 function"},
{(const void*)w15623, "view.js:107 function"},
{(const void*)w15693, "room.js:65 S37"},
{(const void*)w15728, "eight.js:9 door"},
{(const void*)w15785, "cab.js:6 sheet6"},
{(const void*)w15839, "glass.js:3 css7"},
{(const void*)w15926, "scene.js:167 step"},
{(const void*)w16160, "strip.js:23 function"},
{(const void*)w16173, "strip.js:46 flat10"},
{(const void*)w16300, "rival.js:18 constructor"},
{(const void*)w16312, "crowd.js:55 love"},
{(const void*)w16326, "crowd.js:130 alarm"},
{(const void*)w16327, "crowd.js:131 alarmed"},
{(const void*)w16390, "crowd.js:270 function"},
{(const void*)w16394, "crowd.js:278 function"},
{(const void*)w16415, "surroundlife.js:9 mild"},
{(const void*)w16424, "surroundlife.js:19 function"},
{(const void*)w16495, "surroundlife.js:93 function"},
{(const void*)w16510, "surroundlife.js:109 function"},
{(const void*)w16632, "surroundlife.js:211 function"},
{(const void*)w16762, "surround.js:161 function"},
{(const void*)w16775, "surround.js:165 function"},
{(const void*)w16815, "surround.js:222 function"},
{(const void*)w16887, "station.js:76 function"},
{(const void*)w17079, "announcer.js:98 function"},
{(const void*)w17150, "stage.js:107 function"},
{(const void*)w17183, "stage.js:167 pane"},
{(const void*)w17247, "venue.js:108 function"},
{(const void*)w17346, "roadaid.js:82 step"},
{(const void*)w17406, "tour.js:110 way"},
{(const void*)w17436, "tour.js:196 function"},
{(const void*)w17510, "pad.js:49 function"},
{(const void*)w17612, "story.js:155 tease"},
{(const void*)w17714, "story.js:334 act"},
{(const void*)w17724, "story.js:349 log"},
{(const void*)w17911, "career.js:243 function"},
{(const void*)w17953, "career.js:319 function"},
{(const void*)w18027, "career.js:490 function"},
{(const void*)w18139, "career.js:586 drove"},
{(const void*)w18197, "career.js:647 function"},
{(const void*)w18344, "career.js:1017 function"},
{(const void*)w18374, "career.js:1039 function"},
{(const void*)f18470, "careerrun.js:105 row7"},
{(const void*)w18502, "shoprudy.js:63 function"},
{(const void*)w18503, "shoprudy.js:63 function"},
{(const void*)w18568, "shopmarta.js:35 function"},
{(const void*)w18581, "shopmarta.js:41 function"},
{(const void*)w18616, "shopollie.js:1 LIVE"},
{(const void*)w18717, "shopollie.js:107 function"},
{(const void*)w18801, "shopollie.js:188 function"},
{(const void*)w18836, "shopdrive.js:1 HALF"},
{(const void*)w18858, "shopdrive.js:26 light3"},
{(const void*)w18894, "shophome.js:5 function"},
{(const void*)w19031, "shopshed.js:5 S19"},
{(const void*)w19105, "shopshed.js:101 function"},
{(const void*)w19110, "shopshed.js:107 play"},
{(const void*)w19275, "shoplife.js:39 function"},
{(const void*)w19322, "shoplife.js:57 function"},
{(const void*)w19335, "shopvoice.js:32 constructor"},
{(const void*)g19338, "shopvoice.js:36 load"}, {(const void*)w19338, "shopvoice.js:36 load"},
{(const void*)w19387, "shopsound.js:39 out"},
{(const void*)w19392, "shopsound.js:49 begin"},
{(const void*)w19430, "shop.js:47 function"},
{(const void*)w19511, "shopview.js:13 loose2"},
{(const void*)w19621, "shopbig.js:47 function"},
{(const void*)w19649, "shopfilm.js:31 frame"},
{(const void*)w19693, "firstplaces.js:30 base"},
{(const void*)w19695, "firstplaces.js:36 lamps"},
{(const void*)w19715, "firstplaces.js:80 X"},
{(const void*)w19883, "firstevening.js:187 function"},
{(const void*)w20018, "weekcard.js:47 counter"},
{(const void*)w20115, "weekcard.js:133 live"},
{(const void*)w20158, "weekcard.js:161 function"},
{(const void*)w20309, "storyart.js:86 magnet"},
{(const void*)w20636, "storyart.js:230 function"},
{(const void*)w20710, "careerview.js:69 function"},
{(const void*)w20778, "careerview.js:152 row"},
{(const void*)w20984, "main.js:223 function"},
{(const void*)w20994, "main.js:241 function"},
{(const void*)w21021, "main.js:268 function"},
{(const void*)w21069, "main.js:299 function"},
{(const void*)w21098, "main.js:322 togTc"},
{(const void*)w21146, "main.js:372 function"},
{(const void*)w21176, "main.js:395 function"},
{(const void*)w21208, "main.js:411 controls"},
{(const void*)w21284, "main.js:487 function"},
{(const void*)w21338, "main.js:503 nav"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
