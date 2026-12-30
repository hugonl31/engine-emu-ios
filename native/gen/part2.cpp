#include "game.hpp"
// function 10020
Value w93(const Call& c) { (void)c;   const Value cx_7627 = c.fn->held_()[0]; const Value cy_7628 = c.fn->held_()[1]; Box* y02_7612 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_7608 = c.fn->held_()[3];  const Value t926 = listOf(c[0]); Value x_7630 = element(t926, 0.0); Value y_7631 = element(t926, 1.0); 
{ double q2_7632 = 1.0;
for (; (q2_7632 > 0.3); (void)(q2_7632 = (q2_7632 - 0.22))) {
{
Value u_7633 = add(cx_7627, Value(({ double t928 = (num(x_7630) - num(cx_7627)); (t928 * q2_7632); }))); Value v_7634 = add(cy_7628, Value(({ double t929 = (num(y_7631) - num(cy_7628)); (t929 * q2_7632); })));
if (truthy(f89(u_7633, v_7634, y02_7612, leafy_7608))) {
return listed({u_7633, v_7634});
}
}
} }
return listed({cx_7627, cy_7628});
}
// function 10179
Value w102(const Call& c) { (void)c;     Value q2_7782 = c[0]; 
return Value((truthy(q2_7782) ? ({ Value t1012 = element(q2_7782, 1.0); (num(t1012) - num(element(q2_7782, 0.0))); }) : 1.0));
}
// f0 12073
Value f194(double X_8585, Value PY_8576, Value land_8574) { 
return ({ const Value t2459[] = {({ const Value t2460 = land_8574; ({ const Value t2461[] = {Value(X_8585), Value(112.0)}; invoke(t2460, NM(53), SITE(1617), t2461, uint32_t(2)); }); }), Value(112.0)}; call(PY_8576, undefined, t2459, uint32_t(2)); });
}
// function 12102
Value w200(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8571 = c.fn->held_()[0];  Value p_8605 = c[0]; Value e_8606 = c[1]; 
return ({ const Value t2470 = c2_8571; const Value t2471 = element(t2470, (truthy(e_8606) ? TX(102) : TX(103))); ({ const Value t2472[] = {({ const Value t2473[] = {element(p_8605, 0.0), element(p_8605, 3.0), Value(0.62)}; call(G.mix3_223, undefined, t2473, uint32_t(3)); }), ({ const Value t2474[] = {element(p_8605, 1.0), element(p_8605, 4.0), Value(0.62)}; call(G.mix3_223, undefined, t2474, uint32_t(3)); })}; call(t2471, t2470, t2472, uint32_t(2)); }); });
}
// X 13390
Value f239(double a2_8932, Value x_8909, Value m3_8911) { 
return add(x_8909, Value((a2_8932 * num(m3_8911))));
}
// function 15074
Value w260(const Call& c) { Globals& G = *now_; (void)c;   const double up6_9120 = num(c.fn->held_()[0]);  Value v_9123 = c[0]; Value i_9124 = c[1]; 
return Value((((num(v_9123) * num(element(G.LAMP_560, i_9124))) / 255.0) * up6_9120));
}
// trend 19102
Value w309(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_9565 = c.fn->held_()[0]; const Value Ha_9499 = c.fn->held_()[1]; const double a2_9567 = num(c.fn->held_()[2]); const Value Hb_9500 = c.fn->held_()[3]; const Value L3_9498 = c.fn->held_()[4]; const double b_9568 = num(c.fn->held_()[5]);  Value x2_9570 = c[0]; 
return ({ Value t4769 = add(V3_9565, Value(({ double t4766 = (num(Ha_9499) - num(V3_9565)); (t4766 * (1.0 - num(({ const Value t4765[] = {x2_9570, Value(0.0), Value(a2_9567)}; call(G.ease_225, undefined, t4765, uint32_t(3)); })))); }))); add(t4769, Value(({ double t4768 = (num(Hb_9500) - num(V3_9565)); (t4768 * (1.0 - num(({ const Value t4767[] = {Value((num(L3_9498) - num(x2_9570))), Value(0.0), Value(b_9568)}; call(G.ease_225, undefined, t4767, uint32_t(3)); })))); }))); });
}
// function 19292
Value w331(const Call& c) { (void)c;   Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9692 = c[0]; 
return Value(({ Value t4908 = get(q2_9692, NM(7), SITE(3061)); less(t4908, top2_9507->v, 0); }));
}
// function 19413
Value w355(const Call& c) { (void)c;   const Value L3_9498 = c.fn->held_()[0];  Value x2_9767 = c[0]; 
return Value(less(x2_9767, L3_9498, 0));
}
// heavens 19662
Value f448(Value year_10056, Value day0_10057, Value t_10058, double lat2_10059, double lon_10060, double zone_10061) { Globals& G = *now_; if (missing(lon_10060)) lon_10060 = 10.0; if (missing(zone_10061)) zone_10061 = 1.0; 
Value day17_10062 = add(day0_10057, Value(std::floor((num(t_10058) / 24.0)))); double hr_10063 = (num(t_10058) - (std::floor((num(t_10058) / 24.0)) * 24.0)); double y_10064 = ({ double t5330 = ((2.0 * G.PI2_659) / 365.0); (t5330 * ((num(day17_10062) - 1.0) + ((hr_10063 - 12.0) / 24.0))); });
double eq_10065 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_10064))) - (0.032077 * std::sin(y_10064))) - (0.014615 * std::cos((2.0 * y_10064)))) - (0.040849 * std::sin((2.0 * y_10064)))));
double dec_10066 = ((((((0.006918 - (0.399912 * std::cos(y_10064))) + (0.070257 * std::sin(y_10064))) - (0.006758 * std::cos((2.0 * y_10064)))) + (0.000907 * std::sin((2.0 * y_10064)))) - (0.002697 * std::cos((3.0 * y_10064)))) + (0.00148 * std::sin((3.0 * y_10064))));
double ha_10067 = (((((((hr_10063 * 60.0) + eq_10065) + (4.0 * lon_10060)) - (60.0 * zone_10061)) / 4.0) - 180.0) * G.RAD2_660); Value sun_10068 = ({ const Value t5331[] = {Value(ha_10067), Value(dec_10066), Value(lat2_10059)}; call(G.altaz_672, undefined, t5331, uint32_t(3)); });
double d_10069 = ((num(add(Value(((num(({ const Value t5332 = global(NM(511), SITE(3423)); ({ const Value t5333[] = {year_10056, Value(0.0), Value(1.0)}; invoke(t5332, NM(512), SITE(3424), t5333, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_10062)) - 1.0) + ((hr_10063 - zone_10061) / 24.0)); double L3_10071 = f449(Value((218.316 + (13.176396 * d_10069)))); double M7_10072 = f449(Value((134.963 + (13.064993 * d_10069)))); double F6_10073 = f449(Value((93.272 + (13.22935 * d_10069)))); double lam2_10074 = (L3_10071 + ((6.289 * G.RAD2_660) * std::sin(M7_10072))); double bet_10075 = ((5.128 * G.RAD2_660) * std::sin(F6_10073)); double e_10076 = (23.439 * G.RAD2_660);
double ra_10077 = std::atan2(((std::sin(lam2_10074) * std::cos(e_10076)) - (std::tan(bet_10075) * std::sin(e_10076))), std::cos(lam2_10074)); double md_10078 = std::asin(((std::sin(bet_10075) * std::cos(e_10076)) + ((std::cos(bet_10075) * std::sin(e_10076)) * std::sin(lam2_10074)))); double lst_10079 = f449(Value(((280.46062 + (360.98564737 * d_10069)) + lon_10060)));
double g_10080 = f449(Value((357.528 + (0.9856003 * d_10069)))); double slon_10081 = ({ double t5335 = ({ double t5334 = f449(Value((280.46 + (0.9856474 * d_10069)))); (t5334 + ((1.915 * G.RAD2_660) * std::sin(g_10080))); }); (t5335 + ((0.02 * G.RAD2_660) * std::sin((2.0 * g_10080)))); }); double el2_10082 = std::acos(num(({ const Value t5336[] = {Value((std::cos(bet_10075) * std::cos((lam2_10074 - slon_10081)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t5336, uint32_t(3)); }))); bool wax_10083 = (std::sin((lam2_10074 - slon_10081)) > 0.0);
Value orbit_10084 = Value(function(w450, "orbit", 1, {Value(d_10069)}, 2)); Value E2_10085 = ({ const Value t5337[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_10084, undefined, t5337, uint32_t(1)); });
Value planets_10086 = ({ const Value t5338 = G.PLANETS_670; ({ const Value t5339[] = {Value(function(w451, "", 1, {orbit_10084, E2_10085, Value(e_10076), Value(lst_10079), Value(lat2_10059)}, 2))}; invoke(t5338, NM(16), SITE(3425), t5339, uint32_t(1)); }); });
return made(SHAPE(68), {sun_10068, ({ Obj* t5340 = object(3); copyInto(t5340, ({ const Value t5341[] = {Value((lst_10079 - ra_10077)), Value(md_10078), Value(lat2_10059)}; call(G.altaz_672, undefined, t5341, uint32_t(3)); })); t5340->put(NM(204), Value(((1.0 - std::cos(el2_10082)) / 2.0))); t5340->put(NM(515), Value(wax_10083)); Value{t5340}; }), planets_10086, Value(lst_10079), Value(lat2_10059)});
}
// skis 25773
Value w599(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value line8_10984 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4];   
for (Walk t7944(listed({Value(0.0), Value(1.0)})); t7944.next();) { Value e_11032 = t7944.now();
{
double u_11033 = ({ double t7945 = (num(element(S37_10988, 0.0)) - 0.55); (t7945 + (0.05 * num(e_11032))); }); double v_11034 = ({ double t7946 = (num(element(S37_10988, 1.0)) - 0.25); (t7946 - (0.07 * num(e_11032))); });
(void)({ Value t7948 = listed({listed({Value(u_11033), Value(v_11034)}), listed({Value((u_11033 + 1.24)), Value((v_11034 + 0.715))}), listed({Value((u_11033 + 1.36)), Value((v_11034 + 0.84))})}); f556(t7948, 0.05, ({ const Value t7947[] = {(truthy(e_11032) ? TX(380) : TX(381))}; call(tint4_10983, undefined, t7947, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
}
return undefined;
}
// function 26257
Value w655(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_11128 = c.fn->held_()[0]; const Value elb_11129 = c.fn->held_()[1]; const Value q2_11078 = c.fn->held_()[2]; const Value leap3_11113 = c.fn->held_()[3]; const bool step4_11086 = truthy(c.fn->held_()[4]); const double ph_11112 = num(c.fn->held_()[5]); const Value OFF5_11115 = c.fn->held_()[6]; const Value o_11077 = c.fn->held_()[7]; const Value duty_11116 = c.fn->held_()[8]; const double down5_11118 = num(c.fn->held_()[9]); const bool fine_11087 = truthy(c.fn->held_()[10]); const Value id_11084 = c.fn->held_()[11]; const double rise_11120 = num(c.fn->held_()[12]); const Value sit2_11121 = c.fn->held_()[13]; const Value itch_11104 = c.fn->held_()[14]; const Value T4_11085 = c.fn->held_()[15];  Value i_11170 = c[0]; 
bool hind_11171 = less(i_11170, Value(2.0), 0); bool far7_11172 = !truthy(double(i32(num(i_11170)) & i32(1.0)));
Value top2_11173 = (hind_11171 ? hip_11128 : elb_11129);
Value rest5_11174 = (hind_11171 ? get(q2_11078, NM(548), SITE(5591)) : get(q2_11078, NM(767), SITE(5592))); Value H6_11175 = element(rest5_11174, 1.0); Value X02_11176 = add(add(element(rest5_11174, 0.0), Value((hind_11171 ? (-0.05) : 0.01))), Value((far7_11172 ? (hind_11171 ? 0.07 : (-0.06)) : 0.0))); Value w_11177 = (hind_11171 ? get(q2_11078, NM(768), SITE(5593)) : get(q2_11078, NM(264), SITE(5594)));
Value fx2_11178 = X02_11176; Value fy2_11179 = Value(0.0);
if (truthy(leap3_11113)) {
{
double e_11186 = (far7_11172 ? 0.06 : 0.0);
if (hind_11171) {
{
(void)(fx2_11178 = ({ Value t8588 = fx2_11178; add(t8588, Value((num(({ const Value t8587[] = {Value((-0.36)), Value(0.16), leap3_11113}; call(G.mix3_223, undefined, t8587, uint32_t(3)); })) - e_11186))); }));
(void)(fy2_11179 = Value((num(({ const Value t8589[] = {Value(0.04), Value(0.3), leap3_11113}; call(G.mix3_223, undefined, t8589, uint32_t(3)); })) * num(H6_11175))));
}
} else {
{
(void)(fx2_11178 = ({ Value t8591 = fx2_11178; add(t8591, add(({ const Value t8590[] = {Value(0.02), Value(0.26), leap3_11113}; call(G.mix3_223, undefined, t8590, uint32_t(3)); }), Value(e_11186))); }));
(void)(fy2_11179 = Value((num(({ const Value t8592[] = {Value(0.42), Value(0.06), leap3_11113}; call(G.mix3_223, undefined, t8592, uint32_t(3)); })) * num(H6_11175))));
}
}
}
} else {
if (step4_11086) {
{
Value f3_11187 = ({ const Value t8593[] = {add(Value(ph_11112), element(OFF5_11115, i_11170)), ({ const Value t8594[] = {q2_11078, get(o_11077, NM(336), SITE(5595)), duty_11116}; call(G.reach__903, undefined, t8594, uint32_t(3)); }), duty_11116, Value(((hind_11171 ? 0.1 : 0.13) * (truthy(get(o_11077, NM(336), SITE(5596))) ? 1.7 : 1.0)))}; call(G.foot__906, undefined, t8593, uint32_t(4)); });
(void)(fx2_11178 = ({ Value t8595 = fx2_11178; add(t8595, element(f3_11187, 0.0)); }));
(void)(fy2_11179 = ({ Value t8596 = fy2_11179; add(t8596, element(f3_11187, 1.0)); }));
(void)(top2_11173 = listed({({ Value t8597 = element(top2_11173, 0.0); add(t8597, Value((num(element(f3_11187, 0.0)) * (hind_11171 ? 0.12 : 0.3)))); }), element(top2_11173, 1.0)}));
}
} else {
if ((!truthy(down5_11118) && fine_11087)) {
(void)(fx2_11178 = ({ Value t8599 = fx2_11178; add(t8599, Value(((num(({ const Value t8598[] = {id_11084, add(Value(60.0), i_11170)}; call(G.hash_226, undefined, t8598, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t8600 = !hind_11171; !t8600 ? Value(t8600) : Value(rise_11120); }))) {
{
(void)(fy2_11179 = add(fy2_11179, Value(rise_11120)));
(void)(fx2_11178 = add(fx2_11178, Value(0.06)));
}
}
if (truthy(({ const Value t8601 = get(o_11077, NM(762), SITE(5597)); !truthy(t8601) ? t8601 : Value(hind_11171); }))) {
(void)(fx2_11178 = ({ Value t8602 = fx2_11178; add(t8602, Value((0.16 * num(get(o_11077, NM(762), SITE(5598)))))); }));
}
if (truthy(({ const Value t8603 = sit2_11121; !truthy(t8603) ? t8603 : Value(hind_11171); }))) {
{
Value hk_11188 = listed({add(add(element(top2_11173, 0.0), Value(0.06)), Value((far7_11172 ? 0.07 : 0.0))), Value((num(element(w_11177, 2.0)) * 1.3))}); Value kn2_11189 = listed({add(({ Value t8604 = element(top2_11173, 0.0); add(t8604, Value((0.36 * num(H6_11175)))); }), Value((far7_11172 ? 0.06 : 0.0))), ({ Value t8605 = element(top2_11173, 1.0); add(t8605, Value((0.28 * num(H6_11175)))); })});
return made(SHAPE(87), {Value(far7_11172), Value(hind_11171), listed({top2_11173, kn2_11189, hk_11188, listed({({ Value t8606 = element(hk_11188, 0.0); add(t8606, Value((0.14 * num(H6_11175)))); }), element(w_11177, 2.0)}), listed({({ Value t8607 = element(hk_11188, 0.0); add(t8607, Value((0.34 * num(H6_11175)))); }), Value((num(element(w_11177, 3.0)) * 0.8))})}), listed({Value((num(element(w_11177, 0.0)) * 1.15)), Value((num(element(w_11177, 1.0)) * 1.7)), Value((num(element(w_11177, 2.0)) * 1.2)), element(w_11177, 2.0), element(w_11177, 3.0)})});
}
}
if (truthy(down5_11118)) {
{
if (hind_11171) {
{
Value hk_11191 = listed({Value((num(add(element(get(q2_11078, NM(548), SITE(5599)), 0.0), Value(0.02))) - (far7_11172 ? (-0.08) : 0.0))), add(element(w_11177, 2.0), Value(0.01))});
return made(SHAPE(87), {Value(far7_11172), Value(hind_11171), listed({top2_11173, ({ const Value t8608[] = {element(top2_11173, 0.0), element(top2_11173, 1.0), element(hk_11191, 0.0), element(hk_11191, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_900, undefined, t8608, uint32_t(7)); }), hk_11191, listed({({ Value t8609 = element(hk_11191, 0.0); add(t8609, Value((num(H6_11175) * 0.36))); }), element(w_11177, 2.0)}), listed({({ Value t8610 = element(hk_11191, 0.0); add(t8610, Value((num(H6_11175) * 0.42))); }), Value((num(element(w_11177, 3.0)) * 0.8))})}), listed({Value((num(element(w_11177, 0.0)) * 1.1)), Value((num(element(w_11177, 1.0)) * 1.2)), element(w_11177, 2.0), element(w_11177, 2.0), element(w_11177, 3.0)})});
}
}
Value kn2_11190 = listed({add(({ Value t8611 = element(get(q2_11078, NM(767), SITE(5600)), 0.0); add(t8611, Value((num(H6_11175) * 0.34))); }), Value((far7_11172 ? 0.1 : 0.0))), add(element(w_11177, 2.0), Value(0.01))});
return made(SHAPE(87), {Value(far7_11172), Value(hind_11171), listed({top2_11173, listed({({ const Value t8612[] = {element(top2_11173, 0.0), element(kn2_11190, 0.0), Value(0.55)}; call(G.mix3_223, undefined, t8612, uint32_t(3)); }), ({ const Value t8613[] = {element(top2_11173, 1.0), element(kn2_11190, 1.0), Value(0.7)}; call(G.mix3_223, undefined, t8613, uint32_t(3)); })}), kn2_11190, listed({Value(({ Value t8614 = element(kn2_11190, 0.0); (num(t8614) - (num(H6_11175) * 0.3)); })), Value((num(element(w_11177, 2.0)) * 0.9))}), listed({Value(({ Value t8615 = element(kn2_11190, 0.0); (num(t8615) - (num(H6_11175) * 0.36)); })), Value((num(element(w_11177, 3.0)) * 0.7))})}), listed({element(w_11177, 0.0), element(w_11177, 1.0), Value((num(element(w_11177, 1.0)) * 0.9)), element(w_11177, 2.0), element(w_11177, 3.0)})});
}
}
double turn5_11180 = 0.0;
if (truthy(({ const Value t8616 = get(o_11077, NM(645), SITE(5601)); !truthy(t8616) ? t8616 : Value(equal(i_11170, Value(1.0))); }))) {
{
(void)(fx2_11178 = Value(({ Value t8617 = element(get(q2_11078, NM(548), SITE(5602)), 0.0); (num(t8617) - (0.62 * num(H6_11175))); })));
(void)(fy2_11179 = Value((num(H6_11175) * 0.78)));
(void)(turn5_11180 = 1.35);
}
}
if (truthy(({ const Value t8618 = itch_11104; !truthy(t8618) ? t8618 : Value(equal(i_11170, Value(1.0))); }))) {
{
(void)(fx2_11178 = ({ const Value t8619[] = {fx2_11178, add(element(get(q2_11078, NM(767), SITE(5603)), 0.0), Value(0.12)), itch_11104}; call(G.mix3_223, undefined, t8619, uint32_t(3)); }));
(void)(fy2_11179 = ({ const Value t8620[] = {fy2_11179, Value((0.86 + (0.05 * num(({ const Value t8621[] = {Value((num(T4_11085) * 40.0))}; call(G.sin3_868, undefined, t8621, uint32_t(1)); }))))), itch_11104}; call(G.mix3_223, undefined, t8620, uint32_t(3)); }));
(void)(turn5_11180 = ((-1.2) * num(itch_11104)));
}
}
double pn_11181 = (truthy(get(q2_11078, NM(766), SITE(5604))) ? 0.085 : 0.075); double up6_11182 = ({ Value t8623 = fy2_11179; (num(t8623) - (truthy(({ const double t8622 = rise_11120; !truthy(t8622) ? Value(t8622) : Value(!hind_11171); })) ? rise_11120 : 0.0)); });
if (hind_11171) {
{
Value lean5_11192 = ({ Value t8625 = add(({ const Value t8624[] = {Value(((num(X02_11176) - num(fx2_11178)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_222, undefined, t8624, uint32_t(3)); }), Value((up6_11182 * 1.6))); add(t8625, Value(turn5_11180)); }); double Mt_11193 = (num(H6_11175) * (truthy(get(q2_11078, NM(766), SITE(5605))) ? 0.3 : 0.33)); Value ft2_11194 = listed({Value(((num(fx2_11178) - 0.02) - (0.25 * up6_11182))), add(fy2_11179, Value(pn_11181))}); Value hk_11195 = listed({Value(({ Value t8628 = ({ Value t8627 = element(ft2_11194, 0.0); add(t8627, Value((num(({ const Value t8626[] = {lean5_11192}; call(G.sin3_868, undefined, t8626, uint32_t(1)); })) * Mt_11193))); }); (num(t8628) - (truthy(get(q2_11078, NM(766), SITE(5606))) ? 0.045 : 0.02)); })), ({ Value t8630 = element(ft2_11194, 1.0); add(t8630, Value((num(({ const Value t8629[] = {lean5_11192}; call(G.cos3_869, undefined, t8629, uint32_t(1)); })) * Mt_11193))); })}); Value d2_11196 = ({ const Value t8631[] = {Value(((num(element(get(q2_11078, NM(548), SITE(5607)), 0.0)) - num(X02_11176)) + 0.02)), Value(((num(H6_11175) - pn_11181) - Mt_11193))}; call(G.hypot3_875, undefined, t8631, uint32_t(2)); }); double la_11197 = (num(d2_11196) * 0.56); double lb_11198 = (num(d2_11196) * 0.54);
return made(SHAPE(87), {Value(far7_11172), Value(hind_11171), listed({top2_11173, ({ const Value t8632[] = {element(top2_11173, 0.0), element(top2_11173, 1.0), element(hk_11195, 0.0), element(hk_11195, 1.0), Value(la_11197), Value(lb_11198), Value(1.0)}; call(G.bend_900, undefined, t8632, uint32_t(7)); }), hk_11195, ft2_11194, listed({({ Value t8633 = fx2_11178; add(t8633, Value((truthy(get(q2_11078, NM(766), SITE(5608))) ? 0.03 : 0.012))); }), add(fy2_11179, Value(0.02))})}), listed({element(w_11177, 0.0), Value((num(element(w_11177, 1.0)) * 1.45)), Value((num(element(w_11177, 1.0)) * 0.8)), element(w_11177, 2.0), element(w_11177, 3.0)})});
}
}
Value ft_11183 = listed({Value(((num(fx2_11178) - 0.012) - (0.5 * up6_11182))), add(fy2_11179, Value(pn_11181))}); double d_11184 = (num(H6_11175) - pn_11181); Value kn_11185 = ({ const Value t8634[] = {element(top2_11173, 0.0), element(top2_11173, 1.0), element(ft_11183, 0.0), element(ft_11183, 1.0), Value((d_11184 * 0.52)), Value((d_11184 * 0.492)), Value(1.0)}; call(G.bend_900, undefined, t8634, uint32_t(7)); });
return made(SHAPE(87), {Value(far7_11172), Value(hind_11171), listed({top2_11173, listed({({ const Value t8635[] = {element(top2_11173, 0.0), element(kn_11185, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t8635, uint32_t(3)); }), ({ const Value t8636[] = {element(top2_11173, 1.0), element(kn_11185, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t8636, uint32_t(3)); })}), kn_11185, ft_11183, listed({({ Value t8637 = fx2_11178; add(t8637, Value((truthy(get(q2_11078, NM(766), SITE(5609))) ? 0.03 : 0.012))); }), add(fy2_11179, Value(0.02))})}), listed({element(w_11177, 0.0), Value((num(element(w_11177, 1.0)) * 1.12)), Value((num(element(w_11177, 1.0)) * 0.88)), element(w_11177, 2.0), element(w_11177, 3.0)})});
}
// tail3 27574
Value f701(Value q2_11438, Value flare_11470, Value fly3_11451, Value a2_11466, Value b_11467, Value w_11450, Value tilt2_11472, Value c2_11432, Value name_11433, Value base10_11458, Value tipc_11460, Value back5_11459, bool near13_11446, double lw_11448, Value bx2_11464, Value ct_11473, Value st4_11474, double by3_11471, bool fine_11445, Value al_11488, Value line8_11449) { Globals& G = *now_; 
const Value t10419 = listOf(get(q2_11438, NM(534), SITE(6737))); Value tl_11561 = element(t10419, 0.0); Value tw_11562 = element(t10419, 1.0); double fan3_11563 = (num(tw_11562) * ({ double t10420 = (1.0 + (1.5 * num(flare_11470))); (t10420 + (0.4 * num(fly3_11451))); })); Value p_11564 = ({ double t10421 = ((-num(a2_11466)) * 0.85); f696(Value(t10421), Value((num(b_11467) * 0.15)), bx2_11464, ct_11473, st4_11474, by3_11471); }); double up6_11565 = (truthy(({ const Value t10424 = get(q2_11438, NM(635), SITE(6740)); !truthy(t10424) ? t10424 : Value(!truthy(w_11450)); })) ? 0.9 : (truthy(({ const Value t10423 = ({ const Value t10422 = get(q2_11438, NM(562), SITE(6738)); !truthy(t10422) ? t10422 : Value(!truthy(get(q2_11438, NM(822), SITE(6739)))); }); !truthy(t10423) ? t10423 : Value(!truthy(w_11450)); })) ? 0.5 : 0.0)); double d_11566 = ({ double t10426 = ({ double t10425 = ((num(add(tilt2_11472, G.PI4_877)) - ((up6_11565 * (-1.0)) * (-1.0))) - 0.05); (t10425 + (truthy(get(q2_11438, NM(822), SITE(6741))) ? 0.1 : 0.0)); }); (t10426 + (truthy(flare_11470) ? (((-0.35) * num(flare_11470)) * (-1.0)) : 0.0)); }); Value ux_11567 = ({ const Value t10427[] = {Value(d_11566)}; call(G.cos3_869, undefined, t10427, uint32_t(1)); }); Value uy_11568 = ({ const Value t10428[] = {Value(d_11566)}; call(G.sin3_868, undefined, t10428, uint32_t(1)); }); Value e_11569 = listed({({ Value t10429 = element(p_11564, 0.0); add(t10429, Value((num(ux_11567) * num(tl_11561)))); }), ({ Value t10430 = element(p_11564, 1.0); add(t10430, Value((num(uy_11568) * num(tl_11561)))); })});
(void)({ const Value t10431 = c2_11432; invoke(t10431, NM(159), SITE(6742), nullptr, uint32_t(0)); });
(void)({ const Value t10432 = c2_11432; ({ const Value t10433[] = {Value(({ Value t10434 = element(p_11564, 0.0); (num(t10434) - ((num(uy_11568) * num(b_11467)) * 0.3)); })), ({ Value t10435 = element(p_11564, 1.0); add(t10435, Value((((num(ux_11567) * num(b_11467)) * 0.3) * 1.0))); })}; invoke(t10432, NM(166), SITE(6743), t10433, uint32_t(2)); }); });
(void)({ const Value t10436 = c2_11432; ({ const Value t10437[] = {Value(({ Value t10438 = element(e_11569, 0.0); (num(t10438) - (num(uy_11568) * fan3_11563)); })), ({ Value t10439 = element(e_11569, 1.0); add(t10439, Value((num(ux_11567) * fan3_11563))); })}; invoke(t10436, NM(165), SITE(6744), t10437, uint32_t(2)); }); });
(void)({ const Value t10440[] = {c2_11432, ({ Value t10441 = element(e_11569, 0.0); add(t10441, Value(((num(ux_11567) * num(tw_11562)) * 0.5))); }), ({ Value t10442 = element(e_11569, 1.0); add(t10442, Value(((num(uy_11568) * num(tw_11562)) * 0.5))); }), listed({({ Value t10443 = element(e_11569, 0.0); add(t10443, Value((num(uy_11568) * fan3_11563))); }), Value(({ Value t10444 = element(e_11569, 1.0); (num(t10444) - (num(ux_11567) * fan3_11563)); }))})}; call(G.curveTo_918, undefined, t10440, uint32_t(4)); });
(void)({ const Value t10445 = c2_11432; ({ const Value t10446[] = {({ Value t10447 = element(p_11564, 0.0); add(t10447, Value(((num(uy_11568) * num(b_11467)) * 0.4))); }), Value(({ Value t10448 = element(p_11564, 1.0); (num(t10448) - ((num(ux_11567) * num(b_11467)) * 0.4)); }))}; invoke(t10445, NM(165), SITE(6745), t10446, uint32_t(2)); }); });
(void)({ const Value t10449 = c2_11432; invoke(t10449, NM(164), SITE(6746), nullptr, uint32_t(0)); });
(void)f698(2.0, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
(void)({ const Value t10454 = (truthy(({ const Value t10453 = get(q2_11438, NM(826), SITE(6750)); truthy(t10453) ? t10453 : Value(equal(name_11433, TX(563))); })) ? base10_11458 : (truthy(({ const Value t10452 = ({ const Value t10451 = get(q2_11438, NM(824), SITE(6747)); truthy(t10451) ? t10451 : get(q2_11438, NM(635), SITE(6748)); }); truthy(t10452) ? t10452 : get(q2_11438, NM(825), SITE(6749)); })) ? tipc_11460 : ({ const Value t10450[] = {back5_11459, tipc_11460, Value(0.35)}; call(G.blend3_882, undefined, t10450, uint32_t(3)); }))); set(c2_11432, NM(25), t10454, SITE(6751)); t10454; });
(void)({ const Value t10455 = c2_11432; invoke(t10455, NM(161), SITE(6752), nullptr, uint32_t(0)); });
if (truthy(({ const bool t10458 = near13_11446; !t10458 ? Value(t10458) : ({ const Value t10457 = ({ const Value t10456 = flare_11470; truthy(t10456) ? t10456 : get(q2_11438, NM(635), SITE(6753)); }); truthy(t10457) ? t10457 : get(q2_11438, NM(825), SITE(6754)); }); }))) {
{
(void)({ const Value t10459 = c2_11432; invoke(t10459, NM(159), SITE(6755), nullptr, uint32_t(0)); });
for (Walk t10460(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t10460.next();) { Value s2_11570 = t10460.now();
{
(void)({ const Value t10461 = c2_11432; ({ const Value t10462[] = {element(p_11564, 0.0), element(p_11564, 1.0)}; invoke(t10461, NM(166), SITE(6756), t10462, uint32_t(2)); }); });
(void)({ const Value t10463 = c2_11432; ({ const Value t10464[] = {Value(({ Value t10465 = element(e_11569, 0.0); (num(t10465) - ((num(uy_11568) * fan3_11563) * num(s2_11570))); })), ({ Value t10466 = element(e_11569, 1.0); add(t10466, Value(((num(ux_11567) * fan3_11563) * num(s2_11570)))); })}; invoke(t10463, NM(165), SITE(6757), t10464, uint32_t(2)); }); });
}
}
(void)({ const Value t10467 = TX(564); set(c2_11432, NM(158), t10467, SITE(6758)); t10467; });
(void)({ const double t10468 = lw_11448; set(c2_11432, NM(162), Value(t10468), SITE(6759)); t10468; });
(void)({ const Value t10469 = c2_11432; invoke(t10469, NM(163), SITE(6760), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10470 = get(q2_11438, NM(829), SITE(6761)); !truthy(t10470) ? t10470 : Value(!truthy(w_11450)); }))) {
{
(void)({ const Value t10471 = c2_11432; invoke(t10471, NM(159), SITE(6762), nullptr, uint32_t(0)); });
(void)({ const Value t10472 = c2_11432; ({ const Value t10473[] = {Value((num(element(p_11564, 0.0)) - 0.03)), Value((num(element(p_11564, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU16_867)}; invoke(t10472, NM(160), SITE(6763), t10473, uint32_t(7)); }); });
(void)({ const Value t10474 = back5_11459; set(c2_11432, NM(25), t10474, SITE(6764)); t10474; });
(void)({ const Value t10475 = c2_11432; invoke(t10475, NM(161), SITE(6765), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hits 29372
bool f755(Value p_12052, Value q2_12053, Value m3_12054, Value n3_12055) { Globals& G = *now_; if (missing(m3_12054)) m3_12054 = Value(0.0); if (missing(n3_12055)) n3_12055 = m3_12054; 
double X_12056 = ({ Value t11896 = get(q2_12053, NM(7), SITE(7631)); (num(t11896) - num(get(p_12052, NM(7), SITE(7632)))); }); double Y_12057 = ({ Value t11897 = get(q2_12053, NM(8), SITE(7633)); (num(t11897) - num(get(p_12052, NM(8), SITE(7634)))); }); Value a2_12058 = add(get(p_12052, NM(95), SITE(7635)), n3_12055); Value b_12059 = add(get(p_12052, NM(96), SITE(7636)), m3_12054);
if ((((X_12056 * X_12056) + (Y_12057 * Y_12057)) > Jpow(num(({ Value t11899 = ({ Value t11898 = add(a2_12058, b_12059); add(t11898, get(q2_12053, NM(95), SITE(7637))); }); add(t11899, get(q2_12053, NM(96), SITE(7638))); })), 2.0))) {
return false;
}
Value C5_12060 = ({ const Value t11900[] = {Value(({ double t11903 = ({ Value t11901 = get(p_12052, NM(128), SITE(7639)); (num(t11901) * num(get(q2_12053, NM(128), SITE(7640)))); }); (t11903 + ({ Value t11902 = get(p_12052, NM(77), SITE(7641)); (num(t11902) * num(get(q2_12053, NM(77), SITE(7642)))); })); }))}; call(G.abs4_994, undefined, t11900, uint32_t(1)); }); Value S37_12061 = ({ const Value t11904[] = {Value(({ double t11907 = ({ Value t11905 = get(p_12052, NM(128), SITE(7643)); (num(t11905) * num(get(q2_12053, NM(77), SITE(7644)))); }); (t11907 - ({ Value t11906 = get(p_12052, NM(77), SITE(7645)); (num(t11906) * num(get(q2_12053, NM(128), SITE(7646)))); })); }))}; call(G.abs4_994, undefined, t11904, uint32_t(1)); });
return (((({ Value t11911 = ({ const Value t11908[] = {Value(({ double t11909 = (X_12056 * num(get(p_12052, NM(128), SITE(7647)))); (t11909 + (Y_12057 * num(get(p_12052, NM(77), SITE(7648))))); }))}; call(G.abs4_994, undefined, t11908, uint32_t(1)); }); less(t11911, ({ Value t11910 = add(a2_12058, Value((num(get(q2_12053, NM(95), SITE(7649))) * num(C5_12060)))); add(t11910, Value((num(get(q2_12053, NM(96), SITE(7650))) * num(S37_12061)))); }), 0); }) && ({ Value t11915 = ({ const Value t11912[] = {Value(({ double t11913 = ((-X_12056) * num(get(p_12052, NM(77), SITE(7651)))); (t11913 + (Y_12057 * num(get(p_12052, NM(128), SITE(7652))))); }))}; call(G.abs4_994, undefined, t11912, uint32_t(1)); }); less(t11915, ({ Value t11914 = add(b_12059, Value((num(get(q2_12053, NM(95), SITE(7653))) * num(S37_12061)))); add(t11914, Value((num(get(q2_12053, NM(96), SITE(7654))) * num(C5_12060)))); }), 0); })) && ({ Value t11920 = ({ const Value t11916[] = {Value(({ double t11917 = (X_12056 * num(get(q2_12053, NM(128), SITE(7655)))); (t11917 + (Y_12057 * num(get(q2_12053, NM(77), SITE(7656))))); }))}; call(G.abs4_994, undefined, t11916, uint32_t(1)); }); less(t11920, ({ Value t11919 = ({ Value t11918 = get(q2_12053, NM(95), SITE(7657)); add(t11918, Value((num(a2_12058) * num(C5_12060)))); }); add(t11919, Value((num(b_12059) * num(S37_12061)))); }), 0); })) && ({ Value t11925 = ({ const Value t11921[] = {Value(({ double t11922 = ((-X_12056) * num(get(q2_12053, NM(77), SITE(7658)))); (t11922 + (Y_12057 * num(get(q2_12053, NM(128), SITE(7659))))); }))}; call(G.abs4_994, undefined, t11921, uint32_t(1)); }); less(t11925, ({ Value t11924 = ({ Value t11923 = get(q2_12053, NM(96), SITE(7660)); add(t11923, Value((num(a2_12058) * num(S37_12061)))); }); add(t11924, Value((num(b_12059) * num(C5_12060)))); }), 0); }));
}
// function 31489
static Sleeper g902(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12866 = c.fn->held_()[0]; const Value a2_12874 = c.fn->held_()[1]; const Value home2_12875 = c.fn->held_()[2];  
{ double i_12876 = 0.0;
for (; ({ double t14031 = i_12876; less(Value(t14031), ({ const Value t14029 = S37_12866; ({ const Value t14030[] = {Value(4.0), Value(6.0)}; invoke(t14029, NM(919), SITE(8909), t14030, uint32_t(2)); }); }), 0); }); (i_12876 = (i_12876 + 1.0))) {
{
(void)(co_await Each{({ const Value t14032 = S37_12866; ({ const Value t14033[] = {({ const Value t14034 = S37_12866; ({ const Value t14035[] = {Value(0.4), Value(2.6)}; invoke(t14034, NM(115), SITE(8910), t14035, uint32_t(2)); }); })}; invoke(t14032, NM(856), SITE(8911), t14033, uint32_t(1)); }); })});
Value n3_12877 = ({ const Value t14036 = S37_12866; ({ const Value t14037[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14036, NM(919), SITE(8912), t14037, uint32_t(3)); }); });
{ double e_12878 = 0.0;
for (; less(Value(e_12878), n3_12877, 0); (e_12878 = (e_12878 + 1.0))) {
(void)(co_await Each{({ const Value t14039[] = {S37_12866, a2_12874, Value(({ double t14044 = (num(home2_12875) - 0.3); Jmax(t14044, ({ Value t14043 = add(home2_12875, Value(0.45)); Jmin(num(t14043), num(({ Value t14042 = get(a2_12874, NM(7), SITE(8913)); add(t14042, ({ const Value t14040 = S37_12866; ({ const Value t14041[] = {Value((-0.5)), Value(0.5)}; invoke(t14040, NM(115), SITE(8914), t14041, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t14045 = S37_12866; ({ const Value t14046[] = {Value(0.16), Value(0.42)}; invoke(t14045, NM(115), SITE(8915), t14046, uint32_t(2)); }); })}; call(G.hop_6060, undefined, t14039, uint32_t(5)); })});
} }
if (truthy(({ const Value t14047 = S37_12866; ({ const Value t14048[] = {Value(0.4)}; invoke(t14047, NM(221), SITE(8916), t14048, uint32_t(1)); }); }))) {
{
(void)({ const double t14049 = 1.0; set(a2_12874, NM(761), Value(t14049), SITE(8917)); t14049; });
(void)(co_await Each{({ const Value t14050 = S37_12866; ({ const Value t14051[] = {({ const Value t14052 = S37_12866; ({ const Value t14053[] = {Value(1.0), Value(2.0)}; invoke(t14052, NM(115), SITE(8918), t14053, uint32_t(2)); }); })}; invoke(t14050, NM(856), SITE(8919), t14051, uint32_t(1)); }); })});
(void)({ const double t14054 = 0.0; set(a2_12874, NM(761), Value(t14054), SITE(8920)); t14054; });
}
}
if (truthy(({ const Value t14055 = S37_12866; ({ const Value t14056[] = {Value(0.35)}; invoke(t14055, NM(221), SITE(8921), t14056, uint32_t(1)); }); }))) {
(void)({ const Value t14057 = S37_12866; ({ const Value t14058[] = {TX(696), Value((-24.0)), a2_12874, Value(0.0)}; invoke(t14057, NM(902), SITE(8922), t14058, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w902(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g902(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31691
Value w940(const Call& c) { (void)c;     Value a2_12953 = c[0]; 
return ({ const Value t14480 = a2_12953; ({ const Value t14481[] = {TX(730), Value(3.3)}; invoke(t14480, NM(922), SITE(9200), t14481, uint32_t(2)); }); });
}
// function 31989
Value w988(const Call& c) { (void)c;     Value a2_13052 = c[0]; 
(void)({ const double t15111 = 1.0; set(a2_13052, NM(114), Value(t15111), SITE(9636)); t15111; });
(void)({ const Value t15112 = ({ 0.0; undefined; }); set(a2_13052, NM(57), t15112, SITE(9637)); t15112; });
(void)({ const Value t15113 = TX(866); set(a2_13052, NM(458), t15113, SITE(9638)); t15113; });
return undefined;
}
// function 32202
Value w1028(const Call& c) { (void)c;   const Value S37_13124 = c.fn->held_()[0];  Value c2_13132 = c[0]; 
return Value(({ const double t15566 = (truthy(({ const Value t15564 = S37_13124; ({ const Value t15565[] = {Value(0.7)}; invoke(t15564, NM(221), SITE(9957), t15565, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_13132, NM(761), Value(t15566), SITE(9958)); t15566; }));
}
// function 32528
Value w1085(const Call& c) { (void)c;   const Value S37_13244 = c.fn->held_()[0];  Value a2_13248 = c[0]; Value i_13249 = c[1]; 
return ({ const Value t16341 = a2_13248; ({ const Value t16342[] = {element(listed({TX(955), TX(675), TX(674)}), i_13249), ({ const Value t16343 = S37_13244; ({ const Value t16344[] = {Value(9.0), Value(14.0)}; invoke(t16343, NM(115), SITE(10474), t16344, uint32_t(2)); }); }), made(SHAPE(104), {element(listed({TX(546), TX(676), TX(694)}), i_13249)})}; invoke(t16341, NM(922), SITE(10475), t16342, uint32_t(3)); }); });
}
// each 33982
static Sleeper g1248(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13620 = c[0]; Value l_13621 = c[1]; 
Value a2_13622 = ({ const Value t19308 = S37_13620; ({ const Value t19309[] = {l_13621}; invoke(t19308, NM(919), SITE(12476), t19309, uint32_t(1)); }); });
(void)({ const Value t19310 = S37_13620; ({ const Value t19311[] = {TX(1053), Value((-26.0)), a2_13622}; invoke(t19310, NM(902), SITE(12477), t19311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19312 = a2_13622; ({ const Value t19313[] = {TX(1010), Value(2.0)}; invoke(t19312, NM(922), SITE(12478), t19313, uint32_t(2)); }); })});
co_return undefined;
}
Value w1248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34058
static Sleeper g1257(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13647 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t19458 = S37_13647; ({ const Value t19459[] = {Value(0.1)}; invoke(t19458, NM(856), SITE(12576), t19459, uint32_t(1)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34921
Value w1365(const Call& c) { (void)c;   const Value p_13962 = c.fn->held_()[0];  Value a2_13963 = c[0]; Value i_13964 = c[1]; 
return ({ const Value t21426 = a2_13963; ({ const Value t21427[] = {p_13962, Value((3.6 + (num(i_13964) * 0.15))), made(SHAPE(183), {Value(1.0)})}; invoke(t21426, NM(922), SITE(13831), t21427, uint32_t(3)); }); });
}
// function 44667
Value w1621(const Call& c) { (void)c;     Value e_15531 = c[0]; 
return element(e_15531, 1.0);
}
// still12 45525
Value f1673(Value f3_15853, Value ctx_15563, double turn5_15845) { 
(void)({ const Value t27081 = ctx_15563; invoke(t27081, NM(31), SITE(17950), nullptr, uint32_t(0)); });
(void)({ const Value t27082 = ctx_15563; ({ const Value t27083[] = {Value(turn5_15845)}; invoke(t27082, NM(556), SITE(17951), t27083, uint32_t(1)); }); });
(void)call(f3_15853, undefined, nullptr, uint32_t(0));
(void)({ const Value t27084 = ctx_15563; invoke(t27084, NM(38), SITE(17952), nullptr, uint32_t(0)); });
return undefined;
}
// anvil 47013
Value w1707(const Call& c) { Globals& G = *now_; (void)c;     Value body3_16177 = c[0]; Value W8_16178 = c[1]; Value seed2_16179 = c[2]; Value ph_16180 = c[3]; Value p_16181 = c[4]; const Value t27764 = c[5]; needObject(t27764); Value cx_16182 = get(t27764, NM(7), SITE(18296)); Value wa_16183 = get(t27764, NM(1135), SITE(18297)); Value k_16184 = get(t27764, NM(135), SITE(18298)); Value foot8_16185 = get(t27764, NM(188), SITE(18299)); 
Value r_16186 = ({ const Value t27765[] = {seed2_16179, Value(32.0)}; call(G.dice3_1384, undefined, t27765, uint32_t(2)); }); Value age2_16187 = ({ const Value t27769 = ({ Value t27767; t27767 = ({ const Value t27768 = p_16181; if (t27768.none()) goto L27766; get(t27768, NM(1136), SITE(18300)); }); L27766: t27767; }); !t27769.none() ? t27769 : Value(1.0); }); Value s1_16188 = ({ const Value t27770[] = {seed2_16179, Value(21.0)}; call(G.hash_226, undefined, t27770, uint32_t(2)); }); Value s2_16189 = ({ const Value t27771[] = {seed2_16179, Value(22.0)}; call(G.hash_226, undefined, t27771, uint32_t(2)); }); Value ice_16190 = ({ const Value t27772[] = {age2_16187, Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t27772, uint32_t(3)); }); Value gone2_16191 = ({ const Value t27773[] = {age2_16187, Value(1.25), Value(1.9)}; call(G.ease_225, undefined, t27773, uint32_t(3)); }); double al_16192 = ({ double t27775 = (num(cx_16182) - (num(W8_16178) * 0.05)); Jmin(t27775, (num(W8_16178) * num(({ const Value t27774[] = {Value(0.4), Value(0.54)}; call(r_16186, undefined, t27774, uint32_t(2)); })))); }); double ar_16193 = ({ double t27777 = ((num(W8_16178) * 0.94) - num(cx_16182)); Jmin(t27777, (num(wa_16183) * num(({ const Value t27776[] = {Value(1.5), Value(2.1)}; call(r_16186, undefined, t27776, uint32_t(2)); })))); }); Value top0_16194 = ({ const Value t27778[] = {Value(0.885), Value(0.915)}; call(r_16186, undefined, t27778, uint32_t(2)); }); double dome3_16195 = ({ Value t27780 = ({ const Value t27779[] = {Value(0.018), Value(0.05)}; call(r_16186, undefined, t27779, uint32_t(2)); }); (num(t27780) * (1.0 - num(gone2_16191))); }); Value droop_16196 = ({ const Value t27781[] = {Value(0.02), Value(0.06)}; call(r_16186, undefined, t27781, uint32_t(2)); }); Value thin2_16197 = ({ const Value t27782[] = {Value(0.03), Value(0.05)}; call(r_16186, undefined, t27782, uint32_t(2)); }); double rain2_16198 = ({ Value t27787 = ({ const Value t27786 = ({ Value t27784; t27784 = ({ const Value t27785 = p_16181; if (t27785.none()) goto L27783; get(t27785, NM(103), SITE(18301)); }); L27783: t27784; }); !t27786.none() ? t27786 : Value(1.0); }); (num(t27787) * (1.0 - (0.5 * num(gone2_16191)))); }); double rx_16199 = (num(cx_16182) - (num(wa_16183) * num(({ const Value t27788[] = {Value(0.1), Value(0.5)}; call(r_16186, undefined, t27788, uint32_t(2)); })))); double rw_16200 = (num(wa_16183) * num(({ const Value t27789[] = {Value(0.6), Value(0.95)}; call(r_16186, undefined, t27789, uint32_t(2)); })));
return Value(function(w1708, "", 3, {body3_16177, cx_16182, Value(ar_16193), Value(al_16192), ice_16190, s1_16188, s2_16189, k_16184, gone2_16191, ph_16180, wa_16183, top0_16194, Value(dome3_16195), thin2_16197, droop_16196, foot8_16185, Value(rain2_16198), Value(rx_16199), Value(rw_16200)}, 2));
}
// function 53235
Value w1900(const Call& c) { (void)c;   const Value blind_17760 = c.fn->held_()[0]; const Value K0_17840 = c.fn->held_()[1]; const Value S37_17740 = c.fn->held_()[2];  Value q2_17848 = c[0]; Value i_17849 = c[1]; 
return ({ const bool t30812 = (f1897(q2_17848, K0_17840, S37_17740) && !f1895(q2_17848)); !t30812 ? Value(t30812) : element(blind_17760, i_17849); });
}
// function 53255
Value w1909(const Call& c) { (void)c;     Value q2_17871 = c[0]; 
return Value(less(get(q2_17871, NM(505), SITE(20047)), Value(0.3), 1));
}
// function 56152
Value w2021(const Call& c) { (void)c;     Value R4_19247 = c[0]; 
return get(R4_19247, NM(86), SITE(22181));
}
// thing2 56681
Value f2065(Value i_19567, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* airy2_18670, Box* tone3_18672, Box* L3_18630, Value MATS_18659, Value line__18669, Box* win3_18652, Box* c2_18573, Box* time_18588, Box* bot_18607, Box* big3_18676, Box* here3_18601, Box* land_18591, Box* turn5_18590, Value box10_18574, Box* right_18608, Box* hour_18648, Box* k_18593, Box* carX_18604, Box* s2_18596, Value st4_18576, Box* yh_18606, Box* H0_18603, Box* ground5_18665, Box* gone__18589, Box* keep4_18683, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
double m3_19568 = (num(f3_18594->v) / num(add(get(i_19567, NM(108), SITE(22637)), dz_18586->v)));
Box* X_19569 = box(({ Value t35183 = get(i_19567, NM(77), SITE(22638)); f2216(t35183, get(i_19567, NM(108), SITE(22639)), carX_18604, s2_18596, f3_18594, dz_18586); })); Box* y_19570 = box(Value(({ Value t35192 = (truthy(({ Value t35189; t35189 = ({ const Value t35190 = get(get(world_18575, NM(78), SITE(22645)), NM(1425), SITE(22646)); if (t35190.none()) goto L35188; ({ const Value t35191[] = {get(i_19567, NM(85), SITE(22647))}; invoke(t35190, NM(57), SITE(22648), t35191, uint32_t(1)); }); }); L35188: t35189; })) ? ({ const Value t35184 = world_18575; ({ const Value t35185[] = {get(i_19567, NM(77), SITE(22640))}; invoke(t35184, NM(40), SITE(22641), t35185, uint32_t(1)); }); }) : ({ Value t35186 = get(i_19567, NM(85), SITE(22642)); Value t35187 = get(i_19567, NM(77), SITE(22643)); f2064(t35186, t35187, get(i_19567, NM(108), SITE(22644)), st4_18576, land_18591); })); f2217(t35192, get(i_19567, NM(108), SITE(22649)), yh_18606, H0_18603, f3_18594, dz_18586); })));
Value r_19571 = Value(function(w2066, "r", 1, {i_19567}, 2)); double haze2_19572 = f2234(get(i_19567, NM(108), SITE(22650)), st4_18576, here3_18601); Value mat5_19573 = Value(function(w2067, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_18672), 0), i_19567, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); Value sunny_19574 = ({ const Value t35193 = Value(function(w2068, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_18672), 0), i_19567, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); set(mat5_19573, NM(262), t35193, SITE(22651)); t35193; }); Value col_19575 = (truthy(element(MATS_18659, get(i_19567, NM(85), SITE(22655)))) ? f2067(element(MATS_18659, get(i_19567, NM(85), SITE(22652))), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601) : ({ const Value t35194[] = {({ const Value t35195[] = {f2236(get(i_19567, NM(108), SITE(22653)), undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22654)), Value(0.5)}; call(G.mixc2_1629, undefined, t35195, uint32_t(3)); })}; call(G.css2_1628, undefined, t35194, uint32_t(1)); })); Value soil_19576 = ({ const Value t35196[] = {f2236(get(i_19567, NM(108), SITE(22656)), undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t35196, uint32_t(1)); }); Value line9_19577 = ({ const Value t35197[] = {({ const Value t35198[] = {line__18669, get(L3_18630->v, NM(274), SITE(22657)), Value(haze2_19572)}; call(G.mixc2_1629, undefined, t35198, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_19572)))}; call(G.css2_1628, undefined, t35197, uint32_t(2)); }); Value lit6_19578 = Value(function(w2069, "lit6", 0, {Value(reinterpret_cast<uint64_t>(L3_18630), 0), r_19571, Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(haze2_19572), i_19567}, 2)); Value flood__19579 = ({ const Value t35199 = L3_18630->v; ({ const Value t35200[] = {f2066(Value(59.0), undefined, i_19567)}; invoke(t35199, NM(264), SITE(22658), t35200, uint32_t(1)); }); }); Value box__19580 = Value(function(w2070, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X_19569), 0), Value(m3_19568), Value(reinterpret_cast<uint64_t>(y_19570), 0)}, 2));
(void)({ const double t35201 = 0.8; set(c2_18573->v, NM(162), Value(t35201), SITE(22659)); t35201; });
(void)({ const Value t35202 = line9_19577; set(c2_18573->v, NM(158), t35202, SITE(22660)); t35202; });
(void)({ const Value t35203 = col_19575; set(c2_18573->v, NM(25), t35203, SITE(22661)); t35203; });
Value done2_19581 = Value(function(w2071, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2)); double blink2_19582 = ((std::sin(((num(time_18588->v) * G.TAU33_1691) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_19583 = Value(function(w2072, "red", 2, {Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(m3_19568), Value(haze2_19572), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X_19569), 0), Value(reinterpret_cast<uint64_t>(y_19570), 0)}, 2));
if ((({ Value t35204 = y_19570->v; less(t35204, add(bot_18607->v, Value(60.0)), 1); }) && !equal(get(i_19567, NM(85), SITE(22662)), TX(1775)))) {
return undefined;
}
{ const Value t35205 = get(i_19567, NM(85), SITE(22663)); int t35206 = -1; if (t35206 < 0 && equal(t35205, TX(182))) t35206 = 0; if (t35206 < 0 && equal(t35205, TX(1776))) t35206 = 1; if (t35206 < 0 && equal(t35205, TX(1777))) t35206 = 2; if (t35206 < 0 && equal(t35205, TX(184))) t35206 = 3; if (t35206 < 0 && equal(t35205, TX(1778))) t35206 = 4; if (t35206 < 0 && equal(t35205, TX(1779))) t35206 = 5; if (t35206 < 0 && equal(t35205, TX(1780))) t35206 = 6; if (t35206 < 0 && equal(t35205, TX(1781))) t35206 = 7; if (t35206 < 0 && equal(t35205, TX(1782))) t35206 = 8; if (t35206 < 0 && equal(t35205, TX(1291))) t35206 = 9; if (t35206 < 0 && equal(t35205, TX(1783))) t35206 = 10; if (t35206 < 0 && equal(t35205, TX(1784))) t35206 = 11; if (t35206 < 0 && equal(t35205, TX(1785))) t35206 = 12; if (t35206 < 0 && equal(t35205, TX(1775))) t35206 = 13; if (t35206 < 0 && equal(t35205, TX(186))) t35206 = 14; if (t35206 < 0 && equal(t35205, TX(1786))) t35206 = 15; if (t35206 < 0 && equal(t35205, TX(1787))) t35206 = 16; if (t35206 < 0 && equal(t35205, TX(1788))) t35206 = 17; if (t35206 < 0 && equal(t35205, TX(181))) t35206 = 18; if (t35206 < 0) t35206 = 19; switch (t35206) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_19599 = (equal(get(i_19567, NM(85), SITE(22665)), TX(182)) ? (9.0 + double(i32((num(f2066(Value(1.0), undefined, i_19567)) * 7.0)) | i32(0.0))) : (equal(get(i_19567, NM(85), SITE(22664)), TX(1777)) ? 2.0 : 1.0)); Value g_19600 = f2237(Value(0.42), Value(m3_19568), undefined, st4_18576, f3_18594); Value win4_19601 = Value(array());
{ double j_19602 = 0.0;
for (; (j_19602 < n3_19599); (j_19602 = (j_19602 + 1.0))) {
{
double a2_19603 = ({ double t35208 = (((j_19602 - (n3_19599 / 2.0)) * 15.0) * num(g_19600)); (t35208 + ((num(f2066(Value(2.0), Value(j_19602), i_19567)) * 9.0) * num(g_19600))); }); double W8_19604 = ((9.0 + (6.0 * num(f2066(Value(3.0), Value(j_19602), i_19567)))) * num(g_19600)); double hh_19605 = ((4.0 + (2.5 * num(f2066(Value(4.0), Value(j_19602), i_19567)))) * num(g_19600)); double rf_19606 = (3.2 * num(g_19600)); double up6_19607 = ((num(f2066(Value(5.0), Value(j_19602), i_19567)) * 5.0) * num(g_19600));
if (((std::fabs(a2_19603) < (9.0 * num(g_19600))) && (n3_19599 > 4.0))) {
continue;
}
(void)({ const Value t35209 = c2_18573->v; invoke(t35209, NM(159), SITE(22666), nullptr, uint32_t(0)); });
(void)({ const Value t35210 = c2_18573->v; ({ const Value t35211[] = {add(X_19569->v, Value((a2_19603 * m3_19568))), add(y_19570->v, Value(3.0))}; invoke(t35210, NM(166), SITE(22667), t35211, uint32_t(2)); }); });
(void)({ const Value t35212 = c2_18573->v; ({ const Value t35213[] = {add(X_19569->v, Value((a2_19603 * m3_19568))), Value((num(y_19570->v) - ((up6_19607 + hh_19605) * m3_19568)))}; invoke(t35212, NM(165), SITE(22668), t35213, uint32_t(2)); }); });
(void)({ const Value t35214 = c2_18573->v; ({ const Value t35215[] = {add(X_19569->v, Value(((a2_19603 + (W8_19604 * 0.5)) * m3_19568))), Value((num(y_19570->v) - (((up6_19607 + hh_19605) + rf_19606) * m3_19568)))}; invoke(t35214, NM(165), SITE(22669), t35215, uint32_t(2)); }); });
(void)({ const Value t35216 = c2_18573->v; ({ const Value t35217[] = {add(X_19569->v, Value(((a2_19603 + W8_19604) * m3_19568))), Value((num(y_19570->v) - ((up6_19607 + hh_19605) * m3_19568)))}; invoke(t35216, NM(165), SITE(22670), t35217, uint32_t(2)); }); });
(void)({ const Value t35218 = c2_18573->v; ({ const Value t35219[] = {add(X_19569->v, Value(((a2_19603 + W8_19604) * m3_19568))), add(y_19570->v, Value(3.0))}; invoke(t35218, NM(165), SITE(22671), t35219, uint32_t(2)); }); });
(void)f2071(c2_18573);
if (less(get(L3_18630->v, NM(263), SITE(22672)), Value(0.1), 1)) {
{
(void)({ const Value t35220 = c2_18573->v; invoke(t35220, NM(159), SITE(22673), nullptr, uint32_t(0)); });
(void)({ const Value t35221 = c2_18573->v; ({ const Value t35222[] = {add(X_19569->v, Value(((a2_19603 - 0.4) * m3_19568))), Value((num(y_19570->v) - ((up6_19607 + hh_19605) * m3_19568)))}; invoke(t35221, NM(166), SITE(22674), t35222, uint32_t(2)); }); });
(void)({ const Value t35223 = c2_18573->v; ({ const Value t35224[] = {add(X_19569->v, Value(((a2_19603 + (W8_19604 * 0.5)) * m3_19568))), Value((num(y_19570->v) - (((up6_19607 + hh_19605) + rf_19606) * m3_19568)))}; invoke(t35223, NM(165), SITE(22675), t35224, uint32_t(2)); }); });
(void)({ const Value t35225 = c2_18573->v; ({ const Value t35226[] = {add(X_19569->v, Value((((a2_19603 + W8_19604) + 0.4) * m3_19568))), Value((num(y_19570->v) - ((up6_19607 + hh_19605) * m3_19568)))}; invoke(t35225, NM(165), SITE(22676), t35226, uint32_t(2)); }); });
(void)({ const Value t35227 = c2_18573->v; invoke(t35227, NM(164), SITE(22677), nullptr, uint32_t(0)); });
(void)({ Value t35230 = c2_18573->v; ({ const Value t35229 = ({ const Value t35228[] = {(equal(get(i_19567, NM(85), SITE(22678)), TX(1777)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_19602, 3.0)) ? G.ROOF_1708 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_19574, undefined, t35228, uint32_t(1)); }); set(t35230, NM(25), t35229, SITE(22679)); t35229; }); });
(void)f2071(c2_18573);
(void)({ const Value t35231 = col_19575; set(c2_18573->v, NM(25), t35231, SITE(22680)); t35231; });
}
}
if (less(f2066(Value(6.0), Value(j_19602), i_19567), Value(0.7), 0)) {
(void)({ const Value t35232 = win4_19601; ({ const Value t35233[] = {listed({Value((a2_19603 + (W8_19604 * (0.2 + (0.5 * num(f2066(Value(7.0), Value(j_19602), i_19567))))))), Value((up6_19607 + (hh_19605 * 0.45)))})}; invoke(t35232, NM(2), SITE(22681), t35233, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_19567, NM(85), SITE(22682)), TX(1777))) {
{
double q2_19608 = (equal(get(i_19567, NM(85), SITE(22683)), TX(182)) ? (num(g_19600) * (1.0 + (0.3 * num(f2066(Value(8.0), undefined, i_19567))))) : 1.1);
(void)({ const Value t35234 = c2_18573->v; invoke(t35234, NM(159), SITE(22684), nullptr, uint32_t(0)); });
(void)f2070(Value(0.0), Value(0.0), Value((13.0 * q2_19608)), Value((8.0 * q2_19608)), c2_18573, X_19569, m3_19568, y_19570);
(void)f2070(Value(((-5.0) * q2_19608)), Value(0.0), Value((5.0 * q2_19608)), Value((17.0 * q2_19608)), c2_18573, X_19569, m3_19568, y_19570);
(void)f2071(c2_18573);
(void)({ const Value t35235 = c2_18573->v; invoke(t35235, NM(159), SITE(22685), nullptr, uint32_t(0)); });
(void)({ Value t35237 = c2_18573->v; ({ const Value t35236 = f2067(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35237, NM(25), t35236, SITE(22686)); t35236; }); });
(void)({ const Value t35238 = c2_18573->v; ({ const Value t35239[] = {Value((num(X_19569->v) - ((5.6 * q2_19608) * m3_19568))), Value((num(y_19570->v) - ((17.0 * q2_19608) * m3_19568)))}; invoke(t35238, NM(166), SITE(22687), t35239, uint32_t(2)); }); });
(void)({ const Value t35240 = c2_18573->v; ({ const Value t35241[] = {Value((num(X_19569->v) - ((2.5 * q2_19608) * m3_19568))), Value(({ Value t35242 = y_19570->v; (num(t35242) - (((less(f2066(Value(9.0), undefined, i_19567), Value(0.6), 0) ? 33.0 : 25.0) * q2_19608) * m3_19568)); }))}; invoke(t35240, NM(165), SITE(22688), t35241, uint32_t(2)); }); });
(void)({ const Value t35243 = c2_18573->v; ({ const Value t35244[] = {add(X_19569->v, Value(((0.6 * q2_19608) * m3_19568))), Value((num(y_19570->v) - ((17.0 * q2_19608) * m3_19568)))}; invoke(t35243, NM(165), SITE(22689), t35244, uint32_t(2)); }); });
(void)f2071(c2_18573);
(void)({ Value t35246 = c2_18573->v; ({ const Value t35245 = f2067(G.ROOF_1708, undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35246, NM(25), t35245, SITE(22690)); t35245; }); });
(void)({ const Value t35247 = c2_18573->v; invoke(t35247, NM(159), SITE(22691), nullptr, uint32_t(0)); });
(void)({ const Value t35248 = c2_18573->v; ({ const Value t35249[] = {X_19569->v, Value((num(y_19570->v) - ((8.0 * q2_19608) * m3_19568)))}; invoke(t35248, NM(166), SITE(22692), t35249, uint32_t(2)); }); });
(void)({ const Value t35250 = c2_18573->v; ({ const Value t35251[] = {add(X_19569->v, Value(((6.5 * q2_19608) * m3_19568))), Value((num(y_19570->v) - ((13.0 * q2_19608) * m3_19568)))}; invoke(t35250, NM(165), SITE(22693), t35251, uint32_t(2)); }); });
(void)({ const Value t35252 = c2_18573->v; ({ const Value t35253[] = {add(X_19569->v, Value(((13.0 * q2_19608) * m3_19568))), Value((num(y_19570->v) - ((8.0 * q2_19608) * m3_19568)))}; invoke(t35252, NM(165), SITE(22694), t35253, uint32_t(2)); }); });
(void)f2071(c2_18573);
(void)({ const Value t35254 = win4_19601; ({ const Value t35255[] = {listed({Value((5.0 * q2_19608)), Value((4.0 * q2_19608))})}; invoke(t35254, NM(2), SITE(22695), t35255, uint32_t(1)); }); });
}
}
(void)({ const Value t35256 = win4_19601; ({ const Value t35257[] = {Value(function(w2073, "", 2, {Value(m3_19568), lit6_19578, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X_19569), 0), Value(reinterpret_cast<uint64_t>(y_19570), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), r_19571, Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(haze2_19572), i_19567}, 2))}; invoke(t35256, NM(21), SITE(22696), t35257, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_19613 = 1.5;
(void)({ const Value t35258 = soil_19576; set(c2_18573->v, NM(25), t35258, SITE(22697)); t35258; });
(void)({ const Value t35259 = c2_18573->v; invoke(t35259, NM(159), SITE(22698), nullptr, uint32_t(0)); });
(void)({ const Value t35260 = c2_18573->v; ({ const Value t35261[] = {Value((num(X_19569->v) - (95.0 * m3_19568))), add(y_19570->v, Value(4.0))}; invoke(t35260, NM(166), SITE(22699), t35261, uint32_t(2)); }); });
(void)({ const Value t35262 = c2_18573->v; ({ const Value t35263[] = {Value((num(X_19569->v) - (45.0 * m3_19568))), Value((num(y_19570->v) - (22.0 * m3_19568))), Value((num(X_19569->v) - (34.0 * m3_19568))), Value((num(y_19570->v) - (26.0 * m3_19568)))}; invoke(t35262, NM(212), SITE(22700), t35263, uint32_t(4)); }); });
(void)({ const Value t35264 = c2_18573->v; ({ const Value t35265[] = {add(X_19569->v, Value((40.0 * m3_19568))), Value((num(y_19570->v) - (26.0 * m3_19568)))}; invoke(t35264, NM(165), SITE(22701), t35265, uint32_t(2)); }); });
(void)({ const Value t35266 = c2_18573->v; ({ const Value t35267[] = {add(X_19569->v, Value((60.0 * m3_19568))), Value((num(y_19570->v) - (18.0 * m3_19568))), add(X_19569->v, Value((105.0 * m3_19568))), add(y_19570->v, Value(4.0))}; invoke(t35266, NM(212), SITE(22702), t35267, uint32_t(4)); }); });
(void)f2071(c2_18573);
(void)(y_19570->v = Value((num(y_19570->v) - (25.0 * m3_19568))));
(void)({ Value t35275 = c2_18573->v; ({ const Value t35274 = ({ const Value t35268[] = {({ const Value t35269[] = {({ const Value t35270[] = {({ Value t35273 = get(i_19567, NM(108), SITE(22703)); f2236(t35273, ({ const Value t35271 = L3_18630->v; ({ const Value t35272[] = {get(MATS_18659, NM(1426), SITE(22704))}; invoke(t35271, NM(267), SITE(22705), t35272, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); }), get(L3_18630->v, NM(78), SITE(22706)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22707))))))}; call(G.mixc2_1629, undefined, t35270, uint32_t(3)); }), G.WARM8_1701, Value((0.16 * num(flood__19579)))}; call(G.mixc2_1629, undefined, t35269, uint32_t(3)); })}; call(G.css2_1628, undefined, t35268, uint32_t(1)); }); set(t35275, NM(25), t35274, SITE(22708)); t35274; }); });
(void)({ const Value t35276 = c2_18573->v; invoke(t35276, NM(159), SITE(22709), nullptr, uint32_t(0)); });
for (Walk t35277(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t35277.next();) { const Value t35278 = listOf(t35277.now()); Value a2_19614 = element(t35278, 0.0); Value b_19615 = element(t35278, 1.0); Value W8_19616 = element(t35278, 2.0);
(void)({ double t35279 = ((num(a2_19614) * q2_19613) * 0.8); double t35280 = ((num(W8_19616) * q2_19613) * 0.8); f2070(Value(t35279), Value(0.0), Value(t35280), Value(((num(b_19615) * q2_19613) * 0.8)), c2_18573, X_19569, m3_19568, y_19570); });
}
(void)f2071(c2_18573);
(void)({ Value t35282 = c2_18573->v; ({ const Value t35281 = f2067(G.ROOF_1708, undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35282, NM(25), t35281, SITE(22710)); t35281; }); });
(void)({ const Value t35283 = c2_18573->v; invoke(t35283, NM(159), SITE(22711), nullptr, uint32_t(0)); });
(void)({ const Value t35284 = c2_18573->v; ({ const Value t35285[] = {Value((num(X_19569->v) - ((34.5 * 1.2) * m3_19568))), Value((num(y_19570->v) - ((22.0 * 1.2) * m3_19568)))}; invoke(t35284, NM(166), SITE(22712), t35285, uint32_t(2)); }); });
(void)({ const Value t35286 = c2_18573->v; ({ const Value t35287[] = {Value((num(X_19569->v) - ((29.5 * 1.2) * m3_19568))), Value((num(y_19570->v) - ((32.0 * 1.2) * m3_19568)))}; invoke(t35286, NM(165), SITE(22713), t35287, uint32_t(2)); }); });
(void)({ const Value t35288 = c2_18573->v; ({ const Value t35289[] = {Value((num(X_19569->v) - ((24.5 * 1.2) * m3_19568))), Value((num(y_19570->v) - ((22.0 * 1.2) * m3_19568)))}; invoke(t35288, NM(165), SITE(22714), t35289, uint32_t(2)); }); });
(void)f2071(c2_18573);
(void)({ const Value t35290 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t35291[] = {Value(function(w2074, "", 2, {lit6_19578, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X_19569), 0), Value(m3_19568), Value(reinterpret_cast<uint64_t>(y_19570), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), r_19571, Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(haze2_19572), i_19567}, 2))}; invoke(t35290, NM(21), SITE(22715), t35291, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_19620 = (3.0 + double(i32((num(f2066(Value(1.0), undefined, i_19567)) * 5.0)) | i32(0.0))); Value wind_19621 = get(here3_18601->v, NM(319), SITE(22716));
{ double j_19622 = 0.0;
for (; (j_19622 < n3_19620); (j_19622 = (j_19622 + 1.0))) {
{
double zz_19623 = ({ Value t35293 = get(i_19567, NM(108), SITE(22717)); (num(t35293) * (1.0 + (0.35 * num(f2066(Value(2.0), Value(j_19622), i_19567))))); }); double mm_19624 = (num(f3_18594->v) / num(add(Value(zz_19623), dz_18586->v))); Value gx_19625 = f2216(({ Value t35295 = ({ Value t35294 = get(i_19567, NM(77), SITE(22718)); add(t35294, Value(((j_19622 - (n3_19620 / 2.0)) * 430.0))); }); add(t35295, Value((num(f2066(Value(3.0), Value(j_19622), i_19567)) * 160.0))); }), Value(zz_19623), carX_18604, s2_18596, f3_18594, dz_18586); double gy_19626 = (less(get(i_19567, NM(108), SITE(22721)), Value(4500.0), 1) ? f2217(Value(0.0), Value(zz_19623), yh_18606, H0_18603, f3_18594, dz_18586) : f2217(({ const Value t35296 = land_18591->v; ({ const Value t35297[] = {({ Value t35298 = get(i_19567, NM(77), SITE(22719)); add(t35298, Value(((j_19622 - (n3_19620 / 2.0)) * 430.0))); }), Value(zz_19623)}; invoke(t35296, NM(53), SITE(22720), t35297, uint32_t(2)); }); }), Value(zz_19623), yh_18606, H0_18603, f3_18594, dz_18586)); double hub2_19627 = ((105.0 + (25.0 * num(f2066(Value(4.0), undefined, i_19567)))) * mm_19624); double R3_19628 = ((56.0 + (10.0 * num(f2066(Value(4.0), undefined, i_19567)))) * mm_19624); double a2_19629 = ({ double t35302 = ({ Value t35300 = f2215(TX(1789), Value((num(({ const Value t35299[] = {wind_19621, Value(3.0), Value(11.0)}; call(G.clamp4_222, undefined, t35299, uint32_t(3)); })) * 0.115)), gone__18589); (num(t35300) * (0.9 + (0.2 * num(f2066(Value(6.0), Value(j_19622), i_19567))))); }); (t35302 + ({ Value t35301 = f2066(Value(5.0), Value(j_19622), i_19567); (num(t35301) * G.TAU33_1691); })); });
if ((less(gx_19625, Value((num(get(box10_18574, NM(7), SITE(22722))) - 60.0)), 0) || less(gx_19625, add(right_18608->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t35307 = c2_18573->v; ({ const Value t35306 = ({ const Value t35303[] = {({ const Value t35304[] = {({ const Value t35305[] = {get(L3_18630->v, NM(48), SITE(22723)), G.WHITE8_1702, Value(0.12)}; call(G.mixc2_1629, undefined, t35305, uint32_t(3)); }), get(L3_18630->v, NM(274), SITE(22724)), Value(f2234(Value(zz_19623), st4_18576, here3_18601))}; call(G.mixc2_1629, undefined, t35304, uint32_t(3)); }), Value(0.95)}; call(G.css2_1628, undefined, t35303, uint32_t(2)); }); set(t35307, NM(158), t35306, SITE(22725)); t35306; }); });
(void)({ Value t35310 = c2_18573->v; ({ const Value t35309 = ({ const Value t35308[] = {Value((3.4 * mm_19624)), Value(0.9), Value(1.8)}; call(G.clamp4_222, undefined, t35308, uint32_t(3)); }); set(t35310, NM(162), t35309, SITE(22726)); t35309; }); });
(void)({ const Value t35311 = c2_18573->v; invoke(t35311, NM(159), SITE(22727), nullptr, uint32_t(0)); });
(void)({ const Value t35312 = c2_18573->v; ({ const Value t35313[] = {gx_19625, Value((gy_19626 + 2.0))}; invoke(t35312, NM(166), SITE(22728), t35313, uint32_t(2)); }); });
(void)({ const Value t35314 = c2_18573->v; ({ const Value t35315[] = {gx_19625, Value((gy_19626 - hub2_19627))}; invoke(t35314, NM(165), SITE(22729), t35315, uint32_t(2)); }); });
(void)({ const Value t35316 = c2_18573->v; invoke(t35316, NM(163), SITE(22730), nullptr, uint32_t(0)); });
(void)({ Value t35319 = c2_18573->v; ({ const Value t35318 = ({ const Value t35317[] = {Value((2.0 * mm_19624)), Value(0.7), Value(1.3)}; call(G.clamp4_222, undefined, t35317, uint32_t(3)); }); set(t35319, NM(162), t35318, SITE(22731)); t35318; }); });
(void)({ const Value t35320 = c2_18573->v; invoke(t35320, NM(159), SITE(22732), nullptr, uint32_t(0)); });
{ double b_19630 = 0.0;
for (; (b_19630 < 3.0); (b_19630 = (b_19630 + 1.0))) {
{
(void)({ const Value t35322 = c2_18573->v; ({ const Value t35323[] = {gx_19625, Value((gy_19626 - hub2_19627))}; invoke(t35322, NM(166), SITE(22733), t35323, uint32_t(2)); }); });
(void)({ const Value t35324 = c2_18573->v; ({ const Value t35325[] = {add(gx_19625, Value((std::sin((a2_19629 + (({ double t35326 = b_19630; (t35326 * G.TAU33_1691); }) / 3.0))) * R3_19628))), Value(((gy_19626 - hub2_19627) - (std::cos((a2_19629 + (({ double t35327 = b_19630; (t35327 * G.TAU33_1691); }) / 3.0))) * R3_19628)))}; invoke(t35324, NM(165), SITE(22734), t35325, uint32_t(2)); }); });
}
} }
(void)({ const Value t35328 = c2_18573->v; invoke(t35328, NM(163), SITE(22735), nullptr, uint32_t(0)); });
(void)(X_19569->v = gx_19625);
(void)(y_19570->v = Value(gy_19626));
if (less(get(L3_18630->v, NM(203), SITE(22736)), Value(0.02), 1)) {
{
(void)({ Value t35332 = c2_18573->v; ({ const Value t35331 = ({ const Value t35329[] = {G.RED7_1703, Value(({ double t35330 = (num(get(L3_18630->v, NM(203), SITE(22737))) * blink2_19582); (t35330 * (0.95 - (0.5 * f2234(Value(zz_19623), st4_18576, here3_18601)))); }))}; call(G.css2_1628, undefined, t35329, uint32_t(2)); }); set(t35332, NM(25), t35331, SITE(22738)); t35331; }); });
(void)({ const Value t35333 = c2_18573->v; ({ const Value t35334[] = {Value((num(gx_19625) - 1.0)), Value(((gy_19626 - hub2_19627) - 1.0)), Value(2.2), Value(2.2)}; invoke(t35333, NM(44), SITE(22739), t35334, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T5_19631 = (150.0 + (90.0 * num(f2066(Value(1.0), undefined, i_19567))));
(void)({ const Value t35335 = c2_18573->v; invoke(t35335, NM(159), SITE(22740), nullptr, uint32_t(0)); });
(void)({ const Value t35336 = c2_18573->v; ({ const Value t35337[] = {Value((num(X_19569->v) - (1.4 * m3_19568))), add(y_19570->v, Value(2.0))}; invoke(t35336, NM(166), SITE(22741), t35337, uint32_t(2)); }); });
(void)({ const Value t35338 = c2_18573->v; ({ const Value t35339[] = {X_19569->v, Value((num(y_19570->v) - (T5_19631 * m3_19568)))}; invoke(t35338, NM(165), SITE(22742), t35339, uint32_t(2)); }); });
(void)({ const Value t35340 = c2_18573->v; ({ const Value t35341[] = {add(X_19569->v, Value((1.4 * m3_19568))), add(y_19570->v, Value(2.0))}; invoke(t35340, NM(165), SITE(22743), t35341, uint32_t(2)); }); });
(void)({ const Value t35342 = c2_18573->v; ({ const Value t35343[] = {X_19569->v, Value((num(y_19570->v) - ((T5_19631 * 0.9) * m3_19568)))}; invoke(t35342, NM(166), SITE(22744), t35343, uint32_t(2)); }); });
(void)({ const Value t35344 = c2_18573->v; ({ const Value t35345[] = {Value((num(X_19569->v) - ((T5_19631 * 0.4) * m3_19568))), y_19570->v}; invoke(t35344, NM(165), SITE(22745), t35345, uint32_t(2)); }); });
(void)({ const Value t35346 = c2_18573->v; ({ const Value t35347[] = {X_19569->v, Value((num(y_19570->v) - ((T5_19631 * 0.9) * m3_19568)))}; invoke(t35346, NM(166), SITE(22746), t35347, uint32_t(2)); }); });
(void)({ const Value t35348 = c2_18573->v; ({ const Value t35349[] = {add(X_19569->v, Value(((T5_19631 * 0.4) * m3_19568))), y_19570->v}; invoke(t35348, NM(165), SITE(22747), t35349, uint32_t(2)); }); });
(void)({ const Value t35350 = c2_18573->v; invoke(t35350, NM(31), SITE(22748), nullptr, uint32_t(0)); });
(void)({ const double t35351 = 0.55; set(c2_18573->v, NM(45), Value(t35351), SITE(22749)); t35351; });
(void)({ const Value t35352 = c2_18573->v; invoke(t35352, NM(163), SITE(22750), nullptr, uint32_t(0)); });
(void)({ const Value t35353 = c2_18573->v; invoke(t35353, NM(38), SITE(22751), nullptr, uint32_t(0)); });
(void)({ const Value t35354 = c2_18573->v; invoke(t35354, NM(159), SITE(22752), nullptr, uint32_t(0)); });
(void)({ const Value t35355 = c2_18573->v; ({ const Value t35356[] = {X_19569->v, y_19570->v}; invoke(t35355, NM(166), SITE(22753), t35356, uint32_t(2)); }); });
(void)({ const Value t35357 = c2_18573->v; ({ const Value t35358[] = {X_19569->v, Value((num(y_19570->v) - (T5_19631 * m3_19568)))}; invoke(t35357, NM(165), SITE(22754), t35358, uint32_t(2)); }); });
(void)({ const Value t35359 = c2_18573->v; invoke(t35359, NM(163), SITE(22755), nullptr, uint32_t(0)); });
(void)f2072(Value(0.0), Value(T5_19631), Value(blink2_19582), L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
(void)f2072(Value(0.0), Value((T5_19631 * 0.66)), undefined, L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
(void)f2072(Value(0.0), Value((T5_19631 * 0.33)), undefined, L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
break;
}
}
case 6: {
{
(void)({ const Value t35360 = c2_18573->v; invoke(t35360, NM(159), SITE(22756), nullptr, uint32_t(0)); });
{ double j_19632 = 0.0;
for (; (j_19632 < 5.0); (j_19632 = (j_19632 + 1.0))) {
(void)f2070(Value((j_19632 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_18573, X_19569, m3_19568, y_19570);
} }
(void)f2070(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2070(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2071(c2_18573);
(void)({ Value t35363 = c2_18573->v; ({ const Value t35362 = f2069(Value(0.8), undefined, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35363, NM(25), t35362, SITE(22757)); t35362; }); });
(void)({ const Value t35364 = c2_18573->v; ({ const Value t35365[] = {add(X_19569->v, Value((50.0 * m3_19568))), Value((num(y_19570->v) - (5.0 * m3_19568))), Value(1.6), Value(1.4)}; invoke(t35364, NM(44), SITE(22758), t35365, uint32_t(4)); }); });
(void)f2072(Value(15.0), Value(33.0), undefined, L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
break;
}
}
case 7: {
{
(void)({ const Value t35366 = c2_18573->v; invoke(t35366, NM(159), SITE(22759), nullptr, uint32_t(0)); });
(void)({ const Value t35367 = c2_18573->v; ({ const Value t35368[] = {Value((num(X_19569->v) - (6.0 * m3_19568))), add(y_19570->v, Value(2.0))}; invoke(t35367, NM(166), SITE(22760), t35368, uint32_t(2)); }); });
(void)({ const Value t35369 = c2_18573->v; ({ const Value t35370[] = {Value((num(X_19569->v) - (4.5 * m3_19568))), Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35369, NM(165), SITE(22761), t35370, uint32_t(2)); }); });
(void)({ const Value t35371 = c2_18573->v; ({ const Value t35372[] = {add(X_19569->v, Value((6.0 * m3_19568))), add(y_19570->v, Value(2.0))}; invoke(t35371, NM(166), SITE(22762), t35372, uint32_t(2)); }); });
(void)({ const Value t35373 = c2_18573->v; ({ const Value t35374[] = {add(X_19569->v, Value((4.5 * m3_19568))), Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35373, NM(165), SITE(22763), t35374, uint32_t(2)); }); });
(void)({ const Value t35375 = c2_18573->v; ({ const Value t35376[] = {X_19569->v, add(y_19570->v, Value(2.0))}; invoke(t35375, NM(166), SITE(22764), t35376, uint32_t(2)); }); });
(void)({ const Value t35377 = c2_18573->v; ({ const Value t35378[] = {X_19569->v, Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35377, NM(165), SITE(22765), t35378, uint32_t(2)); }); });
(void)({ const Value t35379 = c2_18573->v; ({ const Value t35380[] = {Value((num(X_19569->v) - (5.4 * m3_19568))), Value((num(y_19570->v) - (9.0 * m3_19568)))}; invoke(t35379, NM(166), SITE(22766), t35380, uint32_t(2)); }); });
(void)({ const Value t35381 = c2_18573->v; ({ const Value t35382[] = {add(X_19569->v, Value((5.4 * m3_19568))), Value((num(y_19570->v) - (9.0 * m3_19568)))}; invoke(t35381, NM(165), SITE(22767), t35382, uint32_t(2)); }); });
(void)({ const Value t35383 = c2_18573->v; invoke(t35383, NM(163), SITE(22768), nullptr, uint32_t(0)); });
(void)({ const Value t35384 = c2_18573->v; invoke(t35384, NM(159), SITE(22769), nullptr, uint32_t(0)); });
(void)({ const Value t35385 = c2_18573->v; ({ const Value t35386[] = {Value((num(X_19569->v) - (7.0 * m3_19568))), Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35385, NM(166), SITE(22770), t35386, uint32_t(2)); }); });
(void)({ const Value t35387 = c2_18573->v; ({ const Value t35388[] = {Value((num(X_19569->v) - (7.0 * m3_19568))), Value((num(y_19570->v) - (33.0 * m3_19568)))}; invoke(t35387, NM(165), SITE(22771), t35388, uint32_t(2)); }); });
(void)({ const Value t35389 = c2_18573->v; ({ const Value t35390[] = {X_19569->v, Value((num(y_19570->v) - (38.0 * m3_19568)))}; invoke(t35389, NM(165), SITE(22772), t35390, uint32_t(2)); }); });
(void)({ const Value t35391 = c2_18573->v; ({ const Value t35392[] = {add(X_19569->v, Value((7.0 * m3_19568))), Value((num(y_19570->v) - (33.0 * m3_19568)))}; invoke(t35391, NM(165), SITE(22773), t35392, uint32_t(2)); }); });
(void)({ const Value t35393 = c2_18573->v; ({ const Value t35394[] = {add(X_19569->v, Value((7.0 * m3_19568))), Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35393, NM(165), SITE(22774), t35394, uint32_t(2)); }); });
(void)({ const Value t35395 = c2_18573->v; ({ const Value t35396[] = {X_19569->v, Value((num(y_19570->v) - (20.0 * m3_19568))), Value((num(X_19569->v) - (7.0 * m3_19568))), Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35395, NM(212), SITE(22775), t35396, uint32_t(4)); }); });
(void)f2071(c2_18573);
(void)f2072(Value(0.0), Value(39.0), undefined, L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
break;
}
}
case 8: {
{
const Value t35397 = f63(i_19567, time_18588->v); needObject(t35397); Value X03_19633 = get(t35397, NM(7), SITE(22776)); Value dir_19634 = get(t35397, NM(114), SITE(22777)); Value n3_19635 = get(t35397, NM(115), SITE(22778)); double L1_19636 = 26.0;
{ double j_19637 = 0.0;
for (; less(Value(j_19637), n3_19635, 0); (j_19637 = (j_19637 + 1.0))) {
{
double wx_19638 = (num(X03_19633) - ((num(dir_19634) * j_19637) * (L1_19636 + 1.0))); double q2_19639 = (1.0 - num(({ const Value t35399[] = {Value(std::fabs((wx_19638 - num(get(i_19567, NM(77), SITE(22779)))))), Value(2500.0), Value(2900.0)}; call(G.ease_225, undefined, t35399, uint32_t(3)); }))); Value xa_19640 = f2216(Value(wx_19638), get(i_19567, NM(108), SITE(22780)), carX_18604, s2_18596, f3_18594, dz_18586); double W8_19641 = (L1_19636 * m3_19568);
if ((((q2_19639 <= 0.0) || less(xa_19640, Value((num(get(box10_18574, NM(7), SITE(22781))) - W8_19641)), 0)) || less(xa_19640, add(right_18608->v, Value(W8_19641)), 1))) {
continue;
}
double yy_19642 = (({ Value t35402 = ({ const Value t35400 = land_18591->v; ({ const Value t35401[] = {Value(wx_19638), get(i_19567, NM(108), SITE(22782))}; invoke(t35400, NM(53), SITE(22783), t35401, uint32_t(2)); }); }); f2217(t35402, get(i_19567, NM(108), SITE(22784)), yh_18606, H0_18603, f3_18594, dz_18586); }) - (2.2 * m3_19568)); double hh_19643 = (3.7 * m3_19568);
(void)({ const double t35403 = q2_19639; set(c2_18573->v, NM(45), Value(t35403), SITE(22785)); t35403; });
(void)({ const Value t35404 = col_19575; set(c2_18573->v, NM(25), t35404, SITE(22786)); t35404; });
(void)({ const Value t35405 = line9_19577; set(c2_18573->v, NM(158), t35405, SITE(22787)); t35405; });
(void)({ const Value t35406 = c2_18573->v; invoke(t35406, NM(159), SITE(22788), nullptr, uint32_t(0)); });
if (truthy(j_19637)) {
(void)({ const Value t35407 = c2_18573->v; ({ const Value t35408[] = {Value((num(xa_19640) - (W8_19641 / 2.0))), Value((yy_19642 - hh_19643)), Value(W8_19641), Value(hh_19643)}; invoke(t35407, NM(214), SITE(22789), t35408, uint32_t(4)); }); });
} else {
{
(void)({ const Value t35409 = c2_18573->v; ({ const Value t35410[] = {Value((num(xa_19640) - ((num(dir_19634) * W8_19641) / 2.0))), Value(yy_19642)}; invoke(t35409, NM(166), SITE(22790), t35410, uint32_t(2)); }); });
(void)({ const Value t35411 = c2_18573->v; ({ const Value t35412[] = {Value((num(xa_19640) - ((num(dir_19634) * W8_19641) / 2.0))), Value((yy_19642 - hh_19643))}; invoke(t35411, NM(165), SITE(22791), t35412, uint32_t(2)); }); });
(void)({ const Value t35413 = c2_18573->v; ({ const Value t35414[] = {add(xa_19640, Value(((num(dir_19634) * W8_19641) * 0.28))), Value((yy_19642 - hh_19643))}; invoke(t35413, NM(165), SITE(22792), t35414, uint32_t(2)); }); });
(void)({ const Value t35415 = c2_18573->v; ({ const Value t35416[] = {add(xa_19640, Value(((num(dir_19634) * W8_19641) / 2.0))), Value((yy_19642 - (hh_19643 * 0.25)))}; invoke(t35415, NM(165), SITE(22793), t35416, uint32_t(2)); }); });
(void)({ const Value t35417 = c2_18573->v; ({ const Value t35418[] = {add(xa_19640, Value(((num(dir_19634) * W8_19641) / 2.0))), Value(yy_19642)}; invoke(t35417, NM(165), SITE(22794), t35418, uint32_t(2)); }); });
(void)({ const Value t35419 = c2_18573->v; invoke(t35419, NM(164), SITE(22795), nullptr, uint32_t(0)); });
}
}
(void)f2071(c2_18573);
double wins2_19644 = Jmax(3.0, Jmin(8.0, double(i32((W8_19641 / 3.4)) | i32(0.0))));
(void)({ Value t35424 = c2_18573->v; ({ const Value t35423 = ({ const Value t35420[] = {({ const Value t35421[] = {get(L3_18630->v, NM(274), SITE(22796)), G.WARM8_1701, ({ const Value t35422[] = {get(L3_18630->v, NM(203), SITE(22797)), Value(0.15), Value(0.8)}; call(G.ease_225, undefined, t35422, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t35421, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L3_18630->v, NM(203), SITE(22798))))))}; call(G.css2_1628, undefined, t35420, uint32_t(2)); }); set(t35424, NM(25), t35423, SITE(22799)); t35423; }); });
{ double e_19645 = 0.0;
for (; (e_19645 < wins2_19644); (e_19645 = (e_19645 + 1.0))) {
(void)({ const Value t35426 = c2_18573->v; ({ const Value t35427[] = {Value(({ double t35429 = (num(xa_19640) - (W8_19641 * 0.42)); (t35429 + ({ double t35428 = (((e_19645 * W8_19641) * 0.84) / wins2_19644); (t35428 * (truthy(j_19637) ? 1.0 : 0.7)); })); })), Value((yy_19642 - (hh_19643 * 0.72))), Value((((W8_19641 * 0.84) / wins2_19644) * 0.6)), Value(Jmax(1.0, (hh_19643 * 0.3)))}; invoke(t35426, NM(44), SITE(22800), t35427, uint32_t(4)); }); });
} }
if (!truthy(j_19637)) {
{
(void)({ Value t35432 = c2_18573->v; ({ const Value t35431 = ({ const Value t35430[] = {G.LAMP2_1704, Value((0.4 + (0.5 * num(get(L3_18630->v, NM(203), SITE(22801))))))}; call(G.css2_1628, undefined, t35430, uint32_t(2)); }); set(t35432, NM(25), t35431, SITE(22802)); t35431; }); });
(void)({ const Value t35433 = c2_18573->v; ({ const Value t35434[] = {Value((num(add(xa_19640, Value(((num(dir_19634) * W8_19641) / 2.0)))) - 1.0)), Value((yy_19642 - 1.6)), Value(2.0), Value(1.6)}; invoke(t35433, NM(44), SITE(22803), t35434, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t35435 = 1.0; set(c2_18573->v, NM(45), Value(t35435), SITE(22804)); t35435; });
break;
}
}
case 9: {
{
double float2_19646 = ({ double t35438 = (1.0 - num(({ const Value t35436[] = {get(L3_18630->v, NM(203), SITE(22805)), Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t35436, uint32_t(3)); }))); (t35438 * (1.0 - num(({ const Value t35437[] = {get(here3_18601->v, NM(103), SITE(22806)), Value(0.05), Value(0.14)}; call(G.ease_225, undefined, t35437, uint32_t(3)); })))); });
if ((float2_19646 <= 0.0)) {
break;
}
(void)({ const double t35439 = float2_19646; set(c2_18573->v, NM(45), Value(t35439), SITE(22807)); t35439; });
double Y02_19647 = ({ double t35442 = ({ Value t35440 = y_19570->v; (num(t35440) - ((90.0 + (120.0 * num(f2066(Value(1.0), undefined, i_19567)))) * m3_19568)); }); (t35442 - (std::sin(num(({ double t35441 = (num(time_18588->v) * 0.07); add(Value(t35441), get(i_19567, NM(106), SITE(22808))); }))) * 6.0)); }); Value x12_19648 = ({ Value t35444 = X_19569->v; add(t35444, Value(((140.0 * std::sin(num(({ double t35443 = (num(time_18588->v) * 0.009); add(Value(t35443), get(i_19567, NM(106), SITE(22809))); })))) * m3_19568))); }); double R3_19649 = ((9.5 * m3_19568) * 1.4);
(void)({ const Value t35445 = c2_18573->v; invoke(t35445, NM(159), SITE(22810), nullptr, uint32_t(0)); });
(void)({ const Value t35446 = c2_18573->v; ({ const Value t35447[] = {x12_19648, Value(Y02_19647), Value(R3_19649), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t35446, NM(175), SITE(22811), t35447, uint32_t(5)); }); });
(void)({ const Value t35448 = c2_18573->v; ({ const Value t35449[] = {add(x12_19648, Value((R3_19649 * 0.5))), Value((Y02_19647 + (R3_19649 * 1.1))), add(x12_19648, Value((R3_19649 * 0.16))), Value((Y02_19647 + (R3_19649 * 1.45)))}; invoke(t35448, NM(212), SITE(22812), t35449, uint32_t(4)); }); });
(void)({ const Value t35450 = c2_18573->v; ({ const Value t35451[] = {Value((num(x12_19648) - (R3_19649 * 0.16))), Value((Y02_19647 + (R3_19649 * 1.45)))}; invoke(t35450, NM(165), SITE(22813), t35451, uint32_t(2)); }); });
(void)({ const Value t35452 = c2_18573->v; ({ const Value t35453[] = {Value((num(x12_19648) - (R3_19649 * 0.5))), Value((Y02_19647 + (R3_19649 * 1.1))), Value((num(x12_19648) - (R3_19649 * 0.93))), Value((Y02_19647 + (R3_19649 * 0.36)))}; invoke(t35452, NM(212), SITE(22814), t35453, uint32_t(4)); }); });
(void)f2071(c2_18573);
(void)({ const Value t35454 = c2_18573->v; invoke(t35454, NM(159), SITE(22815), nullptr, uint32_t(0)); });
(void)({ const Value t35455 = c2_18573->v; ({ const Value t35456[] = {x12_19648, Value(Y02_19647), Value((R3_19649 * 0.42)), Value(R3_19649), Value(0.0), Value(0.0), Value(G.TAU33_1691)}; invoke(t35455, NM(160), SITE(22816), t35456, uint32_t(7)); }); });
(void)({ Value t35458 = c2_18573->v; ({ const Value t35457 = f2067(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35458, NM(25), t35457, SITE(22817)); t35457; }); });
(void)({ const Value t35459 = c2_18573->v; invoke(t35459, NM(161), SITE(22818), nullptr, uint32_t(0)); });
(void)({ const Value t35460 = c2_18573->v; ({ const Value t35461[] = {x12_19648, Value((Y02_19647 - R3_19649))}; invoke(t35460, NM(166), SITE(22819), t35461, uint32_t(2)); }); });
(void)({ const Value t35462 = c2_18573->v; ({ const Value t35463[] = {x12_19648, Value((Y02_19647 + (R3_19649 * 1.4)))}; invoke(t35462, NM(165), SITE(22820), t35463, uint32_t(2)); }); });
(void)({ const Value t35464 = c2_18573->v; ({ const Value t35465[] = {Value((num(x12_19648) - 1.4)), Value((Y02_19647 + (R3_19649 * 1.75))), Value(2.8), Value(2.0)}; invoke(t35464, NM(214), SITE(22821), t35465, uint32_t(4)); }); });
(void)({ const Value t35466 = c2_18573->v; invoke(t35466, NM(163), SITE(22822), nullptr, uint32_t(0)); });
(void)({ const double t35467 = 1.0; set(c2_18573->v, NM(45), Value(t35467), SITE(22823)); t35467; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_19567, NM(85), SITE(22824)), TX(1784))) {
{
(void)({ const Value t35468 = c2_18573->v; invoke(t35468, NM(159), SITE(22825), nullptr, uint32_t(0)); });
(void)f2070(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2070(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2070(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2071(c2_18573);
for (Walk t35469(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t35469.next();) { const Value t35470 = listOf(t35469.now()); Value a2_19653 = element(t35470, 0.0); Value T5_19654 = element(t35470, 1.0);
{
(void)({ const Value t35471 = col_19575; set(c2_18573->v, NM(25), t35471, SITE(22826)); t35471; });
(void)({ const Value t35472 = c2_18573->v; invoke(t35472, NM(159), SITE(22827), nullptr, uint32_t(0)); });
(void)({ const Value t35473 = c2_18573->v; ({ const Value t35474[] = {({ Value t35475 = X_19569->v; add(t35475, Value(((num(a2_19653) - 2.8) * m3_19568))); }), y_19570->v}; invoke(t35473, NM(166), SITE(22828), t35474, uint32_t(2)); }); });
(void)({ const Value t35476 = c2_18573->v; ({ const Value t35477[] = {({ Value t35478 = X_19569->v; add(t35478, Value(((num(a2_19653) - 1.7) * m3_19568))); }), Value(({ Value t35479 = y_19570->v; (num(t35479) - (num(T5_19654) * m3_19568)); }))}; invoke(t35476, NM(165), SITE(22829), t35477, uint32_t(2)); }); });
(void)({ const Value t35480 = c2_18573->v; ({ const Value t35481[] = {({ Value t35482 = X_19569->v; add(t35482, Value((num(add(a2_19653, Value(1.7))) * m3_19568))); }), Value(({ Value t35483 = y_19570->v; (num(t35483) - (num(T5_19654) * m3_19568)); }))}; invoke(t35480, NM(165), SITE(22830), t35481, uint32_t(2)); }); });
(void)({ const Value t35484 = c2_18573->v; ({ const Value t35485[] = {({ Value t35486 = X_19569->v; add(t35486, Value((num(add(a2_19653, Value(2.8))) * m3_19568))); }), y_19570->v}; invoke(t35484, NM(165), SITE(22831), t35485, uint32_t(2)); }); });
(void)f2071(c2_18573);
{ double e_19655 = 0.0;
for (; (e_19655 < 14.0); (e_19655 = (e_19655 + 1.0))) {
{
Value u_19656 = f58(time_18588->v, 0.05, e_19655, Value(14.0), undefined);
(void)({ Value t35495 = c2_18573->v; Value t35496 = ({ Value t35490 = ({ Value t35488 = X_19569->v; add(t35488, Value((num(a2_19653) * m3_19568))); }); add(t35490, Value(({ double t35489 = (num(u_19656) * 46.0); (t35489 * Jsign((num(get(here3_18601->v, NM(319), SITE(22832))) - 0.0))); }))); }); double t35497 = (({ double t35492 = ({ Value t35491 = y_19570->v; (num(t35491) - (num(T5_19654) * m3_19568)); }); (t35492 - (num(u_19656) * 13.0)); }) - 1.0); double t35498 = (1.6 + (num(u_19656) * 7.0)); Value t35499 = ({ const Value t35493[] = {get(L3_18630->v, NM(274), SITE(22833)), G.WHITE8_1702, Value(0.3)}; call(G.mixc2_1629, undefined, t35493, uint32_t(3)); }); double t35500 = ({ double t35494 = (0.55 * (1.0 - num(u_19656))); (t35494 * Jmin(1.0, ((num(u_19656) * 9.0) + 0.4))); }); f66(t35495, t35496, Value(t35497), t35498, t35499, Value(t35500), Value(e_19655)); });
}
} }
(void)f2072(a2_19653, T5_19654, undefined, L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
}
}
{ double e_19657 = 0.0;
for (; (e_19657 < 12.0); (e_19657 = (e_19657 + 1.0)), (void)({ Value t35502 = c2_18573->v; ({ const Value t35501 = f2069(Value((0.8 * (truthy(Jmod(e_19657, 3.0)) ? 1.0 : 0.8))), undefined, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35502, NM(25), t35501, SITE(22834)); t35501; }); })) {
(void)({ const Value t35504 = c2_18573->v; ({ const Value t35505[] = {({ Value t35506 = X_19569->v; add(t35506, Value((((-55.0) + (e_19657 * 9.0)) * m3_19568))); }), Value(({ Value t35507 = y_19570->v; (num(t35507) - ((6.0 + (8.0 * num(f2066(Value(3.0), Value(e_19657), i_19567)))) * m3_19568)); })), Value(1.4), Value(1.2)}; invoke(t35504, NM(44), SITE(22835), t35505, uint32_t(4)); }); });
} }
break;
}
}
double n3_19650 = 22.0; Value q2_19651 = f2237(Value(0.17), Value(m3_19568), undefined, st4_18576, f3_18594); Value win4_19652 = Value(array());
(void)({ const Value t35508 = c2_18573->v; invoke(t35508, NM(159), SITE(22836), nullptr, uint32_t(0)); });
{ double j_19658 = 0.0;
for (; (j_19658 < n3_19650); (j_19658 = (j_19658 + 1.0))) {
{
double a2_19659 = ({ double t35510 = ((j_19658 - (n3_19650 / 2.0)) * 46.0); (t35510 + (num(f2066(Value(1.0), Value(j_19658), i_19567)) * 24.0)); }); double mid5_19660 = (1.0 - (std::fabs((j_19658 - (n3_19650 / 2.0))) / (n3_19650 / 2.0))); double hh_19661 = (({ double t35511 = (14.0 + (26.0 * num(f2066(Value(2.0), Value(j_19658), i_19567)))); (t35511 + (((90.0 * mid5_19660) * mid5_19660) * num(f2066(Value(3.0), Value(j_19658), i_19567)))); }) * num(q2_19651)); double W8_19662 = ((22.0 + (26.0 * num(f2066(Value(4.0), Value(j_19658), i_19567)))) * num(q2_19651));
(void)f2070(Value(a2_19659), Value(0.0), Value(W8_19662), Value(hh_19661), c2_18573, X_19569, m3_19568, y_19570);
{ double e_19663 = 0.0;
for (; (e_19663 < 9.0); (e_19663 = (e_19663 + 1.0))) {
if (less(({ double t35513 = (20.0 + e_19663); f2066(Value(t35513), Value(j_19658), i_19567); }), Value(0.55), 0)) {
(void)({ const Value t35514 = win4_19652; ({ const Value t35515[] = {listed({Value(((a2_19659 + ((W8_19662 * num(({ double t35516 = (30.0 + e_19663); f2066(Value(t35516), Value(j_19658), i_19567); }))) * 0.85)) + 2.0)), Value((hh_19661 * (0.12 + (0.8 * num(({ double t35517 = (40.0 + e_19663); f2066(Value(t35517), Value(j_19658), i_19567); }))))))})}; invoke(t35514, NM(2), SITE(22837), t35515, uint32_t(1)); }); });
}
} }
if ((hh_19661 > (85.0 * num(q2_19651)))) {
(void)f2072(Value((a2_19659 + (W8_19662 / 2.0))), Value((hh_19661 + 2.0)), Value(0.9), L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
}
(void)({ const Value t35518 = col_19575; set(c2_18573->v, NM(25), t35518, SITE(22838)); t35518; });
}
} }
(void)f2071(c2_18573);
{ double e_19664 = 0.0;
for (; (e_19664 < 5.0); (e_19664 = (e_19664 + 1.0))) {
{
(void)({ Value t35524 = c2_18573->v; ({ const Value t35523 = ({ const Value t35520[] = {G.WARM8_1701, Value(((({ Value t35522 = ({ const Value t35521[] = {get(L3_18630->v, NM(352), SITE(22839)), Value(((e_19664 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1664, undefined, t35521, uint32_t(5)); }); (num(t35522) * (less(hour_18648->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_19572))) * 0.8))}; call(G.css2_1628, undefined, t35520, uint32_t(2)); }); set(t35524, NM(25), t35523, SITE(22840)); t35523; }); });
{ double j_19665 = e_19664;
for (; ({ double t35526 = j_19665; less(Value(t35526), lengthOf(win4_19652, SITE(22841)), 0); }); (void)(j_19665 = (j_19665 + 5.0))) {
(void)({ const Value t35527 = c2_18573->v; ({ const Value t35528[] = {({ Value t35529 = X_19569->v; add(t35529, Value((num(element(element(win4_19652, j_19665), 0.0)) * m3_19568))); }), Value(({ Value t35530 = y_19570->v; (num(t35530) - (num(element(element(win4_19652, j_19665), 1.0)) * m3_19568)); })), Value(1.1), Value(1.1)}; invoke(t35527, NM(44), SITE(22842), t35528, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_19666 = ({ Value t35531 = y_19570->v; Jmin(num(t35531), f2217(Value(6.0), get(i_19567, NM(108), SITE(22843)), yh_18606, H0_18603, f3_18594, dz_18586)); }); double T5_19667 = 34.0; Value tw_19668 = X_19569->v; double ty_19669 = gy_19666;
(void)(y_19570->v = Value(gy_19666));
(void)({ const Value t35532 = soil_19576; set(c2_18573->v, NM(25), t35532, SITE(22844)); t35532; });
(void)({ const Value t35533 = c2_18573->v; invoke(t35533, NM(159), SITE(22845), nullptr, uint32_t(0)); });
(void)({ const Value t35534 = c2_18573->v; ({ const Value t35535[] = {Value((num(X_19569->v) - (95.0 * m3_19568))), add(y_19570->v, Value((7.0 * m3_19568)))}; invoke(t35534, NM(166), SITE(22846), t35535, uint32_t(2)); }); });
(void)({ const Value t35536 = c2_18573->v; ({ const Value t35537[] = {Value((num(X_19569->v) - (40.0 * m3_19568))), Value((num(y_19570->v) - (1.0 * m3_19568))), X_19569->v, y_19570->v}; invoke(t35536, NM(212), SITE(22847), t35537, uint32_t(4)); }); });
(void)({ const Value t35538 = c2_18573->v; ({ const Value t35539[] = {add(X_19569->v, Value((60.0 * m3_19568))), y_19570->v, add(X_19569->v, Value((120.0 * m3_19568))), add(y_19570->v, Value((7.0 * m3_19568)))}; invoke(t35538, NM(212), SITE(22848), t35539, uint32_t(4)); }); });
(void)f2071(c2_18573);
(void)({ const Value t35540 = col_19575; set(c2_18573->v, NM(25), t35540, SITE(22849)); t35540; });
(void)({ const Value t35541 = c2_18573->v; invoke(t35541, NM(159), SITE(22850), nullptr, uint32_t(0)); });
(void)({ const Value t35542 = c2_18573->v; ({ const Value t35543[] = {Value((num(X_19569->v) - (3.6 * m3_19568))), y_19570->v}; invoke(t35542, NM(166), SITE(22851), t35543, uint32_t(2)); }); });
(void)({ const Value t35544 = c2_18573->v; ({ const Value t35545[] = {Value((num(X_19569->v) - (2.2 * m3_19568))), Value((num(y_19570->v) - (T5_19667 * m3_19568)))}; invoke(t35544, NM(165), SITE(22852), t35545, uint32_t(2)); }); });
(void)({ const Value t35546 = c2_18573->v; ({ const Value t35547[] = {add(X_19569->v, Value((2.2 * m3_19568))), Value((num(y_19570->v) - (T5_19667 * m3_19568)))}; invoke(t35546, NM(165), SITE(22853), t35547, uint32_t(2)); }); });
(void)({ const Value t35548 = c2_18573->v; ({ const Value t35549[] = {add(X_19569->v, Value((3.6 * m3_19568))), y_19570->v}; invoke(t35548, NM(165), SITE(22854), t35549, uint32_t(2)); }); });
(void)f2071(c2_18573);
(void)({ Value t35551 = c2_18573->v; ({ const Value t35550 = f2067(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35551, NM(25), t35550, SITE(22855)); t35550; }); });
(void)({ const Value t35552 = c2_18573->v; invoke(t35552, NM(159), SITE(22856), nullptr, uint32_t(0)); });
for (Walk t35553(listed({Value(0.24), Value(0.62)})); t35553.next();) { Value u_19670 = t35553.now();
{
double a2_19671 = (3.6 - (1.4 * num(u_19670))); double b_19672 = (3.6 - (1.4 * num(add(u_19670, Value(0.19)))));
(void)({ const Value t35554 = c2_18573->v; ({ const Value t35555[] = {Value((num(X_19569->v) - (a2_19671 * m3_19568))), Value(({ Value t35556 = y_19570->v; (num(t35556) - ((T5_19667 * num(u_19670)) * m3_19568)); }))}; invoke(t35554, NM(166), SITE(22857), t35555, uint32_t(2)); }); });
(void)({ const Value t35557 = c2_18573->v; ({ const Value t35558[] = {Value((num(X_19569->v) - (b_19672 * m3_19568))), Value(({ Value t35559 = y_19570->v; (num(t35559) - ((T5_19667 * num(add(u_19670, Value(0.19)))) * m3_19568)); }))}; invoke(t35557, NM(165), SITE(22858), t35558, uint32_t(2)); }); });
(void)({ const Value t35560 = c2_18573->v; ({ const Value t35561[] = {add(X_19569->v, Value((b_19672 * m3_19568))), Value(({ Value t35562 = y_19570->v; (num(t35562) - ((T5_19667 * num(add(u_19670, Value(0.19)))) * m3_19568)); }))}; invoke(t35560, NM(165), SITE(22859), t35561, uint32_t(2)); }); });
(void)({ const Value t35563 = c2_18573->v; ({ const Value t35564[] = {add(X_19569->v, Value((a2_19671 * m3_19568))), Value(({ Value t35565 = y_19570->v; (num(t35565) - ((T5_19667 * num(u_19670)) * m3_19568)); }))}; invoke(t35563, NM(165), SITE(22860), t35564, uint32_t(2)); }); });
}
}
(void)({ const Value t35566 = c2_18573->v; invoke(t35566, NM(161), SITE(22861), nullptr, uint32_t(0)); });
(void)({ const Value t35567 = c2_18573->v; invoke(t35567, NM(159), SITE(22862), nullptr, uint32_t(0)); });
(void)f2070(Value((-1.8)), Value(T5_19667), Value(3.6), Value(3.6), c2_18573, X_19569, m3_19568, y_19570);
(void)f2070(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2071(c2_18573);
if (less(get(L3_18630->v, NM(203), SITE(22863)), Value(0.02), 1)) {
{
Value a2_19673 = ({ double t35568 = ((num(time_18588->v) * G.TAU33_1691) / 10.0); add(Value(t35568), get(i_19567, NM(106), SITE(22864))); }); double A4_19674 = ({ Value t35570 = ({ const Value t35569[] = {get(L3_18630->v, NM(352), SITE(22865)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1664, undefined, t35569, uint32_t(5)); }); (num(t35570) * (1.0 - (0.3 * num(get(here3_18601->v, NM(186), SITE(22866)))))); });
for (Walk t35571(listed({Value(0.0), Value(M_PI)})); t35571.next();) { Value q2_19676 = t35571.now();
{
double reach7_19677 = std::cos(num(add(a2_19673, q2_19676))); double len3_19678 = (((190.0 * std::fabs(reach7_19677)) * num(k_18593->v)) / 6.0); double to_19679 = std::sin(num(add(a2_19673, q2_19676)));
Value gg_19680 = ({ const Value t35572 = c2_18573->v; ({ const Value t35573[] = {tw_19668, Value(0.0), add(tw_19668, Value((Jsign(reach7_19677) * Jmax(8.0, len3_19678)))), Value(0.0)}; invoke(t35572, NM(265), SITE(22867), t35573, uint32_t(4)); }); });
(void)({ const Value t35574 = gg_19680; ({ const Value t35575[] = {Value(0.0), ({ const Value t35576[] = {G.LAMP2_1704, Value(((A4_19674 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_18601->v, NM(184), SITE(22868))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_19679)))))}; call(G.css2_1628, undefined, t35576, uint32_t(2)); })}; invoke(t35574, NM(43), SITE(22869), t35575, uint32_t(2)); }); });
(void)({ const Value t35577 = gg_19680; ({ const Value t35578[] = {Value(1.0), ({ const Value t35579[] = {G.LAMP2_1704, Value(0.0)}; call(G.css2_1628, undefined, t35579, uint32_t(2)); })}; invoke(t35577, NM(43), SITE(22870), t35578, uint32_t(2)); }); });
(void)({ const Value t35580 = gg_19680; set(c2_18573->v, NM(25), t35580, SITE(22871)); t35580; });
(void)({ const Value t35581 = c2_18573->v; invoke(t35581, NM(159), SITE(22872), nullptr, uint32_t(0)); });
(void)({ const Value t35582 = c2_18573->v; ({ const Value t35583[] = {tw_19668, Value((ty_19669 - ((T5_19667 + 1.8) * m3_19568)))}; invoke(t35582, NM(166), SITE(22873), t35583, uint32_t(2)); }); });
(void)({ const Value t35584 = c2_18573->v; ({ const Value t35585[] = {add(tw_19668, Value((Jsign(reach7_19677) * len3_19678))), Value((((ty_19669 - ((T5_19667 + 1.8) * m3_19568)) - 5.0) - (to_19679 * 3.0)))}; invoke(t35584, NM(165), SITE(22874), t35585, uint32_t(2)); }); });
(void)({ const Value t35586 = c2_18573->v; ({ const Value t35587[] = {add(tw_19668, Value((Jsign(reach7_19677) * len3_19678))), Value((((ty_19669 - ((T5_19667 + 1.8) * m3_19568)) + 5.0) - (to_19679 * 3.0)))}; invoke(t35586, NM(165), SITE(22875), t35587, uint32_t(2)); }); });
(void)({ const Value t35588 = c2_18573->v; invoke(t35588, NM(161), SITE(22876), nullptr, uint32_t(0)); });
}
}
double flash4_19675 = (Jpow(Jmax(0.0, std::sin(num(a2_19673))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_19673)))), 24.0));
(void)({ Value t35591 = c2_18573->v; ({ const Value t35590 = ({ const Value t35589[] = {G.LAMP2_1704, Value((A4_19674 * (0.45 + (0.55 * flash4_19675))))}; call(G.css2_1628, undefined, t35589, uint32_t(2)); }); set(t35591, NM(25), t35590, SITE(22877)); t35590; }); });
(void)({ const Value t35592 = c2_18573->v; invoke(t35592, NM(159), SITE(22878), nullptr, uint32_t(0)); });
(void)({ const Value t35593 = c2_18573->v; ({ const Value t35594[] = {tw_19668, Value((ty_19669 - ((T5_19667 + 1.8) * m3_19568))), Value((1.4 + (2.4 * flash4_19675))), Value(0.0), Value(G.TAU33_1691)}; invoke(t35593, NM(175), SITE(22879), t35594, uint32_t(5)); }); });
(void)({ const Value t35595 = c2_18573->v; invoke(t35595, NM(161), SITE(22880), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_19681 = ((less(f2066(Value(1.0), undefined, i_19567), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_19682 = ({ Value t35597 = ({ Value t35596 = get(i_19567, NM(77), SITE(22881)); add(t35596, Value(((Jmod(num(time_18588->v), 3600.0) * u_19681) * 0.5))); }); f2216(t35597, get(i_19567, NM(108), SITE(22882)), carX_18604, s2_18596, f3_18594, dz_18586); }); double W8_19683 = Jmax((210.0 * m3_19568), 13.0); double y02_19684 = f2217(Value(0.0), get(i_19567, NM(108), SITE(22883)), yh_18606, H0_18603, f3_18594, dz_18586); double d_19685 = Jsign(u_19681); double q2_19686 = (W8_19683 / 210.0);
if (less(Value(y02_19684), bot_18607->v, 1)) {
break;
}
(void)(X_19569->v = x12_19682);
(void)({ const Value t35598 = c2_18573->v; invoke(t35598, NM(159), SITE(22884), nullptr, uint32_t(0)); });
(void)({ const Value t35599 = c2_18573->v; ({ const Value t35600[] = {Value((num(X_19569->v) - ((d_19685 * W8_19683) / 2.0))), Value(y02_19684)}; invoke(t35599, NM(166), SITE(22885), t35600, uint32_t(2)); }); });
(void)({ const Value t35601 = c2_18573->v; ({ const Value t35602[] = {Value((num(X_19569->v) - ((d_19685 * W8_19683) * 0.53))), Value((y02_19684 - (14.0 * q2_19686)))}; invoke(t35601, NM(165), SITE(22886), t35602, uint32_t(2)); }); });
(void)({ const Value t35603 = c2_18573->v; ({ const Value t35604[] = {add(X_19569->v, Value(((d_19685 * W8_19683) * 0.56))), Value((y02_19684 - (16.0 * q2_19686)))}; invoke(t35603, NM(165), SITE(22887), t35604, uint32_t(2)); }); });
(void)({ const Value t35605 = c2_18573->v; ({ const Value t35606[] = {add(X_19569->v, Value(((d_19685 * W8_19683) / 2.0))), Value(y02_19684)}; invoke(t35605, NM(165), SITE(22888), t35606, uint32_t(2)); }); });
(void)({ const Value t35607 = c2_18573->v; invoke(t35607, NM(164), SITE(22889), nullptr, uint32_t(0)); });
(void)f2071(c2_18573);
(void)({ Value t35609 = c2_18573->v; ({ const Value t35608 = f2067(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35609, NM(25), t35608, SITE(22890)); t35608; }); });
(void)({ const Value t35610 = c2_18573->v; invoke(t35610, NM(159), SITE(22891), nullptr, uint32_t(0)); });
(void)({ const Value t35611 = c2_18573->v; ({ const Value t35612[] = {Value(({ double t35613 = (num(X_19569->v) - ((d_19685 * W8_19683) * 0.47)); Jmin(t35613, (num(X_19569->v) - ((d_19685 * W8_19683) * 0.36))); })), Value((y02_19684 - (38.0 * q2_19686))), Value((W8_19683 * 0.11)), Value((24.0 * q2_19686))}; invoke(t35611, NM(214), SITE(22892), t35612, uint32_t(4)); }); });
if (less(f2066(Value(2.0), undefined, i_19567), Value(0.6), 0)) {
{ double e_19687 = 0.0;
for (; (e_19687 < 6.0); (e_19687 = (e_19687 + 1.0))) {
(void)({ const Value t35615 = c2_18573->v; ({ const Value t35616[] = {Value((num(({ Value t35617 = X_19569->v; add(t35617, Value(((d_19685 * W8_19683) * ((-0.3) + (e_19687 * 0.125))))); })) - (W8_19683 * 0.05))), Value((y02_19684 - ((22.0 + (9.0 * num(f2066(Value(3.0), Value(e_19687), i_19567)))) * q2_19686))), Value((W8_19683 * 0.1)), Value(((8.0 + (9.0 * num(f2066(Value(3.0), Value(e_19687), i_19567)))) * q2_19686))}; invoke(t35615, NM(214), SITE(22893), t35616, uint32_t(4)); }); });
} }
}
(void)f2071(c2_18573);
(void)({ Value t35619 = c2_18573->v; ({ const Value t35618 = f2069(Value(0.9), undefined, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35619, NM(25), t35618, SITE(22894)); t35618; }); });
(void)({ const Value t35620 = c2_18573->v; ({ const Value t35621[] = {Value((num(X_19569->v) - ((d_19685 * W8_19683) * 0.43))), Value((y02_19684 - (33.0 * q2_19686))), Value(1.4), Value(1.2)}; invoke(t35620, NM(44), SITE(22895), t35621, uint32_t(4)); }); });
(void)({ Value t35624 = c2_18573->v; ({ const Value t35623 = ({ const Value t35622[] = {G.WHITE8_1702, Value((num(get(L3_18630->v, NM(326), SITE(22896))) * 0.8))}; call(G.css2_1628, undefined, t35622, uint32_t(2)); }); set(t35624, NM(25), t35623, SITE(22897)); t35623; }); });
(void)({ const Value t35625 = c2_18573->v; ({ const Value t35626[] = {add(X_19569->v, Value(((d_19685 * W8_19683) * 0.46))), Value((y02_19684 - (30.0 * q2_19686))), Value(1.2), Value(1.2)}; invoke(t35625, NM(44), SITE(22898), t35626, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_19570->v = Value(f2217(Value(3.0), get(i_19567, NM(108), SITE(22899)), yh_18606, H0_18603, f3_18594, dz_18586)));
(void)({ const double t35627 = Jmax(1.0, (1.5 * m3_19568)); set(c2_18573->v, NM(162), Value(t35627), SITE(22900)); t35627; });
(void)({ Value t35629 = c2_18573->v; ({ const Value t35628 = f2067(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35629, NM(158), t35628, SITE(22901)); t35628; }); });
(void)({ const Value t35630 = c2_18573->v; invoke(t35630, NM(159), SITE(22902), nullptr, uint32_t(0)); });
(void)f2070(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2071(c2_18573);
for (Walk t35631(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t35631.next();) { Value a2_19688 = t35631.now();
{
double up6_19689 = (less(f2066(Value(1.0), add(a2_19688, Value(200.0)), i_19567), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t35632 = c2_18573->v; invoke(t35632, NM(159), SITE(22903), nullptr, uint32_t(0)); });
(void)({ const Value t35633 = c2_18573->v; ({ const Value t35634[] = {({ Value t35635 = X_19569->v; add(t35635, Value(((num(a2_19688) - 9.0) * m3_19568))); }), y_19570->v}; invoke(t35633, NM(166), SITE(22904), t35634, uint32_t(2)); }); });
(void)({ const Value t35636 = c2_18573->v; ({ const Value t35637[] = {({ Value t35638 = X_19569->v; add(t35638, Value(((num(a2_19688) - 7.0) * m3_19568))); }), Value((num(y_19570->v) - (42.0 * m3_19568)))}; invoke(t35636, NM(165), SITE(22905), t35637, uint32_t(2)); }); });
(void)({ const Value t35639 = c2_18573->v; ({ const Value t35640[] = {({ Value t35641 = X_19569->v; add(t35641, Value((num(add(a2_19688, Value(9.0))) * m3_19568))); }), Value((num(y_19570->v) - (42.0 * m3_19568)))}; invoke(t35639, NM(165), SITE(22906), t35640, uint32_t(2)); }); });
(void)({ const Value t35642 = c2_18573->v; ({ const Value t35643[] = {({ Value t35644 = X_19569->v; add(t35644, Value((num(add(a2_19688, Value(11.0))) * m3_19568))); }), y_19570->v}; invoke(t35642, NM(165), SITE(22907), t35643, uint32_t(2)); }); });
(void)({ const Value t35645 = c2_18573->v; ({ const Value t35646[] = {({ Value t35647 = X_19569->v; add(t35647, Value(((num(a2_19688) - 30.0) * m3_19568))); }), Value((num(y_19570->v) - (42.0 * m3_19568)))}; invoke(t35645, NM(166), SITE(22908), t35646, uint32_t(2)); }); });
(void)({ const Value t35648 = c2_18573->v; ({ const Value t35649[] = {({ Value t35650 = X_19569->v; add(t35650, Value((num(add(a2_19688, Value(9.0))) * m3_19568))); }), Value((num(y_19570->v) - (42.0 * m3_19568)))}; invoke(t35648, NM(165), SITE(22909), t35649, uint32_t(2)); }); });
(void)({ const Value t35651 = c2_18573->v; ({ const Value t35652[] = {({ Value t35653 = X_19569->v; add(t35653, Value((num(add(a2_19688, Value((truthy(up6_19689) ? 26.0 : 58.0)))) * m3_19568))); }), Value((num(y_19570->v) - ((truthy(up6_19689) ? 88.0 : 42.0) * m3_19568)))}; invoke(t35651, NM(165), SITE(22910), t35652, uint32_t(2)); }); });
(void)({ const Value t35654 = c2_18573->v; ({ const Value t35655[] = {({ Value t35656 = X_19569->v; add(t35656, Value((num(add(a2_19688, Value(1.0))) * m3_19568))); }), Value((num(y_19570->v) - (42.0 * m3_19568)))}; invoke(t35654, NM(166), SITE(22911), t35655, uint32_t(2)); }); });
(void)({ const Value t35657 = c2_18573->v; ({ const Value t35658[] = {({ Value t35659 = X_19569->v; add(t35659, Value((num(add(a2_19688, Value(3.0))) * m3_19568))); }), Value((num(y_19570->v) - (62.0 * m3_19568)))}; invoke(t35657, NM(165), SITE(22912), t35658, uint32_t(2)); }); });
(void)({ const Value t35660 = c2_18573->v; ({ const Value t35661[] = {({ Value t35662 = X_19569->v; add(t35662, Value((num(add(a2_19688, Value((truthy(up6_19689) ? 20.0 : 40.0)))) * m3_19568))); }), Value((num(y_19570->v) - ((truthy(up6_19689) ? 72.0 : 42.0) * m3_19568)))}; invoke(t35660, NM(165), SITE(22913), t35661, uint32_t(2)); }); });
(void)({ const Value t35663 = c2_18573->v; invoke(t35663, NM(163), SITE(22914), nullptr, uint32_t(0)); });
(void)f2072(add(a2_19688, Value(3.0)), Value(63.0), Value(0.8), L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
}
}
(void)({ Value t35665 = c2_18573->v; ({ const Value t35664 = f2069(Value(0.85), undefined, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35665, NM(25), t35664, SITE(22915)); t35664; }); });
{ double e_19690 = 0.0;
for (; (e_19690 < 16.0); (e_19690 = (e_19690 + 1.0))) {
(void)({ const Value t35667 = c2_18573->v; ({ const Value t35668[] = {({ Value t35669 = X_19569->v; add(t35669, Value((((-150.0) + (e_19690 * 20.0)) * m3_19568))); }), Value(({ Value t35670 = y_19570->v; (num(t35670) - ((4.0 + (9.0 * num(f2066(Value(5.0), Value(e_19690), i_19567)))) * m3_19568)); })), Value(1.3), Value(1.2)}; invoke(t35667, NM(44), SITE(22916), t35668, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_19691 = listed({Value((num(X_19569->v) - (130.0 * m3_19568))), Value((num(y_19570->v) - (20.0 * m3_19568)))}); double gy_19692 = ({ Value t35673 = ({ const Value t35671 = land_18591->v; ({ const Value t35672[] = {add(get(i_19567, NM(77), SITE(22917)), Value(190.0)), get(i_19567, NM(108), SITE(22918))}; invoke(t35671, NM(53), SITE(22919), t35672, uint32_t(2)); }); }); f2217(t35673, get(i_19567, NM(108), SITE(22920)), yh_18606, H0_18603, f3_18594, dz_18586); }); Value M1_19693 = listed({add(X_19569->v, Value((190.0 * m3_19568))), Value(Jmin((gy_19692 - (46.0 * m3_19568)), (num(y_19570->v) - (60.0 * m3_19568))))}); Value M22_19694 = listed({add(X_19569->v, Value((520.0 * m3_19568))), Value((num(element(M1_19693, 1.0)) - (250.0 * m3_19568)))}); Value ga0_19696 = get(c2_18573->v, NM(45), SITE(22921));
(void)({ const Value t35674 = c2_18573->v; invoke(t35674, NM(159), SITE(22922), nullptr, uint32_t(0)); });
for (Walk t35675(listed({Value((-3.4)), Value(3.4)})); t35675.next();) { Value e_19703 = t35675.now();
{
(void)({ const Value t35676 = c2_18573->v; ({ const Value t35677[] = {({ Value t35678 = element(M1_19693, 0.0); add(t35678, Value((num(e_19703) * m3_19568))); }), Value((gy_19692 + (2.0 * m3_19568)))}; invoke(t35676, NM(166), SITE(22923), t35677, uint32_t(2)); }); });
(void)({ const Value t35679 = c2_18573->v; ({ const Value t35680[] = {add(element(M1_19693, 0.0), Value(((Jsign(num(e_19703)) * 0.9) * m3_19568))), Value((num(element(M1_19693, 1.0)) - (2.0 * m3_19568)))}; invoke(t35679, NM(165), SITE(22924), t35680, uint32_t(2)); }); });
}
}
{ double e_19704 = 0.0;
for (; (e_19704 < 5.0); (e_19704 = (e_19704 + 1.0))) {
{
double k0_19707 = (e_19704 / 5.0); double k1_19708 = ((e_19704 + 1.0) / 5.0);
(void)({ const Value t35682 = c2_18573->v; ({ const Value t35683[] = {Value(({ Value t35684 = element(M1_19693, 0.0); (num(t35684) - f2076(k0_19707, m3_19568)); })), Value(f2077(k0_19707, gy_19692, M1_19693))}; invoke(t35682, NM(166), SITE(22925), t35683, uint32_t(2)); }); });
(void)({ const Value t35685 = c2_18573->v; ({ const Value t35686[] = {({ Value t35687 = element(M1_19693, 0.0); add(t35687, Value(f2076(k1_19708, m3_19568))); }), Value(f2077(k1_19708, gy_19692, M1_19693))}; invoke(t35685, NM(165), SITE(22926), t35686, uint32_t(2)); }); });
(void)({ const Value t35688 = c2_18573->v; ({ const Value t35689[] = {({ Value t35690 = element(M1_19693, 0.0); add(t35690, Value(f2076(k0_19707, m3_19568))); }), Value(f2077(k0_19707, gy_19692, M1_19693))}; invoke(t35688, NM(166), SITE(22927), t35689, uint32_t(2)); }); });
(void)({ const Value t35691 = c2_18573->v; ({ const Value t35692[] = {Value(({ Value t35693 = element(M1_19693, 0.0); (num(t35693) - f2076(k1_19708, m3_19568)); })), Value(f2077(k1_19708, gy_19692, M1_19693))}; invoke(t35691, NM(165), SITE(22928), t35692, uint32_t(2)); }); });
}
} }
(void)({ const Value t35694 = c2_18573->v; ({ const Value t35695[] = {Value((num(element(M1_19693, 0.0)) - (4.0 * m3_19568))), element(M1_19693, 1.0)}; invoke(t35694, NM(166), SITE(22929), t35695, uint32_t(2)); }); });
(void)({ const Value t35696 = c2_18573->v; ({ const Value t35697[] = {add(element(M1_19693, 0.0), Value((4.0 * m3_19568))), element(M1_19693, 1.0)}; invoke(t35696, NM(165), SITE(22930), t35697, uint32_t(2)); }); });
(void)({ const Value t35698 = c2_18573->v; invoke(t35698, NM(163), SITE(22931), nullptr, uint32_t(0)); });
(void)({ const Value t35699 = c2_18573->v; invoke(t35699, NM(159), SITE(22932), nullptr, uint32_t(0)); });
{ double e_19711 = 0.0;
for (; (e_19711 <= 10.0); (e_19711 = (e_19711 + 1.0))) {
(void)({ const Value t35701 = c2_18573->v; ({ Arr* t35702 = array(1); spread(t35702, f2075(M0_19691, M1_19693, 12.0, (e_19711 / 10.0), m3_19568)); const Value t35702r = invoke(t35701, NM(165), SITE(22933), t35702->a, uint32_t(t35702->n)); keep(t35702); t35702r; }); });
} }
(void)({ const Value t35703 = c2_18573->v; invoke(t35703, NM(163), SITE(22934), nullptr, uint32_t(0)); });
{ double e_19712 = 0.0;
for (; (e_19712 < 12.0); (e_19712 = (e_19712 + 1.0))) {
{
(void)({ Value t35706 = c2_18573->v; ({ const double t35705 = (num(ga0_19696) * (1.0 - ((e_19712 + 0.5) / 12.0))); set(t35706, NM(45), Value(t35705), SITE(22935)); t35705; }); });
(void)({ const Value t35707 = c2_18573->v; invoke(t35707, NM(159), SITE(22936), nullptr, uint32_t(0)); });
(void)({ const Value t35708 = c2_18573->v; ({ Arr* t35709 = array(1); spread(t35709, f2075(M1_19693, M22_19694, 20.0, (e_19712 / 12.0), m3_19568)); const Value t35709r = invoke(t35708, NM(166), SITE(22937), t35709->a, uint32_t(t35709->n)); keep(t35709); t35709r; }); });
(void)({ const Value t35710 = c2_18573->v; ({ Arr* t35711 = array(1); spread(t35711, f2075(M1_19693, M22_19694, 20.0, ((e_19712 + 1.0) / 12.0), m3_19568)); const Value t35711r = invoke(t35710, NM(165), SITE(22938), t35711->a, uint32_t(t35711->n)); keep(t35711); t35711r; }); });
(void)({ const Value t35712 = c2_18573->v; invoke(t35712, NM(163), SITE(22939), nullptr, uint32_t(0)); });
}
} }
for (Walk t35713(listed({Value(0.0), Value(0.5)})); t35713.next();) { Value p_19713 = t35713.now();
{
double u_19714 = std::fabs(((Jmod(num(add(Value((num(time_18588->v) / 240.0)), p_19713)), 1.0) * 2.0) - 1.0)); const Value t35714 = listOf(((u_19714 < 0.5) ? f2075(M0_19691, M1_19693, 12.0, (u_19714 * 2.0), m3_19568) : f2075(M1_19693, M22_19694, 20.0, ((u_19714 * 2.0) - 1.0), m3_19568))); Value gx_19715 = element(t35714, 0.0); Value g1_19716 = element(t35714, 1.0);
(void)({ Value t35717 = c2_18573->v; ({ const double t35716 = (num(ga0_19696) * (1.0 - num(({ const Value t35715[] = {Value(u_19714), Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t35715, uint32_t(3)); })))); set(t35717, NM(45), Value(t35716), SITE(22940)); t35716; }); });
if (less(get(c2_18573->v, NM(45), SITE(22941)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t35718 = col_19575; set(c2_18573->v, NM(25), t35718, SITE(22942)); t35718; });
(void)({ const Value t35719 = c2_18573->v; invoke(t35719, NM(159), SITE(22943), nullptr, uint32_t(0)); });
(void)({ const Value t35720 = c2_18573->v; ({ const Value t35721[] = {gx_19715, g1_19716}; invoke(t35720, NM(166), SITE(22944), t35721, uint32_t(2)); }); });
(void)({ const Value t35722 = c2_18573->v; ({ const Value t35723[] = {gx_19715, add(g1_19716, Value(4.0))}; invoke(t35722, NM(165), SITE(22945), t35723, uint32_t(2)); }); });
(void)({ const Value t35724 = c2_18573->v; ({ const Value t35725[] = {Value((num(gx_19715) - 3.0)), add(g1_19716, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t35724, NM(214), SITE(22946), t35725, uint32_t(4)); }); });
(void)f2071(c2_18573);
(void)({ Value t35727 = c2_18573->v; ({ const Value t35726 = f2069(Value(0.9), undefined, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35727, NM(25), t35726, SITE(22947)); t35726; }); });
(void)({ const Value t35728 = c2_18573->v; ({ const Value t35729[] = {Value((num(gx_19715) - 2.0)), add(g1_19716, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t35728, NM(44), SITE(22948), t35729, uint32_t(4)); }); });
}
}
(void)({ const Value t35730 = ga0_19696; set(c2_18573->v, NM(45), t35730, SITE(22949)); t35730; });
{
double yb_19717 = (({ double t35734 = ({ Value t35733 = ({ const Value t35731 = land_18591->v; ({ const Value t35732[] = {Value((num(get(i_19567, NM(77), SITE(22950))) - 131.0)), get(i_19567, NM(108), SITE(22951))}; invoke(t35731, NM(53), SITE(22952), t35732, uint32_t(2)); }); }); f2217(t35733, get(i_19567, NM(108), SITE(22953)), yh_18606, H0_18603, f3_18594, dz_18586); }); (t35734 - num(y_19570->v)); }) + 2.0);
(void)({ const Value t35735 = c2_18573->v; invoke(t35735, NM(159), SITE(22954), nullptr, uint32_t(0)); });
(void)({ Value t35737 = c2_18573->v; ({ const Value t35736 = f2067(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35737, NM(25), t35736, SITE(22955)); t35736; }); });
(void)f2070(Value((-142.0)), Value(((-yb_19717) / m3_19568)), Value(24.0), Value((17.0 + (yb_19717 / m3_19568))), c2_18573, X_19569, m3_19568, y_19570);
(void)f2071(c2_18573);
(void)({ const Value t35738 = c2_18573->v; invoke(t35738, NM(159), SITE(22956), nullptr, uint32_t(0)); });
(void)({ const Value t35739 = c2_18573->v; ({ const Value t35740[] = {Value((num(X_19569->v) - (145.0 * m3_19568))), Value((num(y_19570->v) - (17.0 * m3_19568)))}; invoke(t35739, NM(166), SITE(22957), t35740, uint32_t(2)); }); });
(void)({ const Value t35741 = c2_18573->v; ({ const Value t35742[] = {Value((num(X_19569->v) - (139.0 * m3_19568))), Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35741, NM(165), SITE(22958), t35742, uint32_t(2)); }); });
(void)({ const Value t35743 = c2_18573->v; ({ const Value t35744[] = {Value((num(X_19569->v) - (115.0 * m3_19568))), Value((num(y_19570->v) - (21.0 * m3_19568)))}; invoke(t35743, NM(165), SITE(22959), t35744, uint32_t(2)); }); });
(void)({ const Value t35745 = c2_18573->v; ({ const Value t35746[] = {Value((num(X_19569->v) - (115.0 * m3_19568))), Value((num(y_19570->v) - (17.0 * m3_19568)))}; invoke(t35745, NM(165), SITE(22960), t35746, uint32_t(2)); }); });
(void)({ Value t35748 = c2_18573->v; ({ const Value t35747 = f2067(get(G.MAT_1707, NM(1427), SITE(22961)), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35748, NM(25), t35747, SITE(22962)); t35747; }); });
(void)f2071(c2_18573);
(void)({ Value t35750 = c2_18573->v; ({ const Value t35749 = f2069(Value(0.8), undefined, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35750, NM(25), t35749, SITE(22963)); t35749; }); });
{ double e_19718 = 0.0;
for (; (e_19718 < 4.0); (e_19718 = (e_19718 + 1.0))) {
(void)({ const Value t35752 = c2_18573->v; ({ const Value t35753[] = {Value(({ Value t35754 = X_19569->v; (num(t35754) - ((138.0 - (e_19718 * 5.0)) * m3_19568)); })), Value((num(y_19570->v) - (8.0 * m3_19568))), Value((2.6 * m3_19568)), Value((2.4 * m3_19568))}; invoke(t35752, NM(44), SITE(22964), t35753, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W8_19719 = (260.0 + (420.0 * num(f2066(Value(1.0), undefined, i_19567)))); double T5_19720 = ({ double t35755 = (150.0 + (130.0 * num(f2066(Value(2.0), undefined, i_19567)))); (t35755 * (less(f2066(Value(3.0), undefined, i_19567), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_19721 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t35756 = c2_18573->v; invoke(t35756, NM(159), SITE(22965), nullptr, uint32_t(0)); });
(void)({ const Value t35757 = l_19721; ({ const Value t35758[] = {Value(function(w2078, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X_19569), 0), Value(W8_19719), Value(m3_19568), Value(reinterpret_cast<uint64_t>(y_19570), 0), Value(T5_19720)}, 2))}; invoke(t35757, NM(21), SITE(22966), t35758, uint32_t(1)); }); });
(void)f2071(c2_18573);
(void)({ const Value t35759 = c2_18573->v; invoke(t35759, NM(31), SITE(22967), nullptr, uint32_t(0)); });
(void)({ const double t35760 = 0.4; set(c2_18573->v, NM(45), Value(t35760), SITE(22968)); t35760; });
(void)({ const Value t35761 = c2_18573->v; invoke(t35761, NM(159), SITE(22969), nullptr, uint32_t(0)); });
(void)({ const Value t35762 = c2_18573->v; ({ const Value t35763[] = {Value((num(X_19569->v) - (((0.8 * W8_19719) * 0.5) * m3_19568))), Value((num(y_19570->v) - ((0.8 * T5_19720) * m3_19568)))}; invoke(t35762, NM(166), SITE(22970), t35763, uint32_t(2)); }); });
(void)({ const Value t35764 = c2_18573->v; ({ const Value t35765[] = {add(X_19569->v, Value((((0.66 * W8_19719) * 0.5) * m3_19568))), Value((num(y_19570->v) - ((0.79 * T5_19720) * m3_19568)))}; invoke(t35764, NM(165), SITE(22971), t35765, uint32_t(2)); }); });
{ double e_19725 = 0.0;
for (; (e_19725 < 7.0); (e_19725 = (e_19725 + 1.0))) {
{
double a2_19726 = ((-0.7) + (1.3 * num(f2066(Value(5.0), Value(e_19725), i_19567))));
(void)({ const Value t35767 = c2_18573->v; ({ const Value t35768[] = {add(X_19569->v, Value((((a2_19726 * W8_19719) * 0.5) * m3_19568))), Value((num(y_19570->v) - ((0.78 * T5_19720) * m3_19568)))}; invoke(t35767, NM(166), SITE(22972), t35768, uint32_t(2)); }); });
(void)({ const Value t35769 = c2_18573->v; ({ const Value t35770[] = {add(X_19569->v, Value((((a2_19726 * W8_19719) * 0.5) * m3_19568))), Value(({ Value t35771 = y_19570->v; (num(t35771) - (((0.45 + (0.15 * num(f2066(Value(6.0), Value(e_19725), i_19567)))) * T5_19720) * m3_19568)); }))}; invoke(t35769, NM(165), SITE(22973), t35770, uint32_t(2)); }); });
}
} }
(void)({ const Value t35772 = c2_18573->v; invoke(t35772, NM(163), SITE(22974), nullptr, uint32_t(0)); });
(void)({ const Value t35773 = c2_18573->v; invoke(t35773, NM(38), SITE(22975), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_19727 = 0.0;
for (; (j_19727 < 4.0); (j_19727 = (j_19727 + 1.0))) {
{
double a2_19728 = ((j_19727 - 1.5) * 70.0); double R3_19729 = (12.5 * m3_19568);
(void)({ const Value t35775 = c2_18573->v; invoke(t35775, NM(159), SITE(22976), nullptr, uint32_t(0)); });
(void)({ const Value t35776 = c2_18573->v; ({ const Value t35777[] = {add(X_19569->v, Value(((a2_19728 - 5.0) * m3_19568))), add(y_19570->v, Value(2.0))}; invoke(t35776, NM(166), SITE(22977), t35777, uint32_t(2)); }); });
(void)({ const Value t35778 = c2_18573->v; ({ const Value t35779[] = {add(X_19569->v, Value((a2_19728 * m3_19568))), Value((num(y_19570->v) - (13.0 * m3_19568)))}; invoke(t35778, NM(165), SITE(22978), t35779, uint32_t(2)); }); });
(void)({ const Value t35780 = c2_18573->v; ({ const Value t35781[] = {add(X_19569->v, Value(((a2_19728 + 5.0) * m3_19568))), add(y_19570->v, Value(2.0))}; invoke(t35780, NM(165), SITE(22979), t35781, uint32_t(2)); }); });
(void)({ const Value t35782 = c2_18573->v; invoke(t35782, NM(163), SITE(22980), nullptr, uint32_t(0)); });
(void)({ const Value t35783 = c2_18573->v; invoke(t35783, NM(159), SITE(22981), nullptr, uint32_t(0)); });
(void)({ const Value t35784 = c2_18573->v; ({ const Value t35785[] = {add(X_19569->v, Value((a2_19728 * m3_19568))), Value((num(y_19570->v) - (17.0 * m3_19568))), Value(R3_19729), Value((R3_19729 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t35784, NM(160), SITE(22982), t35785, uint32_t(7)); }); });
(void)({ const Value t35786 = c2_18573->v; invoke(t35786, NM(164), SITE(22983), nullptr, uint32_t(0)); });
(void)f2071(c2_18573);
(void)({ const Value t35787 = c2_18573->v; invoke(t35787, NM(159), SITE(22984), nullptr, uint32_t(0)); });
(void)({ const Value t35788 = c2_18573->v; ({ const Value t35789[] = {add(X_19569->v, Value((a2_19728 * m3_19568))), Value((num(y_19570->v) - (17.0 * m3_19568)))}; invoke(t35788, NM(166), SITE(22985), t35789, uint32_t(2)); }); });
(void)({ const Value t35790 = c2_18573->v; ({ const Value t35791[] = {add(X_19569->v, Value(((a2_19728 - 7.0) * m3_19568))), Value((num(y_19570->v) - (25.0 * m3_19568)))}; invoke(t35790, NM(165), SITE(22986), t35791, uint32_t(2)); }); });
(void)({ const Value t35792 = c2_18573->v; invoke(t35792, NM(163), SITE(22987), nullptr, uint32_t(0)); });
}
} }
(void)f2072(Value((-105.0)), Value(30.0), undefined, L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t35794; t35794 = ({ const Value t35795 = get(get(world_18575, NM(78), SITE(22988)), NM(1361), SITE(22989)); if (t35795.none()) goto L35793; const Value t35796 = element(t35795, get(i_19567, NM(85), SITE(22990))); if (t35796.none()) goto L35793; ({ const Value t35797[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_19567, made(SHAPE(389), {X_19569->v, y_19570->v, Value(m3_19568), r_19571, Value(haze2_19572), mat5_19573, line9_19577, soil_19576, lit6_19578, done2_19581, red_19583, box__19580, Value(blink2_19582)})}; call(t35796, t35795, t35797, uint32_t(3)); }); }); L35793: t35794; });
}
} }
return undefined;
}
// lives 57221
Value f2086(Value q2_19769, Box* note2_18677, Box* rests_18577, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* land_18591, Box* line8_18668, Box* airy2_18670, Box* tone3_18672, Box* L3_18630, Box* c2_18573, Box* SOFT8_18633, Box* herd_18781, Box* time_18588, Box* here3_18601, Box* dust2_18782, Box* veh_18823, Box* turn5_18590, Box* white2_18624, Box* blinkOn_18783, Box* folk3_18777, Box* looks_18776, Box* RG_18587, Box* v_18583, Box* s2_18596, Box* frost_18662, Box* LEAFS2_18657, Box* stroll2_18778, Value st4_18576, Box* carX_18604, Box* yh_18606, Box* H0_18603, Box* keep4_18683, Box* big3_18676, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* lives_18773, Box* animal_18779, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* WX_18631, Box* gone__18589, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { 
Value l_19770 = (note2_18677->v = Value(array()));
{ Finally fin_36004([&] {
(void)(note2_18677->v = null);
});
{
(void)f2087(q2_19769, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
}
return l_19770;
}
Value w2086(const Call& c) { (void)c; Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_18575 = c.fn->held_()[6]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_18657 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_18576 = c.fn->held_()[30]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box10_18574 = c.fn->held_()[40]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__18589 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2086(c[0], note2_18677, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578)); }
// fill 57240
Value f2090(Value o_19788, Value a2_19789, Box* tone3_18672, Value z_19773, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(a2_19789)) a2_19789 = Value(1.0); 
return ({ const Value t36220[] = {({ const Value t36221[] = {f2236(z_19773, ({ const Value t36222 = L3_18630->v; ({ const Value t36223[] = {o_19788}; invoke(t36222, NM(267), SITE(23224), t36223, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23225)), Value((0.35 * num(get(L3_18630->v, NM(203), SITE(23226)))))}; call(G.mixc2_1629, undefined, t36221, uint32_t(3)); }), a2_19789}; call(G.css2_1628, undefined, t36220, uint32_t(2)); });
}
Value w2090(const Call& c) { (void)c; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19773 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2090(c[0], c[1], tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); }
// zf 57829
Value f2125(Value X_20037, Value world_18575) { Globals& G = *now_; 
Value q2_20038 = ({ const Value t36740 = world_18575; ({ const Value t36741[] = {X_20037}; invoke(t36740, NM(116), SITE(23542), t36741, uint32_t(1)); }); });
return ({ Value t36744 = ({ const Value t36742[] = {q2_20038}; call(G.farOf_240, undefined, t36742, uint32_t(1)); }); add(t36744, ({ const Value t36743[] = {q2_20038, Value((-1.0))}; call(G.railOff_983, undefined, t36743, uint32_t(2)); })); });
}
Value w2125(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; return Value(f2125(c[0], world_18575)); }
// tall2 57838
double f2128(Value X_20050, Value g_20040, double m3_20044) { 
return ((0.78 * num(({ const Value t36795 = g_20040; ({ const Value t36796[] = {X_20050}; invoke(t36795, NM(635), SITE(23568), t36796, uint32_t(1)); }); }))) * m3_20044);
}
// pump 58378
Value f2170(double x_20349, Value y_20350, Value a2_20351, Box* c2_18573) { Globals& G = *now_; 
(void)({ Value t37600 = c2_18573->v; ({ const Value t37599 = ({ const Value t37598[] = {G.WHITE8_1702, a2_20351}; call(G.css2_1628, undefined, t37598, uint32_t(2)); }); set(t37600, NM(25), t37599, SITE(24038)); t37599; }); });
(void)({ const Value t37601 = c2_18573->v; ({ const Value t37602[] = {Value((x_20349 - 3.0)), Value((num(y_20350) - 5.0)), Value(5.4), Value(10.0)}; invoke(t37601, NM(44), SITE(24039), t37602, uint32_t(4)); }); });
(void)({ const Value t37603 = TX(1847); set(c2_18573->v, NM(25), t37603, SITE(24040)); t37603; });
(void)({ const Value t37604 = c2_18573->v; ({ const Value t37605[] = {Value((x_20349 - 2.0)), Value((num(y_20350) - 3.8)), Value(3.4), Value(2.6)}; invoke(t37604, NM(44), SITE(24041), t37605, uint32_t(4)); }); });
(void)({ Value t37608 = c2_18573->v; ({ const Value t37607 = ({ const Value t37606[] = {G.WHITE8_1702, a2_20351}; call(G.css2_1628, undefined, t37606, uint32_t(2)); }); set(t37608, NM(158), t37607, SITE(24042)); t37607; }); });
(void)({ const double t37609 = 1.0; set(c2_18573->v, NM(162), Value(t37609), SITE(24043)); t37609; });
(void)({ const Value t37610 = c2_18573->v; invoke(t37610, NM(159), SITE(24044), nullptr, uint32_t(0)); });
(void)({ const Value t37611 = c2_18573->v; ({ const Value t37612[] = {Value((x_20349 + 2.4)), add(y_20350, Value(1.0))}; invoke(t37611, NM(166), SITE(24045), t37612, uint32_t(2)); }); });
(void)({ const Value t37613 = c2_18573->v; ({ const Value t37614[] = {Value((x_20349 + 4.0)), add(y_20350, Value(1.0))}; invoke(t37613, NM(165), SITE(24046), t37614, uint32_t(2)); }); });
(void)({ const Value t37615 = c2_18573->v; ({ const Value t37616[] = {Value((x_20349 + 4.0)), Value((num(y_20350) - 3.0))}; invoke(t37615, NM(165), SITE(24047), t37616, uint32_t(2)); }); });
(void)({ const Value t37617 = c2_18573->v; ({ const Value t37618[] = {Value((x_20349 + 3.0)), Value((num(y_20350) - 4.4))}; invoke(t37617, NM(165), SITE(24048), t37618, uint32_t(2)); }); });
(void)({ const Value t37619 = c2_18573->v; invoke(t37619, NM(163), SITE(24049), nullptr, uint32_t(0)); });
return undefined;
}
// climb 58570
double f2194(double z_20483, Box* PY_18610, Value world_18575, Value X3_20477, Value H02_20478, Box* PX_18609, Value X_20475, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586, Box* carX_18604, Box* s2_18596) { 
return ({ double t37979 = ({ double t37977 = f2217(({ const Value t37975 = world_18575; ({ const Value t37976[] = {X3_20477}; invoke(t37975, NM(40), SITE(24292), t37976, uint32_t(1)); }); }), Value(z_20483), yh_18606, H0_18603, f3_18594, dz_18586); (t37977 - f2217(H02_20478, Value(z_20483), yh_18606, H0_18603, f3_18594, dz_18586)); }); std::atan2(t37979, ({ Value t37978 = f2216(X3_20477, Value(z_20483), carX_18604, s2_18596, f3_18594, dz_18586); (num(t37978) - num(f2216(X_20475, Value(z_20483), carX_18604, s2_18596, f3_18594, dz_18586))); })); });
}
// fronts3 60800
Value f2382(Value K_21478) { Globals& G = *now_; 
(void)({ const Value t39687[] = {K_21478}; call(G.squares2_1808, undefined, t39687, uint32_t(1)); });
const Value t39688 = K_21478; needObject(t39688); Value world_21479 = get(t39688, NM(119), SITE(25419)); Value items_21480 = get(t39688, NM(197), SITE(25420)); Value f3_21481 = get(t39688, NM(181), SITE(25421)); Value dz_21482 = get(t39688, NM(285), SITE(25422)); double z_21483 = 60.0; double m3_21484 = (num(f3_21481) / num(add(Value(z_21483), dz_21482))); Value sd_21485 = get(world_21479, NM(106), SITE(25423)); double G16_21486 = 60.0; Value towns2_21487 = ({ const Value t39689 = items_21480; ({ const Value t39690[] = {Value(function(w2383, "", 1, {}, 2))}; invoke(t39689, NM(52), SITE(25424), t39690, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_21487, SITE(25425)))) {
return undefined;
}
Value looks_21488 = ({ const Value t39691 = towns2_21487; ({ const Value t39692[] = {Value(function(w2384, "", 1, {world_21479}, 2))}; invoke(t39691, NM(16), SITE(25426), t39692, uint32_t(1)); }); });
if (truthy(({ const Value t39693 = looks_21488; ({ const Value t39694[] = {Value(function(w2385, "", 1, {}, 2))}; invoke(t39693, NM(304), SITE(25427), t39694, uint32_t(1)); }); }))) {
{
if (!truthy(get(K_21478, NM(388), SITE(25428)))) {
for (Walk t39695(towns2_21487); t39695.next();) { Value t_21494 = t39695.now();
(void)f2379(K_21478, t_21494);
}
}
return ({ const Value t39696 = G.view2_559; ({ const Value t39697[] = {K_21478}; invoke(t39696, NM(1367), SITE(25429), t39697, uint32_t(1)); }); });
}
}
if (!truthy(get(K_21478, NM(388), SITE(25430)))) {
for (Walk t39698(towns2_21487); t39698.next();) { Value t_21495 = t39698.now();
(void)f2379(K_21478, t_21495);
}
}
double a2_21489 = std::floor(((({ Value t39700 = get(K_21478, NM(77), SITE(25431)); (num(t39700) - (({ Value t39699 = get(K_21478, NM(77), SITE(25432)); (num(t39699) - num(get(K_21478, NM(117), SITE(25433)))); }) * 1.4)); }) - 40.0) / G16_21486)); double b_21490 = std::ceil((num(({ Value t39702 = get(K_21478, NM(77), SITE(25434)); add(t39702, Value((({ Value t39701 = get(K_21478, NM(118), SITE(25435)); (num(t39701) - num(get(K_21478, NM(77), SITE(25436)))); }) * 1.4))); })) / G16_21486));
{ Box* g_21496 = box(Value(a2_21489));
for (bool t39703 = false;; t39703 = true) { if (t39703) { g_21496 = box(g_21496->v); (g_21496->v = Value((num(g_21496->v) + 1.0)));
 } if (!less(g_21496->v, Value(b_21490), 2)) break;
{
double A3_21497 = (num(g_21496->v) * G16_21486); Value j_21498 = ({ const Value t39704 = towns2_21487; ({ const Value t39705[] = {({ const Value t39706[] = {K_21478, Value(A3_21497), Value((A3_21497 + G16_21486))}; call(G.homeAt_310, undefined, t39706, uint32_t(3)); })}; invoke(t39704, NM(357), SITE(25437), t39705, uint32_t(1)); }); }); Value t_21499 = element(towns2_21487, j_21498); Value look7_21500 = element(looks_21488, j_21498);
if ((!truthy(t_21499) || !truthy(({ const Value t39707 = K_21478; ({ const Value t39708[] = {Value((A3_21497 + (G16_21486 / 2.0))), Value(46.0)}; invoke(t39707, NM(305), SITE(25438), t39708, uint32_t(2)); }); })))) {
continue;
}
Value ski_21502 = ({ const Value t39711 = get(({ Value t39709 = get(K_21478, NM(372), SITE(25439)); element(t39709, get(K_21478, NM(373), SITE(25440))); }), NM(1510), SITE(25441)); truthy(t39711) ? t39711 : get(({ Value t39710 = get(K_21478, NM(372), SITE(25442)); element(t39710, get(K_21478, NM(375), SITE(25443))); }), NM(1510), SITE(25444)); });
double mid5_21503 = Jround(((num(({ Value t39712 = get(t_21499, NM(77), SITE(25445)); add(t39712, get(t_21499, NM(75), SITE(25446))); })) / 2.0) / G16_21486)); bool dense_21504 = equal(look7_21500, TX(1875));
if ((!truthy(ski_21502) && equal(g_21496->v, Value(mid5_21503)))) {
continue;
}
double at14_21506 = (A3_21497 + (dense_21504 ? 0.0 : (3.0 * num(f2388(3.0, sd_21485, g_21496))))); Box* e_21507 = box(Value(0.0));
while ((at14_21506 < ((A3_21497 + G16_21486) - 7.0))) {
{
Value r_21511 = Value(function(w2389, "r", 1, {sd_21485, Value(reinterpret_cast<uint64_t>(g_21496), 0), Value(reinterpret_cast<uint64_t>(e_21507), 0)}, 2)); bool big3_21512 = equal(look7_21500, TX(1876)); double w_21513 = ({ double t39715 = ((A3_21497 + G16_21486) - at14_21506); Jmin(t39715, ({ double t39714 = (truthy(ski_21502) ? 10.0 : (big3_21512 ? 14.0 : (dense_21504 ? 7.6 : (equal(look7_21500, TX(1877)) ? 11.5 : 9.0)))); (t39714 + ({ double t39713 = ((big3_21512 && !truthy(ski_21502)) ? 8.0 : 4.6); (t39713 * num(f2389(Value(2.0), sd_21485, g_21496, e_21507))); })); })); }); Value x_21514 = ({ const Value t39716 = K_21478; ({ const Value t39717[] = {Value(at14_21506), Value(z_21483)}; invoke(t39716, NM(296), SITE(25447), t39717, uint32_t(2)); }); }); Value y_21515 = add(({ const Value t39718 = K_21478; ({ const Value t39719[] = {({ const Value t39720 = world_21479; ({ const Value t39721[] = {Value((at14_21506 + (w_21513 / 2.0)))}; invoke(t39720, NM(40), SITE(25448), t39721, uint32_t(1)); }); }), Value(z_21483)}; invoke(t39718, NM(297), SITE(25449), t39719, uint32_t(2)); }); }), Value(2.0));
if ((w_21513 < 6.4)) {
break;
}
(e_21507->v = Value((num(e_21507->v) + 1.0)));
double gap3_21516 = (dense_21504 ? (less(f2389(Value(3.0), sd_21485, g_21496, e_21507), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_21502) ? (0.9 + ({ double t39722 = (less(f2389(Value(3.0), sd_21485, g_21496, e_21507), Value(0.16), 0) ? 6.0 : 1.4); (t39722 * num(f2389(Value(4.0), sd_21485, g_21496, e_21507))); })) : (1.6 + (4.0 * num(f2389(Value(4.0), sd_21485, g_21496, e_21507)))))); Value seed2_21517 = add(Value(({ double t39723 = (num(g_21496->v) * 31.0); (t39723 + (num(e_21507->v) * 7.0)); })), sd_21485);
(void)(at14_21506 = (at14_21506 + (w_21513 + gap3_21516)));
if (truthy(({ const bool t39725 = (less(x_21514, add(get(K_21478, NM(300), SITE(25450)), Value(10.0)), 1) || ({ Value t39724 = add(x_21514, Value(((w_21513 + 4.0) * m3_21484))); less(t39724, Value((num(get(get(K_21478, NM(82), SITE(25451)), NM(7), SITE(25452))) - 10.0)), 0); })); t39725 ? Value(t39725) : f2386(((at14_21506 - gap3_21516) - (w_21513 / 2.0)), items_21480); }))) {
continue;
}

if (equal(look7_21500, TX(1877))) {
(void)({ const Value t39726[] = {K_21478, x_21514, y_21515, Value(m3_21484), made(SHAPE(417), {Value(w_21513), seed2_21517, ({ double t39727 = (num(g_21496->v) * 5.0); add(Value(t39727), e_21507->v); }), Value(less(f2389(Value(8.0), sd_21485, g_21496, e_21507), Value(0.3), 0))})}; call(G.engadin_1833, undefined, t39726, uint32_t(5)); });
} else {
if (big3_21512) {
{
(void)f231(K_21478, x_21514, y_21515, Value(m3_21484), made(SHAPE(31), {Value(w_21513), Value((2.0 + double(i32((num(f2389(Value(1.0), sd_21485, g_21496, e_21507)) * 2.6)) | i32(0.0)))), seed2_21517, Value(({ Value t39728 = f2389(Value(7.0), sd_21485, g_21496, e_21507); less(t39728, Value((truthy(ski_21502) ? 0.88 : 0.8)), 0); })), Value(less(f2389(Value(8.0), sd_21485, g_21496, e_21507), Value(0.6), 0))}));
if (less(f2389(Value(8.0), sd_21485, g_21496, e_21507), Value(0.6), 0)) {
{
Value l_21520 = get(get(G.DIALECT_613, NM(1511), SITE(25453)), NM(1512), SITE(25454)); Value t2_21521 = element(l_21520, ({ Value t39732 = ({ double t39731 = ({ Value t39730 = ({ double t39729 = (num(g_21496->v) * 6.0); add(Value(t39729), e_21507->v); }); Jmod(num(t39730), num(lengthOf(l_21520, SITE(25455)))); }); add(Value(t39731), lengthOf(l_21520, SITE(25456))); }); Jmod(num(t39732), num(lengthOf(l_21520, SITE(25457)))); }));
(void)({ const Value t39733[] = {K_21478, f2390(K_21478, x_21514, y_21515, m3_21484, r_21511), t2_21521, Value(w_21513), Value(2.5)}; call(G.sign2_1832, undefined, t39733, uint32_t(5)); });
if (truthy(({ const Value t39736 = ski_21502; !truthy(t39736) ? t39736 : ({ const Value t39734 = regex(TX(1878), ""); ({ const Value t39735[] = {t2_21521}; invoke(t39734, NM(210), SITE(25458), t39735, uint32_t(1)); }); }); }))) {
(void)({ const Value t39737[] = {K_21478, f2390(K_21478, x_21514, y_21515, m3_21484, r_21511), Value(w_21513), r_21511}; call(G.outside3_1809, undefined, t39737, uint32_t(4)); });
}
}
}
if ((less(get(get(K_21478, NM(171), SITE(25459)), NM(203), SITE(25460)), Value(0.01), 1) && less(get(K_21478, NM(332), SITE(25461)), Value(0.5), 1))) {
{
Value Q2_21522 = f2390(K_21478, x_21514, y_21515, m3_21484, r_21511);
{ double q2_21523 = 0.0;
for (; (q2_21523 <= 14.0); (q2_21523 = (q2_21523 + 1.0))) {
(void)({ const Value t39739 = Q2_21522; ({ const Value t39740[] = {Value(((w_21513 * q2_21523) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_21523 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t39739, NM(257), SITE(25462), t39740, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_21500, TX(89)) && less(f2389(Value(7.0), sd_21485, g_21496, e_21507), Value(0.45), 0))) {
{
Value Q2_21524 = f2390(K_21478, x_21514, y_21515, m3_21484, r_21511);
(void)({ const Value t39741 = Q2_21524; ({ const Value t39742[] = {Value(0.6), Value(0.9), Value((w_21513 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t39741, NM(82), SITE(25463), t39742, uint32_t(5)); }); });
for (Walk t39743(listed({Value(0.9), Value((w_21513 * 0.5)), Value((w_21513 - 1.2))})); t39743.next();) { Value u_21525 = t39743.now();
{
(void)({ const Value t39744 = Q2_21524; ({ const Value t39745[] = {Value((num(u_21525) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t39744, NM(82), SITE(25464), t39745, uint32_t(5)); }); });
(void)({ const Value t39746 = Q2_21524; ({ const Value t39747[] = {Value((num(u_21525) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t39746, NM(82), SITE(25465), t39747, uint32_t(5)); }); });
}
}
(void)({ const Value t39748 = Q2_21524; ({ const Value t39749[] = {({ const Value t39750 = global(NM(154), SITE(25466)); ({ const Value t39751[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2391, "", 2, {Value(w_21513)}, 2))}; invoke(t39750, NM(100), SITE(25467), t39751, uint32_t(2)); }); }), ({ const Value t39752 = K_21478; ({ const Value t39753[] = {G.BLACK2_395, Value(0.3)}; invoke(t39752, NM(233), SITE(25468), t39753, uint32_t(2)); }); }), Value(0.6)}; invoke(t39748, NM(246), SITE(25469), t39749, uint32_t(3)); }); });
(void)({ const Value t39754 = Q2_21524; ({ const Value t39755[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_21513 / 2.0)), Value((6.0 + (w_21513 * 0.24)))}), listed({Value(w_21513), Value(6.0)}), listed({Value((w_21513 + 0.7)), Value(6.1)}), listed({Value((w_21513 / 2.0)), Value((6.8 + (w_21513 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t39756 = Q2_21524; ({ const Value t39757[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t39756, NM(249), SITE(25470), t39757, uint32_t(1)); }); })}; invoke(t39754, NM(245), SITE(25471), t39755, uint32_t(2)); }); });
(void)({ const Value t39758 = Q2_21524; ({ const Value t39759[] = {Value((w_21513 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_21513 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_21517}; invoke(t39758, NM(254), SITE(25472), t39759, uint32_t(9)); }); });
}
} else {
if (equal(look7_21500, TX(1879))) {
(void)f231(K_21478, x_21514, y_21515, Value(m3_21484), made(SHAPE(418), {Value(w_21513), Value((1.0 + (less(f2389(Value(1.0), sd_21485, g_21496, e_21507), Value(0.5), 0) ? 1.0 : 0.0))), seed2_21517, Value(less(f2389(Value(7.0), sd_21485, g_21496, e_21507), Value(0.6), 0))}));
} else {
(void)f280(K_21478, x_21514, y_21515, m3_21484, made(SHAPE(419), {(equal(look7_21500, TX(89)) ? TX(1880) : look7_21500), Value((w_21513 - (dense_21504 ? 0.0 : 0.2))), Value((dense_21504 ? (3.0 + double(i32((num(f2389(Value(1.0), sd_21485, g_21496, e_21507)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2389(Value(1.0), sd_21485, g_21496, e_21507)) * 2.0)) | i32(0.0))))), seed2_21517, ({ double t39760 = (num(g_21496->v) * 7.0); add(Value(t39760), e_21507->v); }), ({ Value t39762 = element(made(SHAPE(420), {listed({TX(163), TX(1881), TX(163), TX(162)}), listed({TX(158), TX(1881), TX(159), TX(158)}), listed({TX(158), TX(1881)})}), look7_21500); element(t39762, double(i32(({ Value t39761 = f2389(Value(7.0), sd_21485, g_21496, e_21507); (num(t39761) * (equal(look7_21500, TX(89)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2389(Value(8.0), sd_21485, g_21496, e_21507), Value((dense_21504 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_21504 ? add(Value(1.5), f2389(Value(3.0), sd_21485, g_21496, e_21507)) : Value(0.0))}));
}
}
}
}
if (((gap3_21516 > 3.0) && less(f2389(Value(9.0), sd_21485, g_21496, e_21507), Value(0.7), 0))) {
{
Value Q2_21528 = ({ const Value t39763 = global(NM(50), SITE(25473)); ({ const Value t39764[] = {f2390(K_21478, x_21514, y_21515, m3_21484, r_21511), made(SHAPE(421), {K_21478})}; invoke(t39763, NM(427), SITE(25474), t39764, uint32_t(2)); }); });
if (equal(look7_21500, TX(1875))) {
(void)({ const Value t39765[] = {Q2_21528, Value((w_21513 + (gap3_21516 / 2.0))), Value(0.0), Value(13.0), e_21507->v}; call(G.cypress_1772, undefined, t39765, uint32_t(5)); });
} else {
if ((equal(look7_21500, TX(1877)) || big3_21512)) {
(void)({ const Value t39766 = Q2_21528; ({ const Value t39767[] = {Value((w_21513 + (gap3_21516 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2389(Value(1.0), sd_21485, g_21496, e_21507))))), TX(105), e_21507->v}; invoke(t39766, NM(261), SITE(25475), t39767, uint32_t(5)); }); });
} else {
(void)({ const Value t39768 = Q2_21528; ({ const Value t39769[] = {Value((w_21513 + (gap3_21516 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2389(Value(1.0), sd_21485, g_21496, e_21507))))), TX(82), e_21507->v}; invoke(t39768, NM(261), SITE(25476), t39769, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2382(const Call& c) { (void)c;  return Value(f2382(c[0])); }
// fill 62582
Value f2426(Value g_21788, Value col_21789, Value line8_21790, Value c2_21763) { 
(void)({ const Value t40283 = c2_21763; invoke(t40283, NM(159), SITE(25816), nullptr, uint32_t(0)); });
for (Walk t40284(g_21788); t40284.next();) { Value l_21791 = t40284.now();
(void)({ const Value t40285 = l_21791; ({ const Value t40286[] = {Value(function(w2427, "", 2, {c2_21763}, 2))}; invoke(t40285, NM(21), SITE(25817), t40286, uint32_t(1)); }); });
}
(void)({ const Value t40287 = col_21789; set(c2_21763, NM(25), t40287, SITE(25818)); t40287; });
(void)({ const Value t40288 = c2_21763; invoke(t40288, NM(161), SITE(25819), nullptr, uint32_t(0)); });
if (truthy(line8_21790)) {
{
(void)({ const Value t40289 = line8_21790; set(c2_21763, NM(158), t40289, SITE(25820)); t40289; });
(void)({ const double t40290 = 0.7; set(c2_21763, NM(162), Value(t40290), SITE(25821)); t40290; });
(void)({ const Value t40291 = c2_21763; invoke(t40291, NM(163), SITE(25822), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64417
Value w2499(const Call& c) { Globals& G = *now_; (void)c;   const double C5_22296 = num(c.fn->held_()[0]); const Value k_22290 = c.fn->held_()[1]; const Value W8_22288 = c.fn->held_()[2]; const Value H6_22289 = c.fn->held_()[3]; const Value tops2_22298 = c.fn->held_()[4];  Value K2_22338 = c[0]; Value P15_22339 = c[1]; 
return f2497(K2_22338, P15_22339, ({ const Value t41378[] = {K2_22338, Value(C5_22296)}; call(G.hue2_1976, undefined, t41378, uint32_t(2)); }), k_22290, W8_22288, H6_22289, tops2_22298);
}
// r 64451
Value f2508(Value n3_22383, Value sd_22351, Value zr_22349, Box* g_22375) { Globals& G = *now_; 
return ({ const Value t41450[] = {sd_22351, add(add(Value(1840.0), n3_22383), zr_22349), g_22375->v}; call(G.hash_226, undefined, t41450, uint32_t(3)); });
}
Value w2508(const Call& c) { (void)c; const Value sd_22351 = c.fn->held_()[0]; const Value zr_22349 = c.fn->held_()[1]; Box* g_22375 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2508(c[0], sd_22351, zr_22349, g_22375)); }
// function 64689
Value w2536(const Call& c) { (void)c;     Value b_22512 = c[0]; 
return listed({listed({Value(0.0), b_22512}), listed({Value(21.0), b_22512})});
}
// foot8 69274
Value f2579(Value K3_22849, Value P15_22850, Value q3_22851, double H6_22835, double W8_22833) { Globals& G = *now_; 
return ({ const Value t42617[] = {K3_22849, P15_22850, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_22835 * 0.7))}), listed({Value(W8_22833), Value((H6_22835 * 0.7))}), listed({Value(W8_22833), Value(0.0)})}), q3_22851, Value(0.5)}; call(G.LIT3_1980, undefined, t42617, uint32_t(5)); });
}
// jag 71807
double f2650(double q2_23315, Value K_23258, Value n3_23259, Value i0_23261) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t43708[] = {get(get(K_23258, NM(119), SITE(27847)), NM(106), SITE(27848)), add(Value(1810.0), n3_23259), add(i0_23261, Value(q2_23315))}; call(G.hash_226, undefined, t43708, uint32_t(3)); }))));
}
// function 71950
Value w2662(const Call& c) { (void)c;   const Value c2_23385 = c.fn->held_()[0]; const Value PX_23389 = c.fn->held_()[1]; const Value PY_23390 = c.fn->held_()[2]; const Value world_23391 = c.fn->held_()[3];  const Value t43899 = listOf(c[0]); Value X_23432 = element(t43899, 0.0); Value z_23433 = element(t43899, 1.0); Value i_23434 = c[1]; 
return ({ const Value t43900 = c2_23385; const Value t43901 = element(t43900, (truthy(i_23434) ? TX(102) : TX(103))); ({ const Value t43902[] = {({ const Value t43903[] = {X_23432, z_23433}; call(PX_23389, undefined, t43903, uint32_t(2)); }), f2660(X_23432, z_23433, PY_23390, world_23391)}; call(t43901, t43900, t43902, uint32_t(2)); }); });
}
// function 73460
Value w2741(const Call& c) { (void)c;   const double m3_24001 = num(c.fn->held_()[0]);  Value q2_24027 = c[0]; 
return Value(({ Value t45093 = element(q2_24027, 1.0); (num(t45093) - (num(element(q2_24027, 2.0)) * m3_24001)); }));
}
// done2 81565
Value f2892(Box* l_25420, Value c2_25407, Value base10_25417, Value css12_25408, Value col_25418, Value K_25398, Value L3_25409, Value z_25400, Value foot_2_25419, double m3_25415) { Globals& G = *now_; 
if (less(lengthOf(l_25420->v, SITE(30340)), Value(1.0), 1)) {
{
(void)({ const Value t48069 = c2_25407; invoke(t48069, NM(159), SITE(30341), nullptr, uint32_t(0)); });
(void)({ const Value t48070 = c2_25407; ({ const Value t48071[] = {Value((num(element(element(l_25420->v, 0.0), 0.0)) - 2.0)), base10_25417}; invoke(t48070, NM(166), SITE(30342), t48071, uint32_t(2)); }); });
for (Walk t48072(l_25420->v); t48072.next();) { Value p_25422 = t48072.now();
(void)({ const Value t48073 = c2_25407; ({ const Value t48074[] = {element(p_25422, 0.0), element(p_25422, 1.0)}; invoke(t48073, NM(165), SITE(30343), t48074, uint32_t(2)); }); });
}
(void)({ const Value t48075 = c2_25407; ({ const Value t48076[] = {add(element(({ const Value t48077 = l_25420->v; ({ const Value t48078[] = {Value((-1.0))}; invoke(t48077, NM(53), SITE(30344), t48078, uint32_t(1)); }); }), 0.0), Value(2.0)), base10_25417}; invoke(t48075, NM(165), SITE(30345), t48076, uint32_t(2)); }); });
(void)({ const Value t48079 = c2_25407; invoke(t48079, NM(164), SITE(30346), nullptr, uint32_t(0)); });
(void)({ const Value t48081 = ({ const Value t48080[] = {col_25418}; call(css12_25408, undefined, t48080, uint32_t(1)); }); set(c2_25407, NM(25), t48081, SITE(30347)); t48081; });
(void)({ const Value t48082 = c2_25407; invoke(t48082, NM(161), SITE(30348), nullptr, uint32_t(0)); });
(void)({ const Value t48088 = ({ const Value t48083[] = {({ const Value t48084 = K_25398; ({ const Value t48085[] = {get(K_25398, NM(48), SITE(30349)), get(L3_25409, NM(274), SITE(30350)), Value((num(({ const Value t48086 = K_25398; ({ const Value t48087[] = {z_25400}; invoke(t48086, NM(292), SITE(30351), t48087, uint32_t(1)); }); })) * 0.8))}; invoke(t48084, NM(234), SITE(30352), t48085, uint32_t(3)); }); }), Value(0.5)}; call(css12_25408, undefined, t48083, uint32_t(2)); }); set(c2_25407, NM(158), t48088, SITE(30353)); t48088; });
(void)({ const double t48089 = 0.8; set(c2_25407, NM(162), Value(t48089), SITE(30354)); t48089; });
(void)({ const Value t48090 = c2_25407; invoke(t48090, NM(163), SITE(30355), nullptr, uint32_t(0)); });
(void)({ const Value t48092 = ({ const Value t48091[] = {foot_2_25419, Value(0.8)}; call(css12_25408, undefined, t48091, uint32_t(2)); }); set(c2_25407, NM(25), t48092, SITE(30356)); t48092; });
(void)({ const Value t48093 = c2_25407; ({ const Value t48094[] = {element(element(l_25420->v, 0.0), 0.0), Value((num(base10_25417) - (0.9 * m3_25415))), Value(({ Value t48097 = element(({ const Value t48095 = l_25420->v; ({ const Value t48096[] = {Value((-1.0))}; invoke(t48095, NM(53), SITE(30357), t48096, uint32_t(1)); }); }), 0.0); (num(t48097) - num(element(element(l_25420->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_25415)))}; invoke(t48093, NM(44), SITE(30358), t48094, uint32_t(4)); }); });
(void)({ const Value t48101 = ({ const Value t48098[] = {({ const Value t48099 = K_25398; ({ const Value t48100[] = {get(L3_25409, NM(48), SITE(30359)), G.WHITE15_2468, Value((0.7 * num(get(L3_25409, NM(263), SITE(30360)))))}; invoke(t48099, NM(234), SITE(30361), t48100, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_25409, NM(263), SITE(30362))))))}; call(css12_25408, undefined, t48098, uint32_t(2)); }); set(c2_25407, NM(25), t48101, SITE(30363)); t48101; });
(void)({ const Value t48102 = c2_25407; ({ const Value t48103[] = {Value((num(element(element(l_25420->v, 0.0), 0.0)) - 2.0)), base10_25417, Value((({ Value t48106 = element(({ const Value t48104 = l_25420->v; ({ const Value t48105[] = {Value((-1.0))}; invoke(t48104, NM(53), SITE(30364), t48105, uint32_t(1)); }); }), 0.0); (num(t48106) - num(element(element(l_25420->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t48102, NM(44), SITE(30365), t48103, uint32_t(4)); }); });
}
}
(void)(l_25420->v = Value(array()));
return undefined;
}
// edge5 89022
Value f3059(double d2_26904, double n3_26892, double i0_26891, double dx_26890, Value ys_26894, Value c2_26883, double top2_26893, Value Q2_26879, Value z_26880, Value bottom2_26897, Value PX_26886) { Globals& G = *now_; 
{ double i_26905 = 0.0;
for (; (i_26905 < n3_26892); (i_26905 = (i_26905 + 1.0))) {
{
double X_26906 = ((i0_26891 + i_26905) * dx_26890); Value y_26907 = element(ys_26894, i_26905);
(void)({ const Value t51357 = c2_26883; const Value t51358 = element(t51357, (truthy(i_26905) ? TX(102) : TX(103))); ({ const Value t51359[] = {f3058(i_26905, PX_26886, i0_26891, dx_26890, z_26880), (less(y_26907, Value(top2_26893), 2) ? Value(top2_26893) : (less(({ const Value t51361 = Q2_26879; ({ const Value t51362[] = {Value(X_26906), z_26880}; invoke(t51361, NM(249), SITE(32330), t51362, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_26897 : Value((num(y_26907) - (d2_26904 * (1.0 + (0.7 * num(({ const Value t51360[] = {get(Q2_26879, NM(106), SITE(32329)), Value(7201.0), Value((X_26906 / (9.0 + (num(z_26880) * 0.04))))}; call(G.noise_227, undefined, t51360, uint32_t(3)); })))))))))}; call(t51358, t51357, t51359, uint32_t(2)); }); });
}
} }
return undefined;
}
// q2 89184
Value f3069(Value l_27020, double i_27021, Value id_27013) { 
return element(l_27020, double(i32(({ Value t51629 = f3068(i_27021, id_27013); (num(t51629) * num(lengthOf(l_27020, SITE(32500)))); })) | i32(0.0)));
}
// G16 91389
Value f3272(Value X2_28369, Value K_28356) { 
return ({ const Value t54729 = get(K_28356, NM(119), SITE(34404)); ({ const Value t54730[] = {X2_28369}; invoke(t54729, NM(40), SITE(34405), t54730, uint32_t(1)); }); });
}
// shrine2 96162
Value f3554(Value K_30399, Value P14_30400, double x_30401, double w_30402, Value o_30403) { Globals& G = *now_; if (missing(o_30403)) o_30403 = Value(object()); 
Value f3_30404 = ({ const Value t59419[] = {K_30399}; call(G.near6_2238, undefined, t59419, uint32_t(1)); }); Value s2_30405 = ({ const Value t59420 = get(o_30403, NM(77), SITE(37025)); truthy(t59420) ? t59420 : Value(1.0); }); Value red_30406 = get(o_30403, NM(1097), SITE(37026)); Value wood4_30407 = ({ const Value t59421[] = {(truthy(red_30406) ? G.VERM_2950 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_30404, undefined, t59421, uint32_t(1)); }); Value top2_30408 = ({ const Value t59422[] = {({ const Value t59425 = get(o_30403, NM(249), SITE(37027)); truthy(t59425) ? t59425 : ({ Value t59424 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3063, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t59424, ({ const Value t59423[] = {s2_30405, Value(3.0)}; call(G.mod2_3019, undefined, t59423, uint32_t(2)); })); }); })}; call(f3_30404, undefined, t59422, uint32_t(1)); }); double h4_30409 = (w_30402 * 0.3);
(void)({ const Value t59426 = P14_30400; ({ const Value t59427[] = {Value(((x_30401 - (w_30402 / 2.0)) - 0.6)), Value(0.0), Value((w_30402 + 1.2)), Value(0.8), ({ const Value t59428[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30404, undefined, t59428, uint32_t(1)); })}; invoke(t59426, NM(82), SITE(37028), t59427, uint32_t(5)); }); });
(void)({ const Value t59429 = P14_30400; ({ const Value t59430[] = {listed({listed({Value((x_30401 - (w_30402 * 0.18))), Value(0.0)}), listed({Value((x_30401 - (w_30402 * 0.16))), Value(0.8)}), listed({Value((x_30401 + (w_30402 * 0.16))), Value(0.8)}), listed({Value((x_30401 + (w_30402 * 0.18))), Value(0.0)})}), ({ const Value t59431[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_30404, undefined, t59431, uint32_t(1)); })}; invoke(t59429, NM(245), SITE(37029), t59430, uint32_t(2)); }); });
(void)({ const Value t59432[] = {K_30399, P14_30400, Value(x_30401), Value(w_30402), Value(0.8), Value(h4_30409), Value(5.0), red_30406, s2_30405}; call(G.bays_3068, undefined, t59432, uint32_t(9)); });
(void)({ const Value t59433[] = {K_30399, P14_30400, Value(x_30401), Value(w_30402), Value((h4_30409 + 0.8)), Value((w_30402 * 0.32)), top2_30408, made(SHAPE(547), {TX(158), Value((w_30402 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_2974, undefined, t59433, uint32_t(8)); });
(void)({ const Value t59434[] = {K_30399, P14_30400, Value(x_30401), Value((w_30402 * 0.52)), Value(((h4_30409 + 0.8) + (w_30402 * 0.32))), wood4_30407, Value((w_30402 * 0.07))}; call(G.chigi_2975, undefined, t59434, uint32_t(7)); });
(void)({ const Value t59435 = P14_30400; ({ const Value t59436[] = {listed({listed({Value((x_30401 - (w_30402 * 0.24))), Value((h4_30409 + 1.0))}), listed({Value((x_30401 - (w_30402 * 0.02))), Value(((h4_30409 + 1.0) + (w_30402 * 0.12)))}), listed({Value(x_30401), Value(((h4_30409 + 1.1) + (w_30402 * 0.13)))}), listed({Value((x_30401 + (w_30402 * 0.02))), Value(((h4_30409 + 1.0) + (w_30402 * 0.12)))}), listed({Value((x_30401 + (w_30402 * 0.24))), Value((h4_30409 + 1.0))})}), top2_30408}; invoke(t59435, NM(245), SITE(37030), t59436, uint32_t(2)); }); });
(void)({ const Value t59437[] = {K_30399, P14_30400, Value((x_30401 - (w_30402 * 0.2))), Value((x_30401 + (w_30402 * 0.2))), Value((h4_30409 + 0.9)), Value(0.5)}; call(G.rope_2977, undefined, t59437, uint32_t(6)); });
(void)({ const Value t59438 = P14_30400; ({ const Value t59439[] = {Value((x_30401 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t59440[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_30404, undefined, t59440, uint32_t(1)); })}; invoke(t59438, NM(82), SITE(37031), t59439, uint32_t(5)); }); });
(void)({ const Value t59441 = P14_30400; ({ const Value t59442[] = {listed({listed({listed({Value(x_30401), Value((h4_30409 + 0.8))}), listed({Value((x_30401 + (0.04 * std::sin(num(get(K_30399, NM(123), SITE(37032))))))), Value(1.8)})})}), ({ const Value t59443[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_30404, undefined, t59443, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30400, NM(235), SITE(37033))))))}; invoke(t59441, NM(246), SITE(37034), t59442, uint32_t(3)); }); });
if (!equal(get(o_30403, NM(1605), SITE(37035)), Value(false))) {
{
(void)({ const Value t59444[] = {K_30399, P14_30400, Value((x_30401 - (w_30402 * 0.62))), Value(1.0)}; call(G.komainu_3067, undefined, t59444, uint32_t(4)); });
(void)({ const Value t59445[] = {K_30399, P14_30400, Value((x_30401 + (w_30402 * 0.62))), Value((-1.0))}; call(G.komainu_3067, undefined, t59445, uint32_t(4)); });
}
}
return undefined;
}
// r 96232
Value f3562(double n3_30467, double s2_30458) { Globals& G = *now_; 
return ({ const Value t59629[] = {Value(s2_30458), Value(n3_30467), Value(65.0)}; call(G.hash_226, undefined, t59629, uint32_t(3)); });
}
// templehall 96616
Value f3585(Value K_30652, Value i_30653, Value T4_30654) { Globals& G = *now_; 
Value P14_30655 = ({ const Value t60219[] = {K_30652, T4_30654}; call(G.at6_3072, undefined, t60219, uint32_t(2)); }); Value s2_30656 = get(i_30653, NM(106), SITE(37340)); double w_30657 = (20.0 + (8.0 * num(({ const Value t60220 = T4_30654; ({ const Value t60221[] = {Value(1.0)}; invoke(t60220, NM(126), SITE(37341), t60221, uint32_t(1)); }); }))));
(void)({ const Value t60222[] = {K_30652, P14_30655, listed({listed({Value(((-w_30657) * 0.82)), Value(11.0), TX(2246)}), listed({Value((w_30657 * 0.8)), Value(10.0), TX(2293)}), listed({Value((w_30657 * 1.02)), Value(8.0), TX(2254)})}), s2_30656}; call(G.trees_3077, undefined, t60222, uint32_t(4)); });
(void)f3545(K_30652, P14_30655, 0.0, w_30657, made(SHAPE(556), {s2_30656, Value(less(({ const Value t60223 = T4_30654; ({ const Value t60224[] = {Value(2.0)}; invoke(t60223, NM(126), SITE(37342), t60224, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t60226 = listed({TX(2314), TX(2315), TX(2316), TX(2317)}); element(t60226, ({ const Value t60225[] = {s2_30656, Value(4.0)}; call(G.mod2_3019, undefined, t60225, uint32_t(2)); })); })}));
for (Walk t60227(listed({Value(((-w_30657) * 0.56)), Value((w_30657 * 0.56))})); t60227.next();) { Value a2_30659 = t60227.now();
(void)({ const Value t60228[] = {K_30652, P14_30655, a2_30659, Value(2.4)}; call(G.lantern_3066, undefined, t60228, uint32_t(4)); });
}
(void)f3586(K_30652, P14_30655, ((-w_30657) * 0.98), s2_30656);
Value t_30658 = ({ const Value t60229[] = {K_30652}; call(G.hourOf_2954, undefined, t60229, uint32_t(1)); });
if ((less(t_30658, Value(6.0), 1) && less(t_30658, Value(18.0), 0))) {
(void)({ const Value t60230[] = {K_30652, add(get(i_30653, NM(77), SITE(37343)), Value(3.0)), Value((num(get(i_30653, NM(108), SITE(37344))) - 0.4)), Value(3.0), s2_30656, Value((w_30657 * 0.6))}; call(G.crowd_3074, undefined, t60230, uint32_t(6)); });
}
return undefined;
}
Value w3585(const Call& c) { (void)c;  return Value(f3585(c[0], c[1], c[2])); }
// farm 97003
Value f3615(Value K_30942, Value P14_30943, double x_30944, Value s2_30945, Value o_30946) { Globals& G = *now_; if (missing(o_30946)) o_30946 = Value(object()); 
Value f3_30947 = ({ const Value t61153[] = {K_30942}; call(G.near6_2238, undefined, t61153, uint32_t(1)); }); Value tile_30949 = ({ const Value t61154[] = {({ Value t61156 = G.TILE5_3060; element(t61156, ({ const Value t61155[] = {s2_30945, Value(3.0)}; call(G.mod2_3019, undefined, t61155, uint32_t(2)); })); })}; call(f3_30947, undefined, t61154, uint32_t(1)); }); Value wood4_30950 = ({ const Value t61157[] = {({ Value t61159 = G.WOOD4_3061; element(t61159, ({ const Value t61158[] = {add(s2_30945, Value(1.0)), Value(3.0)}; call(G.mod2_3019, undefined, t61158, uint32_t(2)); })); })}; call(f3_30947, undefined, t61157, uint32_t(1)); }); double w_30951 = 15.0;
(void)({ const Value t61160 = P14_30943; ({ const Value t61161[] = {Value((x_30944 - (w_30951 / 2.0))), Value(0.0), Value(w_30951), Value(3.4), ({ const Value t61162[] = {G.PLASTER3_3062}; call(f3_30947, undefined, t61162, uint32_t(1)); })}; invoke(t61160, NM(82), SITE(37805), t61161, uint32_t(5)); }); });
(void)({ const Value t61163[] = {K_30942, P14_30943, Value((x_30944 - (w_30951 * 0.44))), Value(0.7), Value((w_30951 * 0.42)), Value(1.9), Value(6.0), s2_30945, wood4_30950}; call(G.shoji_3064, undefined, t61163, uint32_t(9)); });
(void)({ const Value t61164[] = {K_30942, P14_30943, Value((x_30944 + (w_30951 * 0.04))), Value(0.7), Value((w_30951 * 0.26)), Value(1.9), Value(4.0), add(s2_30945, Value(1.0)), wood4_30950}; call(G.shoji_3064, undefined, t61164, uint32_t(9)); });
(void)({ const Value t61165 = P14_30943; ({ const Value t61166[] = {Value((x_30944 + (w_30951 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_30950}; invoke(t61165, NM(82), SITE(37806), t61166, uint32_t(5)); }); });
(void)({ const Value t61167 = P14_30943; ({ const Value t61168[] = {Value((x_30944 - (w_30951 / 2.0))), Value(0.0), Value(w_30951), Value(0.6), wood4_30950, Value(false)}; invoke(t61167, NM(82), SITE(37807), t61168, uint32_t(6)); }); });
(void)({ const Value t61169[] = {K_30942, P14_30943, Value(x_30944), Value(w_30951), Value(3.3), Value(2.2), tile_30949, made(SHAPE(563), {Value(1.3), TX(163), Value(false)})}; call(G.roof2_2974, undefined, t61169, uint32_t(8)); });
(void)({ const Value t61170 = P14_30943; ({ const Value t61171[] = {Value((x_30944 - (w_30951 * 0.27))), Value(4.9), Value((w_30951 * 0.54)), Value(1.7), ({ const Value t61172[] = {G.PLASTER3_3062}; call(f3_30947, undefined, t61172, uint32_t(1)); })}; invoke(t61170, NM(82), SITE(37808), t61171, uint32_t(5)); }); });
(void)({ const Value t61173[] = {K_30942, P14_30943, Value((x_30944 - (w_30951 * 0.22))), Value(5.2), Value((w_30951 * 0.44)), Value(1.1), Value(6.0), add(s2_30945, Value(2.0)), wood4_30950}; call(G.shoji_3064, undefined, t61173, uint32_t(9)); });
(void)({ const Value t61174[] = {K_30942, P14_30943, Value(x_30944), Value((w_30951 * 0.54)), Value(6.5), Value(2.4), tile_30949, made(SHAPE(538), {Value(1.0)})}; call(G.roof2_2974, undefined, t61174, uint32_t(8)); });
(void)({ const Value t61175[] = {K_30942, P14_30943, Value((x_30944 + (w_30951 * 0.72))), Value(6.0), add(s2_30945, Value(1.0))}; call(G.storehouse_3071, undefined, t61175, uint32_t(5)); });
(void)({ const Value t61176 = P14_30943; ({ const Value t61177[] = {Value(((x_30944 - w_30951) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t61178[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_30947, undefined, t61178, uint32_t(1)); })}; invoke(t61176, NM(82), SITE(37809), t61177, uint32_t(5)); }); });
(void)({ const Value t61179 = P14_30943; ({ const Value t61180[] = {Value(((x_30944 - w_30951) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t61181[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_30947, undefined, t61181, uint32_t(1)); })}; invoke(t61179, NM(82), SITE(37810), t61180, uint32_t(5)); }); });
(void)({ const Value t61182 = P14_30943; ({ const Value t61183[] = {listed({listed({Value(((x_30944 - w_30951) - 3.6)), Value(3.1)}), listed({Value(((x_30944 - w_30951) - 3.0)), Value(4.2)}), listed({Value(((x_30944 - w_30951) + 5.0)), Value(4.4)}), listed({Value(((x_30944 - w_30951) + 5.6)), Value(3.1)})}), ({ const Value t61184[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_30947, undefined, t61184, uint32_t(1)); })}; invoke(t61182, NM(245), SITE(37811), t61183, uint32_t(2)); }); });
(void)({ const Value t61185[] = {K_30942, P14_30943, Value((x_30944 - (w_30951 * 0.56))), Value(4.4), TX(2356), ({ const Value t61186[] = {s2_30945, Value(6.0)}; call(G.mod2_3019, undefined, t61186, uint32_t(2)); })}; call(G.grow2_3006, undefined, t61185, uint32_t(6)); });
(void)({ const Value t61187[] = {K_30942, P14_30943, Value((x_30944 + (w_30951 * 1.24))), Value(5.4), TX(2254), ({ const Value t61188[] = {add(s2_30945, Value(2.0)), Value(6.0)}; call(G.mod2_3019, undefined, t61188, uint32_t(2)); })}; call(G.grow2_3006, undefined, t61187, uint32_t(6)); });
if (truthy(({ const Value t61193 = ({ const bool t61192 = !equal(get(o_30946, NM(1657), SITE(37812)), Value(false)); !t61192 ? Value(t61192) : ({ const Value t61189 = G.WHEN_2958; ({ const Value t61190[] = {({ const Value t61191[] = {K_30942}; call(G.dayOf2_2953, undefined, t61191, uint32_t(1)); })}; invoke(t61189, NM(1657), SITE(37813), t61190, uint32_t(1)); }); }); }); !truthy(t61193) ? t61193 : Value(less(f3616(5.0, s2_30945), Value(0.55), 0)); }))) {
(void)f3617(K_30942, P14_30943, (x_30944 - (w_30951 * 0.8)), 11.0, s2_30945);
}
return undefined;
}
// function 98157
Value w3637(const Call& c) { (void)c;     Value v_31109 = c[0]; 
return Value((num(v_31109) * 0.9));
}
// mid5 102394
Value f3787(Value z_32395, Value side7_32396, double c0_32386, Value sc_32377, Value b_32383, double turn5_32387) { 
return ({ Value t63546 = add(Value(c0_32386), ({ const Value t63544 = get(sc_32377, NM(78), SITE(39003)); ({ const Value t63545[] = {b_32383, z_32395, side7_32396}; invoke(t63544, NM(639), SITE(39004), t63545, uint32_t(3)); }); })); add(t63546, Value(f3786(z_32395, turn5_32387))); });
}
// strips 104979
Value w3869(const Call& c) { (void)c;      
return Value(array());
}
// ears 107420
Value f3954(Value p_33556) { 
(void)(p_33556 = ({ const Value t65682 = p_33556; invoke(t65682, NM(211), SITE(40438), nullptr, uint32_t(0)); }));
Value out10_33557 = Value(array());
double guard2_33558 = 200.0;
while (truthy(({ const bool t65684 = less(lengthOf(p_33556, SITE(40439)), Value(3.0), 1); !t65684 ? Value(t65684) : Value(({ const double t65683 = guard2_33558; guard2_33558 = (t65683 - 1.0); t65683; })); }))) {
{
bool hit2_33559 = false;
{ double i_33560 = 0.0;
for (; ({ double t65686 = i_33560; less(Value(t65686), lengthOf(p_33556, SITE(40440)), 0); }); (i_33560 = (i_33560 + 1.0))) {
{
Value a2_33561 = ({ Value t65689 = p_33556; element(t65689, ({ double t65688 = (num(({ double t65687 = i_33560; add(Value(t65687), lengthOf(p_33556, SITE(40441))); })) - 1.0); Jmod(t65688, num(lengthOf(p_33556, SITE(40442)))); })); }); Value b_33562 = ({ Value t65690 = p_33556; element(t65690, i_33560); }); Value c2_33563 = ({ Value t65692 = p_33556; element(t65692, ({ double t65691 = (i_33560 + 1.0); Jmod(t65691, num(lengthOf(p_33556, SITE(40443)))); })); }); double k_33564 = ({ double t65699 = ({ double t65695 = ({ Value t65693 = element(b_33562, 0.0); (num(t65693) - num(element(a2_33561, 0.0))); }); (t65695 * ({ Value t65694 = element(c2_33563, 1.0); (num(t65694) - num(element(b_33562, 1.0))); })); }); (t65699 - ({ double t65698 = ({ Value t65696 = element(b_33562, 1.0); (num(t65696) - num(element(a2_33561, 1.0))); }); (t65698 * ({ Value t65697 = element(c2_33563, 0.0); (num(t65697) - num(element(b_33562, 0.0))); })); })); });
if ((k_33564 < 1e-7)) {
{
if ((k_33564 > (-1e-7))) {
{
(void)({ const Value t65700 = p_33556; ({ const Value t65701[] = {Value(i_33560), Value(1.0)}; invoke(t65700, NM(318), SITE(40444), t65701, uint32_t(2)); }); });
(void)(hit2_33559 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t65702 = p_33556; ({ const Value t65703[] = {Value(function(w3955, "", 1, {a2_33561, b_33562, c2_33563}, 2))}; invoke(t65702, NM(55), SITE(40445), t65703, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t65704 = out10_33557; ({ const Value t65705[] = {listed({a2_33561, b_33562, c2_33563})}; invoke(t65704, NM(2), SITE(40446), t65705, uint32_t(1)); }); });
(void)({ const Value t65706 = p_33556; ({ const Value t65707[] = {Value(i_33560), Value(1.0)}; invoke(t65706, NM(318), SITE(40447), t65707, uint32_t(2)); }); });
(void)(hit2_33559 = true);
break;
}
} }
if (!hit2_33559) {
break;
}
}
}
if (equal(lengthOf(p_33556, SITE(40448)), Value(3.0))) {
(void)({ const Value t65708 = out10_33557; ({ const Value t65709[] = {p_33556}; invoke(t65708, NM(2), SITE(40449), t65709, uint32_t(1)); }); });
}
return out10_33557;
}
// sheet 108178
Value w4084(const Call& c) { (void)c;   const Value at14_34276 = c.fn->held_()[0]; const Value ex_34274 = c.fn->held_()[1]; const Value eb_34275 = c.fn->held_()[2];  Value x_34281 = c[0]; Value b_34282 = c[1]; 
return f4082(x_34281, Value(0.0), b_34282, ex_34274, eb_34275);
}
// y 108394
Value f4116(Value i_34479, Value Y_34465, double s2_34469) { 
return add(Y_34465, Value((s2_34469 * num(add(i_34479, Value(0.65))))));
}
// feet 109694
Value f4204(Value A3_35044, Value st4_35045) { Globals& G = *now_; 
Value m3_35046 = get(get(A3_35044, NM(4), SITE(42162)), NM(92), SITE(42163)); double d_35047 = ({ Value t68174 = get(m3_35046, NM(77), SITE(42164)); (num(t68174) - num(get(st4_35045, NM(77), SITE(42165)))); });
if (((d_35047 < (-8.0)) || (d_35047 > 60.0))) {
return undefined;
}
Value g_35048 = get(get(A3_35044, NM(312), SITE(42166)), NM(236), SITE(42167)); Value l_35049 = ({ const Value t68176 = A3_35044; Value t68175 = get(t68176, NM(1753), SITE(42168)); if (!truthy(t68175)) { t68175 = ({ const Value t68177[] = {Value((num(lengthOf(G.BOXES3_3503, SITE(42170))) * 54.0))}; construct(global(NM(510), SITE(42171)), t68177, uint32_t(1)); }); set(t68176, NM(1753), t68175, SITE(42169)); } t68175; }); Value e_35050 = get(A3_35044, NM(805), SITE(42172));
double j_35051 = 0.0;
for (Walk t68178(G.BOXES3_3503); t68178.next();) { Value o_35052 = t68178.now();
for (Walk t68179(G.CORNER2_3502); t68179.next();) { const Value t68180 = listOf(t68179.now()); Value u_35053 = element(t68180, 0.0); Value v_35054 = element(t68180, 1.0);
{
Value p_35055 = ({ const Value t68181 = get(A3_35044, NM(1433), SITE(42173)); ({ const Value t68182[] = {({ Value t68184 = ({ Value t68183 = get(m3_35046, NM(77), SITE(42174)); add(t68183, Value((G.FIRST3_3448 / 2.0))); }); add(t68184, Value((num(v_35054) * 0.36))); }), add(o_35052, Value((num(u_35053) * 0.27))), Value(0.012)}; invoke(t68181, NM(826), SITE(42175), t68182, uint32_t(3)); }); });
(void)({ double t68188 = ({ const double t68186 = j_35051; j_35051 = (t68186 + 1.0); t68186; }); ({ const double t68187 = ({ Value t68185 = element(p_35055, 0.0); (num(t68185) - num(element(e_35050, 0.0))); }); put(l_35049, Value(t68188), Value(t68187)); t68187; }); });
(void)({ double t68192 = ({ const double t68190 = j_35051; j_35051 = (t68190 + 1.0); t68190; }); ({ const double t68191 = ({ Value t68189 = element(p_35055, 1.0); (num(t68189) - num(element(e_35050, 1.0))); }); put(l_35049, Value(t68192), Value(t68191)); t68191; }); });
(void)({ double t68196 = ({ const double t68194 = j_35051; j_35051 = (t68194 + 1.0); t68194; }); ({ const double t68195 = ({ Value t68193 = element(p_35055, 2.0); (num(t68193) - num(element(e_35050, 2.0))); }); put(l_35049, Value(t68196), Value(t68195)); t68195; }); });
(void)({ const Value t68198 = u_35053; put(l_35049, Value(({ const double t68197 = j_35051; j_35051 = (t68197 + 1.0); t68197; })), t68198); t68198; });
(void)({ const Value t68200 = v_35054; put(l_35049, Value(({ const double t68199 = j_35051; j_35051 = (t68199 + 1.0); t68199; })), t68200); t68200; });
(void)({ const double t68202 = 0.02; put(l_35049, Value(({ const double t68201 = j_35051; j_35051 = (t68201 + 1.0); t68201; })), Value(t68202)); t68202; });
(void)({ const double t68204 = 0.022; put(l_35049, Value(({ const double t68203 = j_35051; j_35051 = (t68203 + 1.0); t68203; })), Value(t68204)); t68204; });
(void)({ const double t68206 = 0.025; put(l_35049, Value(({ const double t68205 = j_35051; j_35051 = (t68205 + 1.0); t68205; })), Value(t68206)); t68206; });
(void)({ const double t68208 = 0.62; put(l_35049, Value(({ const double t68207 = j_35051; j_35051 = (t68207 + 1.0); t68207; })), Value(t68208)); t68208; });
}
}
}
(void)({ const Value t68209 = g_35048; ({ const Value t68210[] = {get(g_35048, NM(1673), SITE(42176))}; invoke(t68209, NM(1674), SITE(42177), t68210, uint32_t(1)); }); });
(void)({ const Value t68211 = g_35048; ({ const Value t68212[] = {Value(false)}; invoke(t68211, NM(1675), SITE(42178), t68212, uint32_t(1)); }); });
(void)({ const Value t68213 = get(A3_35044, NM(312), SITE(42179)); ({ const Value t68214[] = {TX(2379)}; invoke(t68213, NM(599), SITE(42180), t68214, uint32_t(1)); }); });
(void)({ const Value t68215 = g_35048; ({ const Value t68216[] = {element(get(get(get(get(get(A3_35044, NM(312), SITE(42181)), NM(221), SITE(42182)), NM(857), SITE(42183)), NM(853), SITE(42184)), NM(53), SITE(42185)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68215, NM(1676), SITE(42186), t68216, uint32_t(4)); }); });
(void)({ const Value t68217 = get(A3_35044, NM(312), SITE(42187)); ({ const Value t68218[] = {TX(2379), l_35049, Value(j_35051)}; invoke(t68217, NM(790), SITE(42188), t68218, uint32_t(3)); }); });
(void)({ const Value t68219 = g_35048; ({ const Value t68220[] = {Value(true)}; invoke(t68219, NM(1675), SITE(42189), t68220, uint32_t(1)); }); });
return undefined;
}
Value w4204(const Call& c) { (void)c;  return Value(f4204(c[0], c[1])); }
// function 109748
Value w4211(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_35090 = c.fn->held_()[0]; const Value A3_35085 = c.fn->held_()[1]; const Value K_35087 = c.fn->held_()[2]; const Value tone3_35092 = c.fn->held_()[3]; const Value line8_35091 = c.fn->held_()[4]; const Value st4_35086 = c.fn->held_()[5];  Value q2_35094 = c[0]; 
const Value t68269 = listOf(({ const Value t68268 = ({ Value t68267 = G.SIZES_3501; element(t68267, get(q2_35094, NM(135), SITE(42242))); }); truthy(t68268) ? t68268 : listed({Value(1.6), Value(2.1)}); })); Value w_35095 = element(t68269, 0.0); Value h4_35096 = element(t68269, 1.0); Value X_35097 = ({ Value t68270 = get(m3_35090, NM(77), SITE(42243)); add(t68270, get(q2_35094, NM(83), SITE(42244))); }); Value k_35098 = ({ const Value t68271 = get(q2_35094, NM(177), SITE(42245)); truthy(t68271) ? t68271 : Value(1.0); }); Value H6_35099 = ({ Value t68275 = ({ const Value t68272 = get(A3_35085, NM(4), SITE(42246)); ({ const Value t68273[] = {X_35097}; invoke(t68272, NM(40), SITE(42247), t68273, uint32_t(1)); }); }); add(t68275, ({ const Value t68274 = get(q2_35094, NM(8), SITE(42248)); truthy(t68274) ? t68274 : Value(0.0); })); });
return made(SHAPE(619), {glue({get(q2_35094, NM(135), SITE(42249)), get(q2_35094, NM(49), SITE(42250))}), X_35097, get(q2_35094, NM(112), SITE(42251)), Value(((num(w_35095) * num(k_35098)) * 1.15)), Value(((num(h4_35096) * num(k_35098)) * 1.1)), Value(0.2), H6_35099, Value(({ Value t68276 = get(q2_35094, NM(111), SITE(42252)); equal(t68276, ({ 0.0; undefined; })); })), X_35097, Value((30.0 - num(get(q2_35094, NM(112), SITE(42253))))), Value(function(w4212, "paint", 0, {q2_35094, K_35087, X_35097, A3_35085, tone3_35092, line8_35091, st4_35086}, 2))});
}
// line8 109907
Value f4230(Value p_35218, Value X_35206, Value k_35210, Value b_35207, Value e_35205) { 
double d_35219 = 0.006; Value w_35220 = listed({Value((num(element(X_35206, 0.0)) * d_35219)), Value(0.0), Value((num(element(X_35206, 2.0)) * d_35219))});
for (Walk t68577(listed({listed({element(k_35210, 0.0), Value((-1.0))}), listed({element(k_35210, 0.0), Value(1.0)}), listed({p_35218, Value(1.0)}), listed({element(k_35210, 0.0), Value((-1.0))}), listed({p_35218, Value(1.0)}), listed({p_35218, Value((-1.0))})})); t68577.next();) { const Value t68578 = listOf(t68577.now()); Value o_35224 = element(t68578, 0.0); Value g_35225 = element(t68578, 1.0);
(void)f4228(f4231(o_35224, g_35225, w_35220), 0.012, 0.012, b_35207, e_35205);
}
return undefined;
}
// dice6 110333
double f4310(double X_35705, Value side7_35700, Value sd_35576, Value n3_35702, Value free4_35574, Value sc_35568, Value z_35701, Value w_35575) { Globals& G = *now_; 
double j_35706 = (std::floor((X_35705 / 260.0)) + (less(side7_35700, Value(0.0), 1) ? G.OTHER2_3560 : 0.0));
return ((((less(({ const Value t69165[] = {sd_35576, add(Value(1773.0), n3_35702), Value(j_35706)}; call(G.hash_226, undefined, t69165, uint32_t(3)); }), Value(0.9), 1) || less(f4295(Value(X_35705), TX(2063), w_35575), Value(0.6), 0)) || !truthy(({ const Value t69166[] = {Value(X_35705), Value(24.0)}; call(free4_35574, undefined, t69166, uint32_t(2)); }))) || less(({ const Value t69167 = get(sc_35568, NM(78), SITE(42854)); ({ const Value t69168[] = {Value(X_35705), z_35701}; invoke(t69167, NM(306), SITE(42855), t69168, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t69164[] = {sd_35576, add(Value(1770.0), n3_35702), Value(j_35706)}; call(G.hash_226, undefined, t69164, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// P14 112766
Value f4333(Value y_35813, Value trim__35799, Value two7_35784, Value body__35798) { 
return (truthy(({ const Value t69451 = trim__35799; !truthy(t69451) ? t69451 : Value(less(y_35813, two7_35784, 1)); })) ? trim__35799 : body__35798);
}
// function 116172
Value w4593(const Call& c) { (void)c;     Value v_37240 = c[0]; 
return Value((num(v_37240) * 0.7));
}
// cabface 116426
Value f4601(Value P14_37273, Value q2_37274) { Globals& G = *now_; 
const Value t71834 = q2_37274; needObject(t71834); Value x_37275 = get(t71834, NM(7), SITE(44228)); Value foot8_37276 = get(t71834, NM(188), SITE(44229)); Value scr_37277 = get(t71834, NM(1811), SITE(44230)); Value c2_37278 = ({ const Value t71836 = get(q2_37274, NM(537), SITE(44231)); truthy(t71836) ? t71836 : ({ const Value t71835[] = {listed({Value(((-num(x_37275)) + 3.0)), foot8_37276, Value(4.0)}), listed({Value((num(x_37275) - 3.0)), foot8_37276, Value(4.0)}), listed({x_37275, add(foot8_37276, Value(24.0)), Value(8.0)}), listed({x_37275, Value((num(element(scr_37277, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_37275) - 5.0)), add(element(scr_37277, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_37275) - 13.0)), get(q2_37274, NM(13), SITE(44232)), Value(12.0)}), listed({Value(((-num(x_37275)) + 13.0)), get(q2_37274, NM(13), SITE(44233)), Value(12.0)}), listed({Value(((-num(x_37275)) + 5.0)), add(element(scr_37277, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_37275))), Value((num(element(scr_37277, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_37275))), add(foot8_37276, Value(24.0)), Value(8.0)})}; call(G.pp_3627, undefined, t71835, uint32_t(10)); }); }); Value col_37279 = ({ const Value t71837 = get(q2_37274, NM(267), SITE(44234)); truthy(t71837) ? t71837 : TX(1446); });
if (!equal(get(q2_37274, NM(537), SITE(44235)), Value(0.0))) {
{
(void)({ const Value t71838 = P14_37273; ({ const Value t71839[] = {c2_37278, col_37279}; invoke(t71838, NM(181), SITE(44236), t71839, uint32_t(2)); }); });
(void)({ const Value t71840 = P14_37273; ({ const Value t71841[] = {c2_37278, foot8_37276, get(q2_37274, NM(13), SITE(44237)), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(0.3), G.SH_3636, Value(0.05)}), listed({Value(0.42), G.SH_3636, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71840, NM(236), SITE(44238), t71841, uint32_t(4)); }); });
(void)({ const Value t71842 = P14_37273; ({ const Value t71843[] = {c2_37278, Value((-num(x_37275))), x_37275, listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.08), G.SH_3636, Value(0.08)}), listed({Value(0.16), G.SH_3636, Value(0.0)}), listed({Value(0.84), G.SH_3636, Value(0.0)}), listed({Value(0.92), G.SH_3636, Value(0.08)}), listed({Value(1.0), G.SH_3636, Value(0.4)})})}; invoke(t71842, NM(1804), SITE(44239), t71843, uint32_t(4)); }); });
(void)({ const Value t71844 = P14_37273; ({ const Value t71845[] = {c2_37278, Value(0.6), TX(2505), Value(0.6)}; invoke(t71844, NM(183), SITE(44240), t71845, uint32_t(4)); }); });
}
}
(void)({ const Value t71846 = P14_37273; ({ const Value t71847[] = {({ const Value t71848[] = {Value((num(element(scr_37277, 0.0)) - 13.0)), Value((num(element(scr_37277, 1.0)) - 1.0)), Value((num(element(scr_37277, 0.0)) - 1.0)), add(element(scr_37277, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_3630, undefined, t71848, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t71846, NM(181), SITE(44241), t71847, uint32_t(3)); }); });
(void)({ Value t71853 = ({ const Value t71849 = get(q2_37274, NM(84), SITE(44242)); truthy(t71849) ? t71849 : TX(12); }); f4585(P14_37273, scr_37277, t71853, made(SHAPE(665), {({ const Value t71851 = get(q2_37274, NM(805), SITE(44243)); !t71851.none() ? t71851 : ({ const Value t71850[] = {element(scr_37277, 0.0), element(scr_37277, 2.0), Value(0.5)}; call(G.I_3626, undefined, t71850, uint32_t(3)); }); }), Value((num(element(scr_37277, 1.0)) * 0.56)), ({ const Value t71852 = get(q2_37274, NM(1659), SITE(44244)); truthy(t71852) ? t71852 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_37274, NM(20), SITE(44245)))) {
(void)({ const Value t71854 = P14_37273; ({ const Value t71855[] = {glue({TX(2527), element(scr_37277, 0.0), TX(2530), element(scr_37277, 2.0)}), Value(2.6), TX(1424), Value(1.0)}; invoke(t71854, NM(183), SITE(44246), t71855, uint32_t(4)); }); });
}
for (Walk t71856(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t71856.next();) { Value a2_37286 = t71856.now();
(void)({ const Value t71857 = P14_37273; ({ const Value t71858[] = {glue({TX(1643), ({ const Value t71859[] = {Value((num(element(scr_37277, 1.0)) * num(a2_37286)))}; call(G.N4_3625, undefined, t71859, uint32_t(1)); }), TX(1), Value((num(element(scr_37277, 0.0)) - 5.0)), TX(2502), ({ const Value t71860[] = {Value(({ Value t71861 = element(scr_37277, 1.0); (num(t71861) * num(add(a2_37286, Value(0.52)))); }))}; call(G.N4_3625, undefined, t71860, uint32_t(1)); }), TX(1), add(element(scr_37277, 0.0), Value(3.0))}), Value(1.2), TX(1424), Value(0.95)}; invoke(t71857, NM(183), SITE(44247), t71858, uint32_t(4)); }); });
}
if (truthy(get(q2_37274, NM(1820), SITE(44248)))) {
{
const Value t71862 = listOf(get(q2_37274, NM(1820), SITE(44249))); Value y02_37287 = element(t71862, 0.0); Value y12_37288 = element(t71862, 1.0); Value w0_37289 = element(t71862, 2.0); Value w1_37290 = element(t71862, 3.0); Value t71863 = element(t71862, 4.0); if (t71863.undef()) t71863 = Value(4.0); Value n3_37291 = t71863; Value d_37292 = ({ const Value t71864[] = {y02_37287, w0_37289, y12_37288, w1_37290, Value(5.0)}; call(G.pan2_3630, undefined, t71864, uint32_t(5)); });
(void)({ const Value t71865[] = {P14_37273, d_37292, y02_37287, y12_37288}; call(G.hole2_3653, undefined, t71865, uint32_t(4)); });
{ double i_37293 = 0.0;
for (; less(Value(i_37293), n3_37291, 0); (i_37293 = (i_37293 + 1.0))) {
{
Value y_37294 = ({ const Value t71867[] = {y02_37287, y12_37288, Value(((i_37293 + 0.5) / num(n3_37291)))}; call(G.I_3626, undefined, t71867, uint32_t(3)); }); double h4_37295 = (((num(y12_37288) - num(y02_37287)) / num(n3_37291)) * 0.3); double w_37296 = (num(({ const Value t71868[] = {w0_37289, w1_37290, Value(((i_37293 + 0.5) / num(n3_37291)))}; call(G.I_3626, undefined, t71868, uint32_t(3)); })) - 3.0); Value b_37297 = ({ const Value t71869[] = {Value((-w_37296)), Value((num(y_37294) - h4_37295)), Value(w_37296), add(y_37294, Value(h4_37295)), Value(1.5)}; call(G.bx_3628, undefined, t71869, uint32_t(5)); });
(void)({ const Value t71870 = P14_37273; ({ const Value t71871[] = {b_37297, ({ const Value t71872 = get(q2_37274, NM(1821), SITE(44250)); truthy(t71872) ? t71872 : TX(2510); })}; invoke(t71870, NM(181), SITE(44251), t71871, uint32_t(2)); }); });
(void)({ const Value t71873 = P14_37273; ({ const Value t71874[] = {b_37297, Value((num(y_37294) - h4_37295)), add(y_37294, Value(h4_37295)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71873, NM(236), SITE(44252), t71874, uint32_t(4)); }); });
}
} }
(void)({ const Value t71875 = P14_37273; ({ const Value t71876[] = {d_37292, Value(0.8), TX(1424), Value(0.7)}; invoke(t71875, NM(183), SITE(44253), t71876, uint32_t(4)); }); });
}
}
const Value t71877 = listOf(get(q2_37274, NM(1080), SITE(44254))); Value b0_37280 = element(t71877, 0.0); Value b1_37281 = element(t71877, 1.0); Value t71878 = element(t71877, 2.0); if (t71878.undef()) t71878 = TX(2510); Value kind3_37282 = t71878; Value B12_37283 = ({ const Value t71879[] = {Value(((-num(x_37275)) - 1.0)), b0_37280, add(x_37275, Value(1.0)), b1_37281, Value(6.0)}; call(G.bx_3628, undefined, t71879, uint32_t(5)); }); const Value t71880 = listOf(element(G.COLB_3641, kind3_37282)); Value lo_37284 = element(t71880, 0.0); Value hi_37285 = element(t71880, 1.0);
if (equal(kind3_37282, TX(1446))) {
(void)({ const Value t71881 = P14_37273; ({ const Value t71882[] = {B12_37283, col_37279}; invoke(t71881, NM(181), SITE(44255), t71882, uint32_t(2)); }); });
} else {
(void)({ const Value t71883 = P14_37273; ({ const Value t71884[] = {B12_37283, lo_37284}; invoke(t71883, NM(181), SITE(44256), t71884, uint32_t(2)); }); });
}
(void)({ const Value t71885 = P14_37273; ({ const Value t71886[] = {B12_37283, b0_37280, b1_37281, (equal(kind3_37282, TX(1423)) ? listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.35), TX(1424), Value(0.1)}), listed({Value(0.55), hi_37285, Value(0.9)}), listed({Value(0.8), hi_37285, Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.8)})}) : listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})}))}; invoke(t71885, NM(236), SITE(44257), t71886, uint32_t(4)); }); });
(void)({ const Value t71887 = P14_37273; ({ const Value t71888[] = {B12_37283, Value((-num(x_37275))), x_37275, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.08), TX(1424), Value(0.0)}), listed({Value(0.92), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t71887, NM(1804), SITE(44258), t71888, uint32_t(4)); }); });
(void)({ const Value t71889 = P14_37273; ({ const Value t71890[] = {B12_37283, Value(0.6), TX(1424), Value(0.6)}; invoke(t71889, NM(183), SITE(44259), t71890, uint32_t(4)); }); });
(void)({ const Value t71891 = q2_37274; ({ const Value t71892[] = {P14_37273}; invoke(t71891, NM(258), SITE(44260), t71892, uint32_t(1)); }); });
if (!equal(get(q2_37274, NM(1813), SITE(44261)), Value(0.0))) {
(void)({ const Value t71893[] = {P14_37273, add(b0_37280, Value(9.0)), ({ const Value t71894 = get(q2_37274, NM(1813), SITE(44262)); truthy(t71894) ? t71894 : TX(1830); })}; call(G.plate4_6677, undefined, t71893, uint32_t(3)); });
}
if (truthy(get(q2_37274, NM(1822), SITE(44263)))) {
{
Value d_37298 = ({ const Value t71895[] = {Value((num(element(scr_37277, 2.0)) - 12.0)), add(element(scr_37277, 1.0), Value(1.0)), add(element(scr_37277, 2.0), Value(8.0)), Value((num(element(scr_37277, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3630, undefined, t71895, uint32_t(7)); });
(void)({ const Value t71896 = P14_37273; ({ const Value t71897[] = {d_37298, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t71896, NM(181), SITE(44264), t71897, uint32_t(3)); }); });
(void)({ const Value t71898 = P14_37273; ({ const Value t71899[] = {d_37298, Value((num(element(scr_37277, 2.0)) - 12.0)), add(element(scr_37277, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t71898, NM(236), SITE(44265), t71899, uint32_t(4)); }); });
}
}
return undefined;
}
// h4 132130
Value f4652(double i_37584, Value w_37548, double e_37566, Box* f3_37564, Box* j_37568) { Globals& G = *now_; 
return ({ const Value t72569[] = {get(w_37548, NM(106), SITE(44591)), Value(((7850.0 + i_37584) + e_37566)), f3_37564->v, j_37568->v}; call(G.hash_226, undefined, t72569, uint32_t(4)); });
}
// absorb 143981
double f4782(double f3_38445, Value T4_38446, Value hum2_38447) { if (missing(T4_38446)) T4_38446 = Value(15.0); if (missing(hum2_38447)) hum2_38447 = Value(65.0); 
Value K_38448 = add(T4_38446, Value(273.15)); double r_38449 = (num(K_38448) / 293.15); double sat_38450 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_38448)), 1.261)) + 4.6151)); double h4_38451 = (num(hum2_38447) * sat_38450); double fO_38452 = (24.0 + (((40400.0 * h4_38451) * (0.02 + h4_38451)) / (0.391 + h4_38451))); double fN_38453 = (Jpow(r_38449, (-0.5)) * (9.0 + ((280.0 * h4_38451) * std::exp(((-4.17) * (Jpow(r_38449, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_38445) * f3_38445) * ((1.84e-11 * std::sqrt(r_38449)) + (Jpow(r_38449, (-2.5)) * ({ double t74360 = ((0.01275 * std::exp(((-2239.1) / num(K_38448)))) / (fO_38452 + ((f3_38445 * f3_38445) / fO_38452))); (t74360 + ((0.1068 * std::exp(((-3352.0) / num(K_38448)))) / (fN_38453 + ((f3_38445 * f3_38445) / fN_38453)))); }))));
}
// function 151080
Value w4809(const Call& c) { (void)c;   Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_38660 = c[0]; 
return Value(!equal(get(element(FAULTS2_38567->v, get(x_38660, NM(181), SITE(45988))), NM(1786), SITE(45989)), TX(51)));
}
// function 151409
Value w4828(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_38710 = c.fn->held_()[0];  Value t2_38720 = c[0]; 
return Value((less(get(t2_38720, NM(53), SITE(46259)), now4_38710, 2) && ({ Value t74836 = get(t2_38720, NM(115), SITE(46260)); less(t74836, lengthOf(get(({ Value t74835 = G.DOOMED_93; element(t74835, get(t2_38720, NM(135), SITE(46261))); }), NM(1947), SITE(46262)), SITE(46263)), 0); })));
}
// function 151474
Value w4846(const Call& c) { (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_38768 = c.fn->held_()[1]; const Value c2_38765 = c.fn->held_()[2]; const Value k_38766 = c.fn->held_()[3]; const Value s2_38764 = c.fn->held_()[4]; const Value off3_38770 = c.fn->held_()[5];  Value f3_38776 = c[0]; 
return ({ const Value t74994[] = {get(element(get(q2_38768, NM(100), SITE(46404)), f3_38776), NM(64), SITE(46405)), listed({TX(1110), get(c2_38765, NM(49), SITE(46406)), k_38766, f3_38776}), made(SHAPE(713), {get(element(get(q2_38768, NM(100), SITE(46407)), f3_38776), NM(477), SITE(46408)), get(element(get(q2_38768, NM(100), SITE(46409)), f3_38776), NM(476), SITE(46410)), (less(lengthOf(f4854(s2_38764), SITE(46411)), Value(1.0), 1) ? TX(2858) : off3_38770)})}; call(ch2_38584->v, undefined, t74994, uint32_t(3)); });
}
// keepOld 151072
Value f4876(Value c2_38848, Box* bodily_38625, Box* OWNED2_38624, Box* FAULTS2_38567) { 
(void)({ const Value t75144 = made(SHAPE(721), {made(SHAPE(722), {get(get(c2_38848, NM(531), SITE(46598)), NM(1914), SITE(46599))}), get(c2_38848, NM(1913), SITE(46600)), ({ const Value t75142 = get(c2_38848, NM(1912), SITE(46601)); ({ const Value t75143[] = {Value(function(w4877, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t75142, NM(52), SITE(46602), t75143, uint32_t(1)); }); })}); set(c2_38848, NM(385), t75144, SITE(46603)); t75144; });
for (Walk t75145(OWNED2_38624->v); t75145.next();) { Value f3_38850 = t75145.now();
if (({ Value t75146 = element(c2_38848, f3_38850); !equal(t75146, ({ 0.0; undefined; })); })) {
(void)({ Value t75149 = get(c2_38848, NM(385), SITE(46605)); ({ const Value t75148 = ({ const Value t75147[] = {element(c2_38848, f3_38850)}; call(global(NM(1975), SITE(46604)), undefined, t75147, uint32_t(1)); }); put(t75149, f3_38850, t75148); t75148; }); });
}
}
return undefined;
}
// grudgeOffers 153505
Value f5052(Value s2_39417) { Globals& G = *now_; 
Value car3_39418 = element(({ const Value t76810 = ({ const Value t76808 = get(s2_39417, NM(1391), SITE(48052)); ({ const Value t76809[] = {Value(function(w5053, "", 1, {s2_39417}, 2))}; invoke(t76808, NM(52), SITE(48053), t76809, uint32_t(1)); }); }); ({ const Value t76811[] = {Value(function(w5054, "", 2, {}, 2))}; invoke(t76810, NM(67), SITE(48054), t76811, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_39418)) {
return Value(array());
}
Value now4_39419 = ({ const Value t76812[] = {s2_39417}; call(G.stamp2_4718, undefined, t76812, uint32_t(1)); }); Value out10_39420 = Value(array());
for (Walk t76813(({ const Value t76814[] = {s2_39417, ({ const Value t76815 = global(NM(50), SITE(48055)); ({ const Value t76816[] = {G.RIVALS_4668}; invoke(t76815, NM(442), SITE(48056), t76816, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t76814, uint32_t(2)); })); t76813.next();) { Value id_39424 = t76813.now();
{
Value r_39425 = element(G.RIVALS_4668, id_39424); Value m3_39426 = element(get(s2_39417, NM(1951), SITE(48057)), id_39424);
if ((((less(lengthOf(out10_39420, SITE(48058)), Value(2.0), 3) || less(get(m3_39426, NM(924), SITE(48059)), now4_39419, 1)) || less(get(m3_39426, NM(2019), SITE(48060)), Value(50.0), 0)) || less(get(m3_39426, NM(2044), SITE(48061)), now4_39419, 1))) {
continue;
}
double theirs_39427 = ({ Value t76818 = element(get(({ Value t76817 = G.T3_4620; element(t76817, get(r_39425, NM(110), SITE(48062))); }), NM(1861), SITE(48063)), 0.0); (num(t76818) * num(get(r_39425, NM(854), SITE(48064)))); }); double mine5_39428 = f4986(car3_39418, Value(0.0), undefined); double gap3_39429 = (theirs_39427 - mine5_39428);
if (((std::fabs(gap3_39429) > 1.6) && ({ Value t76819 = get(r_39425, NM(110), SITE(48065)); !equal(t76819, get(car3_39418, NM(110), SITE(48066))); }))) {
continue;
}
if (!truthy(({ const Value t76820[] = {s2_39417, Value(({ double t76823 = ({ double t76821 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_39426, NM(2042), SITE(48067)))))); (t76821 + (num(get(s2_39417, NM(64), SITE(48068))) / 500.0)); }); (t76823 + (((num(now4_39419) - num(({ const Value t76822 = get(get(s2_39417, NM(1926), SITE(48069)), NM(1125), SITE(48070)); truthy(t76822) ? t76822 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4611, undefined, t76820, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t76824 = out10_39420; ({ const Value t76825[] = {f5051(s2_39417, id_39424, car3_39418)}; invoke(t76824, NM(2), SITE(48071), t76825, uint32_t(1)); }); });
}
}
return out10_39420;
}
// function 154750
Value w5092(const Call& c) { (void)c;     Value x_39575 = c[0]; 
return get(x_39575, NM(115), SITE(48654));
}
// function 155125
Value w5130(const Call& c) { (void)c;   const Value car3_39716 = c.fn->held_()[0];  Value x_39729 = c[0]; 
return Value(!equal(x_39729, car3_39716));
}
// function 156620
Value w5247(const Call& c) { (void)c;     Value p2_40163 = c[0]; 
for (Walk t79569(listed({Value(0.15), Value(0.85)})); t79569.next();) { Value a2_40164 = t79569.now();
(void)({ const Value t79570 = p2_40163; ({ const Value t79571[] = {add(a2_40164, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1636), Value(0.02)}; invoke(t79570, NM(112), SITE(50663), t79571, uint32_t(6)); }); });
}
(void)({ const Value t79572 = p2_40163; ({ const Value t79573[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3823), Value(0.025)}; invoke(t79572, NM(183), SITE(50664), t79573, uint32_t(3)); }); });
(void)({ const Value t79574 = p2_40163; ({ const Value t79575[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3823), Value(0.025)}; invoke(t79574, NM(183), SITE(50665), t79575, uint32_t(3)); }); });
(void)({ const Value t79576 = p2_40163; ({ const Value t79577[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3823), Value(0.025)}; invoke(t79576, NM(183), SITE(50666), t79577, uint32_t(3)); }); });
return undefined;
}
// put6 158779
Value f5437(Value id_40799, double x_40800, double y_40801, Value on13_40802, Value more7_40803, Value W8_40796) { if (missing(more7_40803)) more7_40803 = Value(object()); 
return ({ const Value t80940 = W8_40796; ({ const Value t80941[] = {({ Obj* t80942 = object(7); t80942->put(NM(49), id_40799); t80942->put(NM(7), Value(x_40800)); t80942->put(NM(8), Value(y_40801)); t80942->put(NM(4), element(get(more7_40803, NM(177), SITE(51464)), 0.0)); t80942->put(NM(182), element(get(more7_40803, NM(177), SITE(51465)), 1.0)); t80942->put(NM(101), on13_40802); copyInto(t80942, more7_40803); Value{t80942}; })}; invoke(t80940, NM(2), SITE(51466), t80941, uint32_t(1)); }); });
}
// function 159770
Value w5526(const Call& c) { (void)c;     Value p3_41065 = c[0]; 
(void)({ const Value t81985 = p3_41065; ({ const Value t81986[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4263), Value(0.0)}; invoke(t81985, NM(126), SITE(52002), t81986, uint32_t(6)); }); });
(void)({ const Value t81987 = p3_41065; ({ const Value t81988[] = {TX(4283), Value(0.095), Value(0.19), Value(0.03), TX(4245)}; invoke(t81987, NM(122), SITE(52003), t81988, uint32_t(5)); }); });
(void)({ const Value t81989 = p3_41065; ({ const Value t81990[] = {TX(4284), Value(0.095), Value(0.13), Value(0.03), TX(4245)}; invoke(t81989, NM(122), SITE(52004), t81990, uint32_t(5)); }); });
(void)({ const Value t81991 = p3_41065; ({ const Value t81992[] = {TX(4285), Value(0.095), Value(0.09), Value(0.03), TX(4245)}; invoke(t81991, NM(122), SITE(52005), t81992, uint32_t(5)); }); });
(void)({ const Value t81993 = p3_41065; ({ const Value t81994[] = {TX(4286), Value(0.095), Value(0.05), Value(0.03), TX(4245)}; invoke(t81993, NM(122), SITE(52006), t81994, uint32_t(5)); }); });
return undefined;
}
// function 160036
Value w5545(const Call& c) { (void)c;   const Value p2_41110 = c.fn->held_()[0];  const Value t82116 = listOf(c[0]); Value y_41111 = element(t82116, 0.0); Value q2_41112 = element(t82116, 1.0); 
(void)({ const Value t82117 = p2_41110; ({ const Value t82118[] = {listed({listed({Value(0.0), y_41111}), listed({Value(0.07), y_41111})}), TX(4245), Value(0.006)}; invoke(t82117, NM(183), SITE(52093), t82118, uint32_t(3)); }); });
(void)({ const Value t82119 = p2_41110; ({ const Value t82120[] = {q2_41112, Value(0.09), Value((num(y_41111) - 0.012)), Value(0.034), TX(4245), TX(12)}; invoke(t82119, NM(122), SITE(52094), t82120, uint32_t(6)); }); });
return undefined;
}
// stops 161044
Value f5625(Value c2_41354, Value d_41355) { 
const Value t82738 = c2_41354; needObject(t82738); Value P14_41356 = get(t82738, NM(633), SITE(52416)); Value G16_41357 = get(t82738, NM(425), SITE(52417)); bool v_41358 = equal(get(d_41355, NM(135), SITE(52418)), TX(4380)); double dead2_41360 = 1.6; Value X_41361 = (v_41358 ? add(get(G16_41357, NM(532), SITE(52419)), Value(0.35)) : add(get(G16_41357, NM(128), SITE(52420)), Value(0.1))); double len2_41362 = 11.5;
return made(SHAPE(902), {Value(len2_41362), listed({Value(0.6)}), Value((v_41358 ? dead2_41360 : (len2_41362 - 0.2))), (v_41358 ? listed({Value(7.0)}) : Value(array())), Value(function(w5628, "view", 1, {Value(v_41358), G16_41357, P14_41356}, 2)), (v_41358 ? Value(array()) : listed({listed({Value(7.6), TX(4339), TX(4407)})})), ({ Arr* t82739 = array(3); t82739->push(listed({Value(dead2_41360), TX(1406), Value(5.0), Value(0.3)})); spread(t82739, (v_41358 ? Value(array()) : listed({listed({Value((dead2_41360 - 0.05)), TX(4404), Value(6.0), Value(0.4), Value((dead2_41360 + 0.9))}), listed({Value((dead2_41360 + 0.9)), TX(4405), Value(3.0), Value(0.5)}), listed({Value((dead2_41360 + 0.91)), TX(3937), Value(2.0), Value(0.5)})}))); t82739->push(listed({Value(4.5), TX(1127)})); Value{t82739}; }), Value(function(w5629, "at", 1, {G16_41357, Value(v_41358), X_41361, P14_41356, Value(dead2_41360), d_41355}, 0))});
}
Value w5625(const Call& c) { (void)c;  return Value(f5625(c[0], c[1])); }
// function 161129
Value w5658(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41451 = truthy(c.fn->held_()[0]); const Value t_41450 = c.fn->held_()[1];  Value p2_41460 = c[0]; 
return ({ const Value t82862[] = {p2_41460, made(SHAPE(913), {Value(run9_41451), t_41450, Value(1.0)})}; call(G.hung_1572, undefined, t82862, uint32_t(2)); });
}
// function 161272
Value w5711(const Call& c) { (void)c;   const Value P14_41588 = c.fn->held_()[0];  Value p_41613 = c[0]; 
(void)({ const Value t83126 = p_41613; ({ const Value t83127[] = {glue({TX(1643), Value((num(get(P14_41588, NM(12), SITE(52711))) - 0.2)), TX(4432), Value((num(get(P14_41588, NM(128), SITE(52712))) - 2.7)), TX(4433), Value((num(get(P14_41588, NM(128), SITE(52713))) - 1.9)), TX(4434), get(P14_41588, NM(128), SITE(52714)), TX(4435), add(get(P14_41588, NM(300), SITE(52715)), Value(1.0)), TX(4436), Value((num(get(P14_41588, NM(12), SITE(52716))) - 0.2)), TX(3696)}), TX(4437), Value(0.0)}; invoke(t83126, NM(217), SITE(52717), t83127, uint32_t(3)); }); });
return undefined;
}
// function 161451
Value w5746(const Call& c) { Globals& G = *now_; (void)c;     Value v_41744 = c[0]; 
return Value(double(i32(num(({ const Value t83392[] = {v_41744, Value(255.0), Value(0.55)}; call(G.mix26_5130, undefined, t83392, uint32_t(3)); }))) | i32(0.0)));
}
// fit2 161810
Value f5826(Value c2_42062) { Globals& G = *now_; 
const Value t83976 = c2_42062; needObject(t83976); Value G16_42063 = get(t83976, NM(425), SITE(53214)); Value d_42064 = ({ const Value t83977[] = {G16_42063}; call(G.side6_5153, undefined, t83977, uint32_t(1)); }); Value mx_42065 = ({ const Value t83978[] = {G16_42063}; call(G.lean4_5154, undefined, t83978, uint32_t(1)); }); bool gas_42066 = equal(get(c2_42062, NM(1273), SITE(53215)), TX(4516)); Value y_42067 = get(G16_42063, NM(2181), SITE(53216));
if (truthy(({ const bool t83979 = gas_42066; !t83979 ? Value(t83979) : get(G16_42063, NM(861), SITE(53217)); }))) {
return f5822(c2_42062);
}
return made(SHAPE(848), {TX(4513), listed({Value((num(mx_42065) - (num(d_42064) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_42062, NM(909), SITE(53218)), TX(4513)})}), ({ Arr* t83980 = array(3); t83980->push(listed({Value(0.06), TX(4512)})); spread(t83980, ({ const Value t83981[] = {({ const Value t83982[] = {Value(1.72), Value(3.2)}; call(G.backs2_4924, undefined, t83982, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83981, uint32_t(2)); })); t83980->push(listed({Value(3.83), TX(4506)})); Value{t83980}; }), Value(function(w5827, "at", 1, {c2_42062, mx_42065, d_42064, y_42067, Value(gas_42066)}, 0))});
}
Value w5826(const Call& c) { (void)c;  return Value(f5826(c[0])); }
// function 161901
Value w5842(const Call& c) { (void)c;     Value p_42126 = c[0]; 
return Value(0.0);
}
// at14 162717
Value f5872(double k_42270, Value v_42271, Value s2_42272) { 
return (truthy(Jmod(k_42270, 2.0)) ? Value((((k_42270 + 1.0) * num(s2_42272)) - num(v_42271))) : add(Value((k_42270 * num(s2_42272))), v_42271));
}
// seeded2 162743
Value f5874(double s2_42294_p) { Box* s2_42294 = box(Value(s2_42294_p)); 
return Value(function(w5875, "", 0, {Value(reinterpret_cast<uint64_t>(s2_42294), 0)}, 2));
}
// view 164392
Value w5893(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_42384 = c.fn->held_()[0]; const Value B12_42385 = c.fn->held_()[1]; const Value f3_42378 = c.fn->held_()[2]; const Value G16_42375 = c.fn->held_()[3]; const Value C5_42386 = c.fn->held_()[4]; const double sill3_42389 = num(c.fn->held_()[5]); const Value D9_42387 = c.fn->held_()[6]; const Value e_42379 = c.fn->held_()[7]; const Value P14_42374 = c.fn->held_()[8];  Value t_42390 = c[0]; 
return (truthy(({ const Value t84552[] = {t_42390, A3_42384, B12_42385}; call(G.on10_5233, undefined, t84552, uint32_t(3)); })) ? listed({({ const Value t84543[] = {add(get(f3_42378, NM(7), SITE(53605)), Value(0.28)), Value((num(get(G16_42375, NM(1916), SITE(53606))) - 0.1)), ({ const Value t84544[] = {t_42390, add(A3_42384, Value(0.6)), Value((num(B12_42385) - 0.3))}; call(G.S24_5232, undefined, t84544, uint32_t(3)); })}; call(G.mix30_5229, undefined, t84543, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t84551[] = {t_42390, B12_42385, C5_42386}; call(G.on10_5233, undefined, t84551, uint32_t(3)); })) ? listed({({ const Value t84545[] = {add(get(G16_42375, NM(128), SITE(53607)), Value(0.5)), Value((num(get(G16_42375, NM(128), SITE(53608))) - 0.45)), ({ const Value t84546[] = {t_42390, B12_42385, C5_42386}; call(G.S24_5232, undefined, t84546, uint32_t(3)); })}; call(G.mix30_5229, undefined, t84545, uint32_t(3)); }), Value(sill3_42389), Value(2.7)}) : (truthy(({ const Value t84550[] = {t_42390, C5_42386, D9_42387}; call(G.on10_5233, undefined, t84550, uint32_t(3)); })) ? listed({({ const Value t84547[] = {add(get(e_42379, NM(7), SITE(53609)), Value(0.5)), add(get(e_42379, NM(7), SITE(53610)), Value(0.12)), ({ const Value t84548[] = {t_42390, C5_42386, add(C5_42386, Value(1.6))}; call(G.S24_5232, undefined, t84548, uint32_t(3)); })}; call(G.mix30_5229, undefined, t84547, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t84549[] = {P14_42374, G16_42375}; call(G.look5_5243, undefined, t84549, uint32_t(2)); }))));
}
// function 174749
Value w6070(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t86423 = get(G.body2_5558, NM(18), SITE(55369)); ({ const Value t86424[] = {TX(2957)}; invoke(t86423, NM(2375), SITE(55370), t86424, uint32_t(1)); }); });
}
// function 556
Value w6179(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_43363 = c.fn->held_()[0]; const Value cw_43361 = c.fn->held_()[1]; const double pad3_43364 = num(c.fn->held_()[2]); const Value row7_43362 = c.fn->held_()[3]; const double base10_43369 = num(c.fn->held_()[4]); const Value small11_43367 = c.fn->held_()[5]; const double foot8_43368 = num(c.fn->held_()[6]);  Value b_43370 = c[0]; 
for (Walk t87951(out10_43363); t87951.next();) { Value i_43371 = t87951.now();
{
double px3_43372 = ((num(get(i_43371, NM(173), SITE(57050))) * num(cw_43361)) + pad3_43364); double W8_43373 = (num(cw_43361) - (pad3_43364 * 2.0)); Value y_43374 = get(i_43371, NM(8), SITE(57051));
if (truthy(get(i_43371, NM(115), SITE(57052)))) {
{
(void)({ const Value t87952[] = {b_43370, get(i_43371, NM(115), SITE(57053)), Value(px3_43372), Value((num(add(y_43374, Value((num(row7_43362) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(37), SITE(57054)), TX(12), Value(600.0)}; call(G.label_52, undefined, t87952, uint32_t(8)); });
continue;
}
}
(void)({ const Value t87953[] = {b_43370, element(get(i_43371, NM(128), SITE(57055)), 1.0), Value(px3_43372), Value((num(add(y_43374, row7_43362)) - base10_43369)), small11_43367, get(G.C_30, NM(250), SITE(57056))}; call(G.label_52, undefined, t87953, uint32_t(6)); });
(void)({ const Value t87955 = ({ const Value t87954[] = {Value(Jmin(11.0, num(small11_43367))), Value(500.0)}; call(G.F_31, undefined, t87954, uint32_t(2)); }); set(b_43370, NM(24), t87955, SITE(57057)); t87955; });
(void)({ const Value t87956 = get(G.C_30, NM(250), SITE(57058)); set(b_43370, NM(25), t87956, SITE(57059)); t87956; });
(void)({ const Value t87957 = TX(9); set(b_43370, NM(28), t87957, SITE(57060)); t87957; });
(void)({ const Value t87958 = b_43370; ({ const Value t87959[] = {element(get(i_43371, NM(128), SITE(57061)), 2.0), Value((px3_43372 + W8_43373)), Value((num(add(y_43374, row7_43362)) - base10_43369))}; invoke(t87958, NM(29), SITE(57062), t87959, uint32_t(3)); }); });
(void)({ const Value t87960 = TX(12); set(b_43370, NM(28), t87960, SITE(57063)); t87960; });
(void)({ const Value t87961 = get(G.C_30, NM(48), SITE(57064)); set(b_43370, NM(25), t87961, SITE(57065)); t87961; });
(void)({ const Value t87962 = b_43370; ({ const Value t87963[] = {Value(px3_43372), Value((num(add(y_43374, row7_43362)) - foot8_43368)), Value(W8_43373), Value(2.0)}; invoke(t87962, NM(44), SITE(57066), t87963, uint32_t(4)); }); });
{ double k_43375 = 0.0;
for (; (k_43375 <= 10.0); (k_43375 = (k_43375 + 1.0))) {
{
(void)({ const Value t87965 = (truthy(Jmod(k_43375, 5.0)) ? TX(5097) : TX(5098)); set(b_43370, NM(25), t87965, SITE(57067)); t87965; });
(void)({ const Value t87966 = b_43370; ({ const Value t87967[] = {Value((px3_43372 + (((W8_43373 - 1.0) * k_43375) / 10.0))), Value(((num(add(y_43374, row7_43362)) - foot8_43368) + 2.0)), Value(1.0), Value((truthy(Jmod(k_43375, 5.0)) ? 1.0 : 2.0))}; invoke(t87966, NM(44), SITE(57068), t87967, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// pos 578
double f6180(Value q2_43396, Value low9_43383, Value top2_43380, double W8_43388) { Globals& G = *now_; 
return (num(({ const Value t87968[] = {Value(({ double t87969 = (num(q2_43396) - num(low9_43383)); (t87969 / (num(top2_43380) - num(low9_43383))); }))}; call(G.clamp_34, undefined, t87968, uint32_t(1)); })) * W8_43388);
}
// text 3915
Value w6460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45083 = c[0]; Value px3_45084 = c[1]; Value py2_45085 = c[2]; Value size2_45086 = c[3]; Value color_45087 = c[4]; Value t91919 = c[5]; if (t91919.undef()) t91919 = Value(object()); Value o_45088 = t91919; 
if (truthy(({ const Value t91920 = self; ({ const Value t91921[] = {px3_45084, py2_45085}; invoke(t91920, NM(928), SITE(59587), t91921, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t91922 = get(o_45088, NM(2518), SITE(59588)); !truthy(t91922) ? t91922 : Value(less(get(self, NM(135), SITE(59589)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(517), SITE(59590)))) {
(void)({ const Value t91923 = self; ({ const Value t91924[] = {s2_45083, px3_45084, py2_45085}; invoke(t91923, NM(1969), SITE(59591), t91924, uint32_t(3)); }); });
}
Value x_45089 = get(self, NM(7), SITE(59592)); double q2_45090 = ({ Value t91926 = ({ const Value t91925 = get(o_45088, NM(287), SITE(59593)); truthy(t91925) ? t91925 : Value((truthy(get(o_45088, NM(2518), SITE(59594))) ? 8.6 : 9.6)); }); Jmax(num(t91926), (num(size2_45086) * num(get(self, NM(135), SITE(59595))))); }); double f3_45091 = (1.0 / num(get(self, NM(135), SITE(59596))));
(void)({ const Value t91927 = x_45089; invoke(t91927, NM(31), SITE(59597), nullptr, uint32_t(0)); });
(void)({ const Value t91928 = x_45089; ({ const Value t91929[] = {px3_45084, add(py2_45085, Value((truthy(get(o_45088, NM(2518), SITE(59598))) ? (0.16 * ((q2_45090 * f3_45091) - num(size2_45086))) : 0.0)))}; invoke(t91928, NM(180), SITE(59599), t91929, uint32_t(2)); }); });
if (truthy(get(o_45088, NM(636), SITE(59600)))) {
(void)({ const Value t91930 = x_45089; ({ const Value t91931[] = {get(o_45088, NM(636), SITE(59601))}; invoke(t91930, NM(556), SITE(59602), t91931, uint32_t(1)); }); });
}
(void)({ const Value t91935 = glue({(truthy(get(o_45088, NM(110), SITE(59603))) ? TX(5765) : TX(2)), ({ const Value t91932 = get(o_45088, NM(4), SITE(59604)); truthy(t91932) ? t91932 : Value(600.0); }), TX(197), Value(q2_45090), TX(5766), ({ Value t91934 = G.FN_101; element(t91934, ({ const Value t91933 = get(o_45088, NM(181), SITE(59605)); truthy(t91933) ? t91933 : TX(3035); })); })}); set(x_45089, NM(24), t91935, SITE(59606)); t91935; });
Value sx_45092 = ({ const Value t91936 = get(o_45088, NM(191), SITE(59607)); truthy(t91936) ? t91936 : Value(1.0); });
if (truthy(get(o_45088, NM(2461), SITE(59608)))) {
(void)(sx_45092 = Value(({ Value t91941 = sx_45092; (num(t91941) * Jmin(1.0, ({ Value t91940 = get(o_45088, NM(2461), SITE(59609)); (num(t91940) / ({ double t91939 = (num(get(({ const Value t91937 = x_45089; ({ const Value t91938[] = {s2_45083}; invoke(t91937, NM(26), SITE(59610), t91938, uint32_t(1)); }); }), NM(27), SITE(59611))) * f3_45091); (t91939 * num(sx_45092)); })); }))); })));
}
(void)({ const Value t91942 = x_45089; ({ const Value t91943[] = {Value((f3_45091 * num(sx_45092))), Value(f3_45091)}; invoke(t91942, NM(155), SITE(59612), t91943, uint32_t(2)); }); });
(void)({ const Value t91944 = color_45087; set(x_45089, NM(25), t91944, SITE(59613)); t91944; });
(void)({ const Value t91946 = ({ const Value t91945 = get(o_45088, NM(272), SITE(59614)); truthy(t91945) ? t91945 : TX(11); }); set(x_45089, NM(28), t91946, SITE(59615)); t91946; });
(void)({ const Value t91948 = ({ const Value t91947 = get(o_45088, NM(88), SITE(59616)); truthy(t91947) ? t91947 : TX(2426); }); set(x_45089, NM(1739), t91948, SITE(59617)); t91948; });
(void)({ const Value t91949 = x_45089; ({ const Value t91950[] = {s2_45083, Value(0.0), Value(0.0)}; invoke(t91949, NM(29), SITE(59618), t91950, uint32_t(3)); }); });
(void)({ const Value t91951 = x_45089; invoke(t91951, NM(38), SITE(59619), nullptr, uint32_t(0)); });
return undefined;
}
// function 5948
Value w6659(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46158 = c.fn->held_()[0]; const Value S37_46159 = c.fn->held_()[1];  Value i_46164 = c[0]; Value f3_46165 = c[1]; 
(void)({ const Value t94904 = self; ({ const Value t94905[] = {p_46158, Value((-1.0)), f3_46165, (({ double t94906 = (num(f3_46165) * num(get(S37_46159, NM(288), SITE(61508)))); less(Value(t94906), get(S37_46159, NM(1097), SITE(61509)), 3); }) ? TX(6209) : TX(6210))}; invoke(t94904, NM(1602), SITE(61510), t94905, uint32_t(4)); }); });
return undefined;
}
// live 5967
Value w6664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46185 = c[0]; Value S37_46186 = c[1]; Value D9_46187 = c[2]; Value v_46188 = c[3]; 
Value x_46189 = get(p_46185, NM(7), SITE(61520));
if (truthy(get(v_46188, NM(101), SITE(61521)))) {
{
(void)({ const double t94931 = Jmod(num(({ Value t94930 = ({ const Value t94927 = get(D9_46187, NM(519), SITE(61522)); truthy(t94927) ? t94927 : Value(0.0); }); add(t94930, Value(({ Value t94929 = ({ const Value t94928[] = {Value((num(get(v_46188, NM(1830), SITE(61523))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_98, undefined, t94928, uint32_t(3)); }); (num(t94929) * num(get(v_46188, NM(2413), SITE(61524)))); }))); })), 1.0); set(D9_46187, NM(519), Value(t94931), SITE(61525)); t94931; });
{ double i_46191 = 0.0;
for (; (i_46191 < 4.0); (i_46191 = (i_46191 + 1.0))) {
{
double f3_46192 = Jpow((num(({ double t94933 = i_46191; add(Value(t94933), get(D9_46187, NM(519), SITE(61526))); })) / 4.0), 2.0); double y_46193 = ((-32.0) + (122.0 * f3_46192)); double h4_46194 = (2.0 + (15.0 * f3_46192));
(void)({ const Value t94934 = p_46185; ({ const Value t94935[] = {Value(((-0.6) - (2.0 * f3_46192))), Value(y_46193), Value((1.2 + (4.0 * f3_46192))), Value(Jmin(h4_46194, (89.0 - y_46193))), TX(6211)}; invoke(t94934, NM(214), SITE(61527), t94935, uint32_t(5)); }); });
}
} }
(void)({ const Value t94936 = p_46185; ({ const Value t94937[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6203), TX(6207), Value(1.8)}; invoke(t94936, NM(278), SITE(61528), t94937, uint32_t(5)); }); });
(void)({ const Value t94938 = p_46185; ({ const Value t94939[] = {TX(6207), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t94938, NM(48), SITE(61529), t94939, uint32_t(6)); }); });
for (Walk t94940(listed({Value((-1.0)), Value(1.0)})); t94940.next();) { Value m3_46195 = t94940.now();
{
(void)({ const Value t94941 = p_46185; ({ const Value t94942[] = {Value(((num(m3_46195) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_46188, NM(122), SITE(61530)), NM(535), SITE(61531)), Value(0.05), 1) ? TX(6212) : TX(6207))}; invoke(t94941, NM(214), SITE(61532), t94942, uint32_t(5)); }); });
(void)({ const Value t94943 = p_46185; ({ const Value t94944[] = {Value(((num(m3_46195) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6207)}; invoke(t94943, NM(214), SITE(61533), t94944, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t94945[] = {Value(26.0), Value(function(w6665, "", 2, {v_46188, S37_46186, p_46185, self}, 2))}; call(G.rowOf_137, undefined, t94945, uint32_t(2)); });
Value b_46190 = (truthy(get(v_46188, NM(210), SITE(61536))) ? Value(1.0) : (truthy(get(v_46188, NM(101), SITE(61535))) ? ({ const Value t94946[] = {({ const Value t94947[] = {get(v_46188, NM(122), SITE(61534)), D9_46187}; call(G.press_120, undefined, t94947, uint32_t(2)); })}; call(G.clamp2_98, undefined, t94946, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t94948[] = {Value(14.0), Value(function(w6666, "", 2, {b_46190, p_46185, self}, 2))}; call(G.rowOf_137, undefined, t94948, uint32_t(2)); });
(void)({ const Value t94949 = p_46185; ({ const Value t94950[] = {get(v_46188, NM(2539), SITE(61537)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6213), TX(6214), made(SHAPE(1116), {Value(4.0), Value(60.0)})}; invoke(t94949, NM(2516), SITE(61538), t94950, uint32_t(7)); }); });
(void)({ const Value t94951 = p_46185; ({ const Value t94952[] = {get(v_46188, NM(899), SITE(61539)), Value(30.0), Value((-69.0)), Value(27.0), TX(6213), TX(6214), made(SHAPE(1116), {Value(3.0), Value(58.0)})}; invoke(t94951, NM(2516), SITE(61540), t94952, uint32_t(7)); }); });
(void)({ const Value t94953 = p_46185; ({ const Value t94954[] = {get(v_46188, NM(2517), SITE(61541)), Value(75.0), Value((-60.0)), Value(8.4), TX(6208), made(SHAPE(1115), {Value(26.0)})}; invoke(t94953, NM(37), SITE(61542), t94954, uint32_t(6)); }); });
(void)({ const Value t94955 = p_46185; ({ const Value t94956[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6215), TX(6204), Value(1.2)}; invoke(t94955, NM(82), SITE(61543), t94956, uint32_t(8)); }); });
(void)({ const Value t94957 = p_46185; ({ const Value t94958[] = {get(v_46188, NM(35), SITE(61544)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t94959 = v_46188; ({ const Value t94960[] = {TX(6213), TX(6216)}; invoke(t94959, NM(239), SITE(61545), t94960, uint32_t(2)); }); }), TX(6210), made(SHAPE(1115), {Value(28.0)})}; invoke(t94957, NM(2516), SITE(61546), t94958, uint32_t(7)); }); });
return undefined;
}
// P 6313
Value w6705(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46344 = c[0]; Value r_46345 = c[1]; Value now4_46346 = c[2]; 
double a2_46347 = (({ double t95430 = (num(r_46345) - num(now4_46346)); (t95430 / num(get(S37_46344, NM(2534), SITE(61874)))); }) * 1.05);
return listed({Value(a2_46347), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t95431[] = {Value(a2_46347), Value((-1.5)), Value(1.5)}; call(G.clamp2_98, undefined, t95431, uint32_t(3)); }))))))});
}
// function 7432
Value w6826(const Call& c) { (void)c;     Value c2_46895 = c[0]; 
Value a2_46896 = (truthy(get(c2_46895, NM(82), SITE(63001))) ? Value((num(element(get(c2_46895, NM(82), SITE(62997)), 0.0)) / 2.0)) : (truthy(get(c2_46895, NM(4), SITE(63000))) ? Value((num(get(c2_46895, NM(4), SITE(62998))) / 2.0)) : ({ const Value t96604 = get(c2_46895, NM(126), SITE(62999)); truthy(t96604) ? t96604 : Value(0.0); }))); Value b_46897 = (truthy(get(c2_46895, NM(82), SITE(63014))) ? Value((num(element(get(c2_46895, NM(82), SITE(63002)), 1.0)) / 2.0)) : (truthy(get(c2_46895, NM(4), SITE(63013))) ? Value((num(get(c2_46895, NM(182), SITE(63003))) / 2.0)) : (truthy(({ const Value t96611 = ({ const Value t96606 = get(c2_46895, NM(276), SITE(63005)); !truthy(t96606) ? t96606 : get(c2_46895, NM(95), SITE(63006)); }); !truthy(t96611) ? t96611 : Value(less(({ const Value t96607 = global(NM(14), SITE(63007)); ({ Arr* t96608 = array(1); spread(t96608, ({ const Value t96609 = get(c2_46895, NM(95), SITE(63008)); ({ const Value t96610[] = {get(global(NM(14), SITE(63009)), NM(2398), SITE(63010))}; invoke(t96609, NM(16), SITE(63011), t96610, uint32_t(1)); }); })); const Value t96608r = invoke(t96607, NM(288), SITE(63012), t96608->a, uint32_t(t96608->n)); keep(t96608); t96608r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t96605 = get(c2_46895, NM(126), SITE(63004)); truthy(t96605) ? t96605 : Value(0.0); }))));
return listed({Value((num(get(c2_46895, NM(7), SITE(63015))) - num(a2_46896))), add(get(c2_46895, NM(7), SITE(63016)), a2_46896), Value((num(get(c2_46895, NM(8), SITE(63017))) - num(b_46897))), ({ Value t96613 = get(c2_46895, NM(8), SITE(63018)); add(t96613, (truthy(get(c2_46895, NM(4), SITE(63022))) ? Value((num(get(c2_46895, NM(182), SITE(63019))) / 2.0)) : (truthy(get(c2_46895, NM(82), SITE(63021))) ? b_46897 : ({ const Value t96612 = get(c2_46895, NM(126), SITE(63020)); truthy(t96612) ? t96612 : Value(0.0); })))); })});
}
// function 8079
Value w6906(const Call& c) { (void)c;     Value r_47292 = c[0]; 
return ({ const Value t97637 = r_47292; invoke(t97637, NM(1216), SITE(64019), nullptr, uint32_t(0)); });
}
// start 8114
Value w6913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_47303 = c[0]; 
if (!truthy(get(self, NM(101), SITE(64054)))) {
return undefined;
}
Value t_47304 = ({ const Value t97680 = ({ const Value t97679 = call(G.now_200, undefined, nullptr, uint32_t(0)); set(self, NM(2606), t97679, SITE(64055)); t97679; }); set(self, NM(1138), t97680, SITE(64056)); t97680; }); double gap3_47305 = (truthy(get(self, NM(1271), SITE(64058))) ? (num(ts_47303) - num(get(self, NM(1271), SITE(64057)))) : 0.0);
(void)({ const Value t97681 = ts_47303; set(self, NM(1271), t97681, SITE(64059)); t97681; });
(void)({ const Value t97682 = Value(object()); set(self, NM(221), t97682, SITE(64060)); t97682; });
if (truthy(get(self, NM(2607), SITE(64061)))) {
{
const Value t97683 = get(self, NM(2607), SITE(64062)); needObject(t97683); Value g_47306 = get(t97683, NM(236), SITE(64063)); Value s2_47307 = get(t97683, NM(77), SITE(64064));
{ try {
if (({ Value t97687 = ({ const Value t97685 = g_47306; ({ const Value t97686[] = {s2_47307, get(g_47306, NM(2608), SITE(64065))}; invoke(t97685, NM(2609), SITE(64066), t97686, uint32_t(2)); }); }); !equal(t97687, get(g_47306, NM(2610), SITE(64067))); })) {
({ const Value t97688 = self; const Value t97690 = get(t97688, NM(542), SITE(64068)); const double t97691 = (num(t97690) + 1.0); set(t97688, NM(542), Value(t97691), SITE(64069)); t97691; });
}
(void)({ const Value t97692 = g_47306; ({ const Value t97693[] = {s2_47307}; invoke(t97692, NM(2611), SITE(64070), t97693, uint32_t(1)); }); });
}
 catch (Thrown& t97684) { (void)t97684; 
} }
(void)({ const Value t97694 = null; set(self, NM(2607), t97694, SITE(64071)); t97694; });
}
}
if ((((gap3_47305 > 0.0) && (gap3_47305 < 60000.0)) && !truthy(get(global(NM(5), SITE(64072)), NM(952), SITE(64073))))) {
{
(void)({ const Value t97695 = get(self, NM(1306), SITE(64074)); ({ const Value t97696[] = {Value(gap3_47305)}; invoke(t97695, NM(2), SITE(64075), t97696, uint32_t(1)); }); });
if ((gap3_47305 > 250.0)) {
(void)({ const Value t97697 = self; ({ const Value t97698[] = {TX(6449), made(SHAPE(1207), {Value(Jround(gap3_47305)), get(self, NM(1200), SITE(64076))})}; invoke(t97697, NM(2035), SITE(64077), t97698, uint32_t(2)); }); });
} else {
if (((gap3_47305 > 28.0) && less(lengthOf(get(self, NM(948), SITE(64078)), SITE(64079)), Value(12.0), 0))) {
(void)({ const Value t97699 = get(self, NM(948), SITE(64080)); ({ const Value t97700[] = {({ Arr* t97701 = array(2); t97701->push(Value(Jround(gap3_47305))); spread(t97701, ({ const Value t97702 = get(self, NM(1200), SITE(64081)); truthy(t97702) ? t97702 : Value(array()); })); Value{t97701}; })}; invoke(t97699, NM(2), SITE(64082), t97700, uint32_t(1)); }); });
}
}
}
}
(void)({ t_47304; undefined; });
return undefined;
}
// function 8194
Value w6918(const Call& c) { (void)c;     const Value t97806 = listOf(c[0]); Value k_47328 = element(t97806, 0.0); Value v_47329 = element(t97806, 1.0); 
return add(k_47328, Value(Jround(num(v_47329))));
}
// function 8217
Value w6925(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t97857 = listOf(c[0]); Value k_47350 = element(t97857, 0.0); Value v_47351 = element(t97857, 1.0); 
return listed({k_47350, listed({({ const Value t97858[] = {Value(({ Value t97859 = element(v_47351, 0.0); (num(t97859) / Jmax(1.0, num(lengthOf(get(self, NM(94), SITE(64244)), SITE(64245))))); }))}; call(G.r1_202, undefined, t97858, uint32_t(1)); }), Value(Jround(num(element(v_47351, 1.0))))})});
}
// pools 8897
Value w7000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47660 = c[0]; Value q2_47661 = c[1]; 
for (Walk t98590(get(K_47660, NM(197), SITE(64794))); t98590.next();) { Value u_47662 = t98590.now();
{
if (((!equal(get(u_47662, NM(56), SITE(64795)), TX(47)) || ({ Value t98591 = get(u_47662, NM(75), SITE(64796)); less(t98591, get(K_47660, NM(117), SITE(64797)), 0); })) || ({ Value t98592 = get(u_47662, NM(77), SITE(64798)); less(t98592, get(K_47660, NM(118), SITE(64799)), 1); }))) {
continue;
}
const Value t98593 = K_47660; needObject(t98593); Value c2_47663 = get(t98593, NM(128), SITE(64800)); Value f3_47664 = get(t98593, NM(181), SITE(64801)); Value dz_47665 = get(t98593, NM(285), SITE(64802)); Value PX_47666 = get(t98593, NM(296), SITE(64803)); Value PY_47667 = get(t98593, NM(297), SITE(64804)); Value world_47668 = get(t98593, NM(119), SITE(64805)); double m3_47669 = (num(f3_47664) / num(add(Value(31.0), dz_47665))); double v_47670 = std::fabs(num(get(K_47660, NM(167), SITE(64806)))); double W8_47671 = ((3.0 + (v_47670 * 0.034)) * m3_47669); double H6_47672 = (({ double t98594 = ((1.5 * num(f3_47664)) * 3.4); (t98594 / Jpow(num(add(Value(31.0), dz_47665)), 2.0)); }) * 1.6); double a2_47673 = ({ double t98596 = (0.15 * num(q2_47661)); (t98596 * (1.0 - (0.5 * num(({ const Value t98595[] = {Value(v_47670), Value(20.0), Value(75.0)}; call(G.ease_225, undefined, t98595, uint32_t(3)); }))))); });
{ double X_47674 = ({ double t98598 = (std::ceil((num(get(u_47662, NM(77), SITE(64807))) / 12.0)) * 12.0); Jmax(t98598, (std::floor((num(get(K_47660, NM(117), SITE(64808))) / 12.0)) * 12.0)); });
for (; ({ double t98600 = X_47674; (t98600 < ({ Value t98599 = get(u_47662, NM(75), SITE(64809)); Jmin(num(t98599), num(get(K_47660, NM(118), SITE(64810)))); })); }); (void)(X_47674 = (X_47674 + 12.0))) {
{
Value x_47675 = ({ const Value t98601[] = {Value(X_47674), Value(31.0)}; call(PX_47666, undefined, t98601, uint32_t(2)); }); Value y_47676 = ({ const Value t98602[] = {({ const Value t98603 = world_47668; ({ const Value t98604[] = {Value(X_47674)}; invoke(t98603, NM(40), SITE(64811), t98604, uint32_t(1)); }); }), Value(31.0)}; call(PY_47667, undefined, t98602, uint32_t(2)); });
if ((({ Value t98605 = add(x_47675, Value(W8_47671)); less(t98605, get(get(K_47660, NM(82), SITE(64812)), NM(7), SITE(64813)), 0); }) || ({ double t98606 = (num(x_47675) - W8_47671); less(Value(t98606), get(K_47660, NM(300), SITE(64814)), 1); }))) {
continue;
}
(void)({ const Value t98607 = c2_47663; invoke(t98607, NM(31), SITE(64815), nullptr, uint32_t(0)); });
(void)({ const Value t98608 = c2_47663; ({ const Value t98609[] = {x_47675, y_47676}; invoke(t98608, NM(180), SITE(64816), t98609, uint32_t(2)); }); });
(void)({ const Value t98610 = c2_47663; ({ const Value t98611[] = {Value(W8_47671), Value(H6_47672)}; invoke(t98610, NM(155), SITE(64817), t98611, uint32_t(2)); }); });
Value g_47677 = ({ const Value t98612 = c2_47663; ({ const Value t98613[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t98612, NM(42), SITE(64818), t98613, uint32_t(6)); }); });
(void)({ const Value t98614 = g_47677; ({ const Value t98615[] = {Value(0.0), ({ const Value t98616 = K_47660; ({ const Value t98617[] = {get(K_47660, NM(622), SITE(64819)), Value(a2_47673)}; invoke(t98616, NM(233), SITE(64820), t98617, uint32_t(2)); }); })}; invoke(t98614, NM(43), SITE(64821), t98615, uint32_t(2)); }); });
(void)({ const Value t98618 = g_47677; ({ const Value t98619[] = {Value(1.0), ({ const Value t98620 = K_47660; ({ const Value t98621[] = {get(K_47660, NM(622), SITE(64822)), Value(0.0)}; invoke(t98620, NM(233), SITE(64823), t98621, uint32_t(2)); }); })}; invoke(t98618, NM(43), SITE(64824), t98619, uint32_t(2)); }); });
(void)({ const Value t98622 = g_47677; set(c2_47663, NM(25), t98622, SITE(64825)); t98622; });
(void)({ const Value t98623 = c2_47663; ({ const Value t98624[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t98623, NM(44), SITE(64826), t98624, uint32_t(4)); }); });
(void)({ const Value t98625 = c2_47663; invoke(t98625, NM(38), SITE(64827), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// whirlOf 8944
Value w7004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_47705 = c[0]; Value r_47706 = c[1]; 
return (truthy(get(self, NM(1458), SITE(64877))) ? ({ const Value t98667[] = {Value(({ double t98671 = (std::fabs(num(v_47705)) / num(({ const Value t98668 = r_47706; truthy(t98668) ? t98668 : Value(0.33); }))); (t98671 * num(({ const Value t98669[] = {({ const Value t98670 = get(self, NM(958), SITE(64876)); truthy(t98670) ? t98670 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_222, undefined, t98669, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_225, undefined, t98667, uint32_t(3)); }) : Value(0.0));
}
// make 9604
Value w7051(const Call& c) { Globals& G = *now_; (void)c;     Value r_47994 = c[0]; Value g_47995 = c[1]; Value b_47996 = c[2]; Value n3_47997 = c[3]; 
Value cv_47998 = ({ const Value t99115 = global(NM(5), SITE(65264)); ({ const Value t99116[] = {TX(18)}; invoke(t99115, NM(39), SITE(65265), t99116, uint32_t(1)); }); });
(void)({ const double t99118 = ({ const double t99117 = G.S3_341; set(cv_47998, NM(40), Value(t99117), SITE(65266)); t99117; }); set(cv_47998, NM(27), Value(t99118), SITE(65267)); t99118; });
Value c2_47999 = ({ const Value t99119 = cv_47998; ({ const Value t99120[] = {TX(19)}; invoke(t99119, NM(41), SITE(65268), t99120, uint32_t(1)); }); });
if (!truthy(({ Value t99122; t99122 = ({ const Value t99123 = c2_47999; if (t99123.none()) goto L99121; get(t99123, NM(42), SITE(65269)); }); L99121: t99122; }))) {
return null;
}
double turn5_48000 = (num(n3_47997) * 2.1); double q2_48001 = (1.0 + (0.12 * (num(n3_47997) - 1.0)));
for (Walk t99124(({ const Value t99127 = G.LOBES_342; invoke(t99127, NM(51), SITE(65270), nullptr, uint32_t(0)); })); t99124.next();) { const Value t99125 = listOf(t99124.now()); Value i_48002 = element(t99125, 0.0); const Value t99126 = listOf(element(t99125, 1.0)); Value x_48003 = element(t99126, 0.0); Value y_48004 = element(t99126, 1.0); Value w_48005 = element(t99126, 2.0);
{
double X_48006 = ({ double t99130 = (G.S3_341 / 2.0); (t99130 + ((({ double t99129 = ({ double t99128 = (num(x_48003) * std::cos(turn5_48000)); (t99128 - (num(y_48004) * std::sin(turn5_48000))); }); (t99129 * G.S3_341); }) / 2.0) * q2_48001)); }); double Y_48007 = ({ double t99133 = (G.S3_341 / 2.0); (t99133 + (({ double t99132 = ({ double t99131 = (num(x_48003) * std::sin(turn5_48000)); (t99131 + (num(y_48004) * std::cos(turn5_48000))); }); (t99132 * G.S3_341); }) / 2.0)); }); double R3_48008 = ({ double t99135 = ((num(w_48005) * G.S3_341) / 2.0); (t99135 * (1.0 + (0.1 * (Jmod(({ double t99134 = (num(i_48002) * 7.0); (t99134 + (num(n3_47997) * 3.0)); }), 3.0) - 1.0)))); }); Value t_48009 = ({ const Value t99136 = c2_47999; ({ const Value t99137[] = {Value(X_48006), Value(Y_48007), Value(0.0), Value(X_48006), Value(Y_48007), Value(R3_48008)}; invoke(t99136, NM(42), SITE(65271), t99137, uint32_t(6)); }); });
(void)({ const Value t99138 = t_48009; ({ const Value t99139[] = {Value(0.0), glue({TX(85), r_47994, TX(1), g_47995, TX(1), b_47996, TX(6460)})}; invoke(t99138, NM(43), SITE(65272), t99139, uint32_t(2)); }); });
(void)({ const Value t99140 = t_48009; ({ const Value t99141[] = {Value(0.55), glue({TX(85), r_47994, TX(1), g_47995, TX(1), b_47996, TX(1364)})}; invoke(t99140, NM(43), SITE(65273), t99141, uint32_t(2)); }); });
(void)({ const Value t99142 = t_48009; ({ const Value t99143[] = {Value(1.0), glue({TX(85), r_47994, TX(1), g_47995, TX(1), b_47996, TX(254)})}; invoke(t99142, NM(43), SITE(65274), t99143, uint32_t(2)); }); });
(void)({ const Value t99144 = t_48009; set(c2_47999, NM(25), t99144, SITE(65275)); t99144; });
(void)({ const Value t99145 = c2_47999; ({ const Value t99146[] = {Value(0.0), Value(0.0), Value(G.S3_341), Value(G.S3_341)}; invoke(t99145, NM(44), SITE(65276), t99146, uint32_t(4)); }); });
}
}
return cv_47998;
}
// colourOf 10211
Value w7075(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48125 = c[0]; 
if (!equal(Value(kindOf(f3_48125)), TX(100))) {
return ({ const Value t99277[] = {f3_48125}; call(G.parse_386, undefined, t99277, uint32_t(1)); });
}
Value q2_48126 = ({ const Value t99278 = G.KNOWN_384; ({ const Value t99279[] = {f3_48125}; invoke(t99278, NM(176), SITE(65346), t99279, uint32_t(1)); }); });
if (!truthy(q2_48126)) {
{
if (less(get(G.KNOWN_384, NM(177), SITE(65347)), Value(4000.0), 1)) {
(void)({ const Value t99280 = G.KNOWN_384; invoke(t99280, NM(178), SITE(65348), nullptr, uint32_t(0)); });
}
(void)({ const Value t99281 = G.KNOWN_384; ({ const Value t99282[] = {f3_48125, (q2_48126 = ({ const Value t99283[] = {f3_48125}; call(G.parse_386, undefined, t99283, uint32_t(1)); }))}; invoke(t99281, NM(179), SITE(65349), t99282, uint32_t(2)); }); });
}
}
return q2_48126;
}
// bezierCurveTo 10975
Value w7097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48201 = c[0]; Value b_48202 = c[1]; Value d_48203 = c[2]; Value e_48204 = c[3]; Value x_48205 = c[4]; Value y_48206 = c[5]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = true);
(void)(G.ax_423 = x_48205);
(void)(G.ay_424 = y_48206);
(void)({ const Value t99398[] = {Value((num(add(a2_48201, d_48203)) / 2.0)), Value((num(add(b_48202, e_48204)) / 2.0))}; call(G.see_419, undefined, t99398, uint32_t(2)); });
(void)({ const Value t99399[] = {x_48205, y_48206}; call(G.see_419, undefined, t99399, uint32_t(2)); });
(void)({ const Value t99400 = get(G.P2_406, NM(213), SITE(65426)); ({ const Value t99401[] = {self, a2_48201, b_48202, d_48203, e_48204, x_48205, y_48206}; invoke(t99400, NM(226), SITE(65427), t99401, uint32_t(7)); }); });
return undefined;
}
// rotate 11039
Value w7108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48233 = c[0]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99435 = get(G.P2_406, NM(556), SITE(65454)); ({ const Value t99436[] = {self, a2_48233}; invoke(t99435, NM(226), SITE(65455), t99436, uint32_t(2)); }); });
return undefined;
}
// hex 13234
Value w7289(const Call& c) { (void)c;     Value s2_49286 = c[0]; 
return ({ const Value t102042 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t102043[] = {Value(function(w7290, "", 1, {s2_49286}, 2))}; invoke(t102042, NM(16), SITE(67193), t102043, uint32_t(1)); }); });
}
// tw 15708
Value f7436(double a2_50388, double b_50389, double d_50390, double h4_50391, double c2_50392, Value P14_50384, Value w_50385, Value s2_50386) { 
(void)({ const Value t105370 = P14_50384; ({ const Value t105371[] = {Value(a2_50388), Value(b_50389), Value(d_50390), Value(h4_50391), w_50385}; invoke(t105370, NM(255), SITE(69564), t105371, uint32_t(5)); }); });
(void)({ const Value t105372 = P14_50384; ({ const Value t105373[] = {listed({listed({Value((a2_50388 - 0.7)), Value((b_50389 + h4_50391))}), listed({Value((a2_50388 + (d_50390 / 2.0))), Value(((b_50389 + h4_50391) + c2_50392))}), listed({Value(((a2_50388 + d_50390) + 0.7)), Value((b_50389 + h4_50391))})}), ({ const Value t105374 = P14_50384; ({ const Value t105375[] = {s2_50386}; invoke(t105374, NM(249), SITE(69565), t105375, uint32_t(1)); }); })}; invoke(t105372, NM(245), SITE(69566), t105373, uint32_t(2)); }); });
return undefined;
}
// function 16391
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value K_50782 = c[0]; Value i_50783 = c[1]; Value T4_50784 = c[2]; 
Value P14_50785 = f126(K_50782, T4_50784, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106657 = T4_50784; ({ const Value t106658[] = {Value(1.0)}; invoke(t106657, NM(126), SITE(70333), t106658, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50786 = (less(({ const Value t106659 = T4_50784; ({ const Value t106660[] = {Value(2.0)}; invoke(t106659, NM(126), SITE(70334), t106660, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_396 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t106661(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t106663 = T4_50784; ({ const Value t106664[] = {Value(3.0)}; invoke(t106663, NM(126), SITE(70335), t106664, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t106665 = T4_50784; ({ const Value t106666[] = {Value(4.0)}; invoke(t106665, NM(126), SITE(70336), t106666, uint32_t(1)); }); }))))), Value(5.6)})})); t106661.next();) { const Value t106662 = listOf(t106661.now()); Value a2_50787 = element(t106662, 0.0); Value h4_50788 = element(t106662, 1.0); Value w_50789 = element(t106662, 2.0);
{
(void)({ const Value t106667 = P14_50785; ({ const Value t106668[] = {Value((num(a2_50787) - (num(w_50789) / 2.0))), Value(0.0), w_50789, h4_50788, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_50789) * 0.62))}; invoke(t106667, NM(255), SITE(70337), t106668, uint32_t(6)); }); });
(void)({ const Value t106669 = P14_50785; ({ const Value t106670[] = {Value((num(a2_50787) - (num(w_50789) * 0.33))), Value((num(h4_50788) - 3.0)), Value((num(w_50789) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t106669, NM(82), SITE(70338), t106670, uint32_t(6)); }); });
(void)({ const Value t106671 = P14_50785; ({ const Value t106672[] = {a2_50787, add(h4_50788, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t106671, NM(257), SITE(70339), t106672, uint32_t(6)); }); });
}
}
(void)({ const Value t106673 = P14_50785; ({ const Value t106674[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t106675 = T4_50784; ({ const Value t106676[] = {Value(4.0)}; invoke(t106675, NM(126), SITE(70340), t106676, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t106673, NM(260), SITE(70341), t106674, uint32_t(7)); }); });
for (Walk t106677(listed({Value(30.0), Value(38.0)})); t106677.next();) { Value a2_50790 = t106677.now();
{
(void)({ const Value t106678 = P14_50785; ({ const Value t106679[] = {a2_50790, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t106678, NM(255), SITE(70342), t106679, uint32_t(5)); }); });
(void)({ const Value t106680 = P14_50785; ({ const Value t106681[] = {add(a2_50790, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t106680, NM(248), SITE(70343), t106681, uint32_t(5)); }); });
}
}
{ double e_50791 = 0.0;
for (; (e_50791 < 6.0); (e_50791 = (e_50791 + 1.0))) {
{
double a2_50792 = ((-62.0) + (e_50791 * 11.4));
(void)({ const Value t106683 = P14_50785; ({ const Value t106684[] = {listed({listed({Value(a2_50792), Value(9.6)}), listed({Value(a2_50792), Value(15.0)}), listed({Value((a2_50792 + 11.4)), Value(9.6)})}), ({ const Value t106685 = P14_50785; ({ const Value t106686[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t106685, NM(249), SITE(70344), t106686, uint32_t(1)); }); })}; invoke(t106683, NM(245), SITE(70345), t106684, uint32_t(2)); }); });
(void)({ const Value t106687 = P14_50785; ({ const Value t106688[] = {Value((a2_50792 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t106687, NM(82), SITE(70346), t106688, uint32_t(6)); }); });
}
} }
(void)({ const Value t106689 = P14_50785; ({ const Value t106690[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_50786}; invoke(t106689, NM(82), SITE(70347), t106690, uint32_t(5)); }); });
(void)({ const Value t106691 = P14_50785; ({ const Value t106692[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_50783, NM(106), SITE(70348)), made(SHAPE(1237), {Value(0.95)})}; invoke(t106691, NM(254), SITE(70349), t106692, uint32_t(10)); }); });
(void)({ const Value t106693 = P14_50785; ({ const Value t106694[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t106693, NM(82), SITE(70350), t106694, uint32_t(5)); }); });
(void)({ const Value t106695 = P14_50785; ({ const Value t106696[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_50786}; invoke(t106695, NM(82), SITE(70351), t106696, uint32_t(5)); }); });
(void)({ const Value t106697 = P14_50785; ({ const Value t106698[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t106697, NM(82), SITE(70352), t106698, uint32_t(5)); }); });
(void)({ const Value t106699 = P14_50785; ({ const Value t106700[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_50783, NM(106), SITE(70353)), Value(2.0))}; invoke(t106699, NM(254), SITE(70354), t106700, uint32_t(9)); }); });
(void)({ const Value t106701 = P14_50785; ({ const Value t106702[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_50784, NM(235), SITE(70355))))))}; invoke(t106701, NM(246), SITE(70356), t106702, uint32_t(3)); }); });
(void)({ const Value t106703 = P14_50785; ({ const Value t106704[] = {({ const Value t106705 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t106706[] = {Value(function(w7482, "", 1, {}, 2))}; invoke(t106705, NM(16), SITE(70357), t106706, uint32_t(1)); }); }), get(P14_50785, NM(239), SITE(70358)), Value(0.6)}; invoke(t106703, NM(246), SITE(70359), t106704, uint32_t(3)); }); });
for (Walk t106707(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t106707.next();) { Value a2_50794 = t106707.now();
(void)({ const Value t106708 = P14_50785; ({ const Value t106709[] = {a2_50794, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t106708, NM(257), SITE(70360), t106709, uint32_t(5)); }); });
}
return undefined;
}
// quay 16812
Value w7528(const Call& c) { Globals& G = *now_; (void)c;     Value K_51106 = c[0]; Value l_51107 = c[1]; Value T4_51108 = c[2]; 
Value P14_51109 = f126(K_51106, made(SHAPE(33), {get(element(l_51107, 0.0), NM(7), SITE(70745)), get(element(l_51107, 0.0), NM(8), SITE(70746)), get(T4_51108, NM(235), SITE(70747)), ({ const Value t107379[] = {K_51106, get(T4_51108, NM(108), SITE(70748))}; call(G.near22_602, undefined, t107379, uint32_t(2)); }), get(T4_51108, NM(239), SITE(70749)), get(T4_51108, NM(126), SITE(70750))}), undefined);
double a2_51110 = ({ get(element(l_51107, 0.0), NM(7), SITE(70751)); (0.0); }); double w_51111 = ({ double t107383 = ({ Value t107382 = get(({ const Value t107380 = l_51107; ({ const Value t107381[] = {Value((-1.0))}; invoke(t107380, NM(53), SITE(70752), t107381, uint32_t(1)); }); }), NM(7), SITE(70753)); (num(t107382) - num(get(element(l_51107, 0.0), NM(7), SITE(70754)))); }); (t107383 / num(get(T4_51108, NM(235), SITE(70755)))); });
(void)({ a2_51110; undefined; });
(void)({ const Value t107384 = P14_51109; ({ const Value t107385[] = {({ Arr* t107386 = array(3); t107386->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_51111), Value(1.0)})})); t107386->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_51111), Value(0.55)})})); spread(t107386, ({ const Value t107387 = l_51107; ({ const Value t107388[] = {Value(function(w7529, "", 1, {l_51107, T4_51108}, 2))}; invoke(t107387, NM(16), SITE(70756), t107388, uint32_t(1)); }); })); Value{t107386}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t107384, NM(246), SITE(70757), t107385, uint32_t(3)); }); });
for (Walk t107389(l_51107); t107389.next();) { Value p_51113 = t107389.now();
if ((Jmod(num(get(p_51113, NM(110), SITE(70758))), 6.0) == 2.0)) {
{
double u_51114 = ({ double t107391 = ({ Value t107390 = get(p_51113, NM(7), SITE(70759)); (num(t107390) - num(get(element(l_51107, 0.0), NM(7), SITE(70760)))); }); (t107391 / num(get(T4_51108, NM(235), SITE(70761)))); });
(void)({ const Value t107392 = P14_51109; ({ const Value t107393[] = {listed({listed({listed({Value(u_51114), Value(0.0)}), listed({Value(u_51114), Value(6.0)})}), listed({listed({Value(u_51114), Value(6.0)}), listed({Value((u_51114 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t107392, NM(246), SITE(70762), t107393, uint32_t(3)); }); });
(void)({ const Value t107394 = P14_51109; ({ const Value t107395[] = {Value((u_51114 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t107394, NM(82), SITE(70763), t107395, uint32_t(5)); }); });
(void)({ const Value t107396 = P14_51109; ({ const Value t107397[] = {Value((u_51114 + 1.3)), Value(5.9), Value(2.6), G.WARM4_394, Value(1.0), Value(0.4)}; invoke(t107396, NM(257), SITE(70764), t107397, uint32_t(6)); }); });
(void)({ const Value t107398 = P14_51109; ({ const Value t107399[] = {Value((u_51114 + 1.3)), Value(5.9), Value(3.0), G.WARM4_394, Value(0.26), Value(0.4)}; invoke(t107398, NM(259), SITE(70765), t107399, uint32_t(6)); }); });
}
}
}
return undefined;
}
// snackstand 18222
Value w7635(const Call& c) { Globals& G = *now_; (void)c;     Value K_51587 = c[0]; Value q2_51588 = c[1]; Value T4_51589 = c[2]; 
Value P14_51590 = f126(K_51587, T4_51589, undefined);
(void)({ const Value t108405 = T4_51589; ({ const Value t108406[] = {get(T4_51589, NM(7), SITE(71403)), get(T4_51589, NM(8), SITE(71404)), Value(2.6)}; invoke(t108405, NM(315), SITE(71405), t108406, uint32_t(3)); }); });
(void)({ const Value t108407 = P14_51590; ({ const Value t108408[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t108411 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t108411, double(i32((num(({ const Value t108409 = T4_51589; ({ const Value t108410[] = {Value(1.0)}; invoke(t108409, NM(126), SITE(71406), t108410, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t108407, NM(82), SITE(71407), t108408, uint32_t(5)); }); });
(void)({ const Value t108412 = P14_51590; ({ const Value t108413[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t108414 = K_51587; ({ const Value t108415[] = {({ const Value t108416 = K_51587; ({ const Value t108417[] = {({ const Value t108418 = get(K_51587, NM(171), SITE(71408)); ({ const Value t108419[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t108418, NM(267), SITE(71409), t108419, uint32_t(1)); }); }), G.WARM4_394, Value((0.85 * num(({ const Value t108420 = get(K_51587, NM(171), SITE(71410)); ({ const Value t108421[] = {({ const Value t108422 = T4_51589; ({ const Value t108423[] = {Value(2.0)}; invoke(t108422, NM(126), SITE(71411), t108423, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t108420, NM(101), SITE(71412), t108421, uint32_t(4)); }); }))))}; invoke(t108416, NM(234), SITE(71413), t108417, uint32_t(3)); }); })}; invoke(t108414, NM(233), SITE(71414), t108415, uint32_t(1)); }); })}; invoke(t108412, NM(82), SITE(71415), t108413, uint32_t(5)); }); });
(void)({ const Value t108424[] = {P14_51590, K_51587, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_51588, NM(110), SITE(71416))}; call(G.inside3_650, undefined, t108424, uint32_t(7)); });
(void)({ const Value t108425 = P14_51590; ({ const Value t108426[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t108425, NM(82), SITE(71417), t108426, uint32_t(5)); }); });
(void)({ const Value t108427 = P14_51590; ({ const Value t108428[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t108427, NM(82), SITE(71418), t108428, uint32_t(5)); }); });
(void)({ const Value t108429 = P14_51590; ({ const Value t108430[] = {TX(6617), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t108429, NM(37), SITE(71419), t108430, uint32_t(5)); }); });
(void)({ const Value t108431 = P14_51590; ({ const Value t108432[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_51590, NM(239), SITE(71420)), Value(1.4)}; invoke(t108431, NM(246), SITE(71421), t108432, uint32_t(3)); }); });
(void)({ const Value t108433 = P14_51590; ({ const Value t108434[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t108433, NM(260), SITE(71422), t108434, uint32_t(7)); }); });
for (Walk t108435(listed({Value(3.4), Value(5.0)})); t108435.next();) { Value a2_51591 = t108435.now();
{
(void)({ const Value t108436 = P14_51590; ({ const Value t108437[] = {listed({listed({listed({a2_51591, Value(0.0)}), listed({a2_51591, Value(1.05)})})}), get(P14_51590, NM(239), SITE(71423)), Value(1.1)}; invoke(t108436, NM(246), SITE(71424), t108437, uint32_t(3)); }); });
(void)({ const Value t108438 = P14_51590; ({ const Value t108439[] = {a2_51591, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t108438, NM(248), SITE(71425), t108439, uint32_t(5)); }); });
}
}
if ((less(get(get(K_51587, NM(171), SITE(71426)), NM(352), SITE(71427)), Value((-12.0)), 1) && less(get(get(K_51587, NM(120), SITE(71428)), NM(103), SITE(71429)), Value(0.4), 0))) {
{ double e_51592 = 0.0;
for (; (e_51592 < 5.0); (e_51592 = (e_51592 + 1.0))) {
(void)({ const Value t108441[] = {K_51587, q2_51588, ({ Value t108442 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t108442, e_51592); }), made(SHAPE(187), {Value((((e_51592 == 0.0) || (e_51592 > 2.0)) ? 1.0 : (-1.0))), ((e_51592 < 3.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_51592)}; call(G.one2_644, undefined, t108441, uint32_t(5)); });
} }
}
return undefined;
}
// wheelmonument 18354
Value w7647(const Call& c) { Globals& G = *now_; (void)c;     Value K_51660 = c[0]; Value q2_51661 = c[1]; Value T4_51662 = c[2]; 
Value P14_51663 = f126(K_51660, T4_51662, undefined); double R3_51664 = 4.6; Value q1_51665 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t108643 = T4_51662; ({ const Value t108644[] = {get(T4_51662, NM(7), SITE(71575)), get(T4_51662, NM(8), SITE(71576)), Value(4.0)}; invoke(t108643, NM(315), SITE(71577), t108644, uint32_t(3)); }); });
(void)({ const Value t108645 = P14_51663; ({ const Value t108646[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t108645, NM(82), SITE(71578), t108646, uint32_t(5)); }); });
(void)({ const Value t108647 = P14_51663; ({ const Value t108648[] = {Value(0.0), Value((R3_51664 + 0.7)), Value(R3_51664), null}; invoke(t108647, NM(231), SITE(71579), t108648, uint32_t(4)); }); });
(void)({ const Value t108649 = P14_51663; ({ const Value t108650[] = {Value(0.0), Value((R3_51664 + 0.7)), Value((R3_51664 * 0.86)), null}; invoke(t108649, NM(231), SITE(71580), t108650, uint32_t(4)); }); });
(void)({ const Value t108651 = P14_51663; ({ const Value t108652[] = {Value(0.0), Value((R3_51664 + 0.7)), Value(0.8), q1_51665}; invoke(t108651, NM(231), SITE(71581), t108652, uint32_t(4)); }); });
(void)({ const Value t108653 = P14_51663; ({ const Value t108654[] = {({ const Value t108655 = global(NM(154), SITE(71582)); ({ const Value t108656[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w7648, "", 2, {Value(R3_51664)}, 2))}; invoke(t108655, NM(100), SITE(71583), t108656, uint32_t(2)); }); }), q1_51665, Value(Jmax(1.4, (0.2 * num(get(T4_51662, NM(235), SITE(71584))))))}; invoke(t108653, NM(246), SITE(71585), t108654, uint32_t(3)); }); });
{ double e_51669 = 0.0;
for (; (e_51669 < 10.0); (e_51669 = (e_51669 + 1.0))) {
{
double u_51670 = ((({ double t108658 = e_51669; (t108658 * G.TAU7_392); }) / 10.0) + 0.3);
(void)({ const Value t108659 = P14_51663; ({ const Value t108660[] = {listed({listed({Value((std::cos(u_51670) * R3_51664)), Value(((R3_51664 + 0.7) + (std::sin(u_51670) * R3_51664)))}), listed({Value((std::cos(u_51670) * (R3_51664 + 1.1))), Value(((R3_51664 + 0.7) + (std::sin(u_51670) * (R3_51664 + 1.1))))}), listed({Value((std::cos((u_51670 + 0.22)) * (R3_51664 + 1.0))), Value(((R3_51664 + 0.7) + (std::sin((u_51670 + 0.22)) * (R3_51664 + 1.0))))}), listed({Value((std::cos((u_51670 + 0.24)) * R3_51664)), Value(((R3_51664 + 0.7) + (std::sin((u_51670 + 0.24)) * R3_51664)))})}), q1_51665}; invoke(t108659, NM(245), SITE(71586), t108660, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t108664 = ({ const Value t108661[] = {K_51660}; call(G.out_642, undefined, t108661, uint32_t(1)); }); !truthy(t108664) ? t108664 : Value(less(({ const Value t108662 = T4_51662; ({ const Value t108663[] = {Value(2.0)}; invoke(t108662, NM(126), SITE(71587), t108663, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t108665[] = {K_51660, q2_51661, Value(6.0), made(SHAPE(187), {Value((-1.0)), TX(624)})}; call(G.one2_644, undefined, t108665, uint32_t(4)); });
(void)({ const Value t108666 = K_51660; ({ const Value t108667[] = {Value((num(get(q2_51661, NM(77), SITE(71588))) - 2.4)), get(q2_51661, NM(108), SITE(71589)), ({ const Value t108668[] = {K_51660, add(get(q2_51661, NM(110), SITE(71590)), Value(2.0)), made(SHAPE(551), {TX(959)})}; call(G.kids_403, undefined, t108668, uint32_t(3)); })}; invoke(t108666, NM(125), SITE(71591), t108667, uint32_t(3)); }); });
}
}
return undefined;
}
// birch 18629
Value w7672(const Call& c) { (void)c;     Value set7_51817 = c[0]; Value h4_51818 = c[1]; 
return ({ const Value t109127[] = {Value(6.0), Value(function(w7673, "", 1, {h4_51818}, 2))}; call(set7_51817, undefined, t109127, uint32_t(2)); });
}
// slip 19690
Value w7697(const Call& c) { Globals& G = *now_; (void)c;     Value d_51875 = c[0]; 
return ({ const Value t109172[] = {Value((num(get(G.STOP_674, NM(100), SITE(71873))) - std::fabs(num(d_51875)))), Value(0.0), Value(({ Value t109173 = get(G.STOP_674, NM(100), SITE(71874)); (num(t109173) - num(get(G.STOP_674, NM(504), SITE(71875)))); }))}; call(G.ease_225, undefined, t109172, uint32_t(3)); });
}
// now4 20906
bool f7751(Value l_52038, Value was_52035, double ttc_52034) { 
return (less(was_52035, l_52038, 1) && less(Value(ttc_52034), l_52038, 2));
}
// plan 22728
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_52882 = get(self, NM(830), SITE(74392)); Value q2_52883 = get(T4_52882, NM(467), SITE(74393)); Value a2_52884 = get(self, NM(1433), SITE(74394)); Value fast_52885 = get(T4_52882, NM(949), SITE(74395)); double top2_52886 = ({ double t111697 = (truthy(fast_52885) ? 1.55 : 0.95); Jmin(t111697, (std::fabs(num(get(T4_52882, NM(167), SITE(74396)))) * 0.11)); }); double acc_52887 = (truthy(fast_52885) ? 2.6 : 1.05);
Value x_52888 = get(T4_52882, NM(924), SITE(74397)); Value u_52889 = get(T4_52882, NM(1462), SITE(74398));
{ double i_52890 = 0.0;
for (; ({ double t111699 = i_52890; (t111699 <= G.SEE_809); }); (i_52890 = (i_52890 + 1.0))) {
{
(void)({ double t111703 = i_52890; ({ const Value t111702 = ({ const Value t111700 = self; ({ const Value t111701[] = {x_52888, q2_52883}; invoke(t111700, NM(8), SITE(74399), t111701, uint32_t(2)); }); }); put(a2_52884, Value(t111703), t111702); t111702; }); });
{ double j_52891 = 0.0;
for (; (j_52891 < 2.0); (j_52891 = (j_52891 + 1.0))) {
{
double d_52892 = ({ Value t111705 = get(self, NM(2736), SITE(74400)); (num(t111705) - num(x_52888)); }); Value w_52893 = ({ const Value t111706[] = {Value((Jsign(d_52892) * Jmin((4.5 * std::fabs(d_52892)), std::sqrt(((1.7 * acc_52887) * std::fabs(d_52892)))))), Value((-top2_52886)), Value(top2_52886)}; call(G.clamp4_222, undefined, t111706, uint32_t(3)); });
double b_52894 = (({ double t111707 = (((std::fabs(num(w_52893)) < std::fabs(num(u_52889))) || ((num(w_52893) * num(u_52889)) < 0.0)) ? Jmax(acc_52887, 2.2) : acc_52887); (t111707 * G.STEP2_808); }) / 2.0);
(void)(u_52889 = ({ Value t111709 = u_52889; add(t111709, ({ const Value t111708[] = {Value((num(w_52893) - num(u_52889))), Value((-b_52894)), Value(b_52894)}; call(G.clamp4_222, undefined, t111708, uint32_t(3)); })); }));
(void)(x_52888 = ({ Value t111711 = x_52888; add(t111711, Value((({ Value t111710 = u_52889; (num(t111710) * G.STEP2_808); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// comes 23349
Value w7973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53218 = c[0]; Value c2_53219 = c[1]; 
Value T4_53220 = get(self, NM(830), SITE(75429)); double gap3_53221 = ({ double t112663 = ({ double t112661 = ({ Value t112660 = get(({ const Value t112658 = self; ({ const Value t112659[] = {c2_53219, get(o_53218, NM(114), SITE(75430))}; invoke(t112658, NM(1271), SITE(75431), t112659, uint32_t(2)); }); }), NM(77), SITE(75432)); (num(t112660) - num(get(o_53218, NM(77), SITE(75433)))); }); (t112661 * num(get(o_53218, NM(114), SITE(75434)))); }); (t112663 + (num(({ Value t112662 = get(o_53218, NM(58), SITE(75435)); add(t112662, get(c2_53219, NM(58), SITE(75436))); })) / 2.0)); }); double t_53222 = (gap3_53221 / Jmax(2.0, ({ Value t112664 = get(o_53218, NM(167), SITE(75437)); (num(t112664) - num(get(c2_53219, NM(167), SITE(75438)))); })));
if ((({ double t112668 = ({ double t112666 = ({ Value t112665 = get(c2_53219, NM(77), SITE(75439)); (num(t112665) - num(get(o_53218, NM(77), SITE(75440)))); }); (t112666 * num(get(o_53218, NM(114), SITE(75441)))); }); (t112668 - (num(({ Value t112667 = get(o_53218, NM(58), SITE(75442)); add(t112667, get(c2_53219, NM(58), SITE(75443))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t112669(get(T4_53220, NM(183), SITE(75444))); t112669.next();) { Value q2_53228 = t112669.now();
if ((((({ Value t112670 = get(q2_53228, NM(114), SITE(75445)); !equal(t112670, get(o_53218, NM(114), SITE(75446))); }) && !truthy(get(q2_53228, NM(523), SITE(75447)))) && !truthy(({ const Value t112671[] = {q2_53228}; call(G.slow_819, undefined, t112671, uint32_t(1)); }))) && ({ Value t112672 = get(q2_53228, NM(77), SITE(75448)); Value t112673 = get(q2_53228, NM(167), SITE(75449)); f7974(t112672, t112673, get(q2_53228, NM(58), SITE(75450)), o_53218, t_53222); }))) {
return Value(true);
}
}
return Value((((!equal(o_53218, T4_53220) && less(get(o_53218, NM(114), SITE(75451)), Value(0.0), 0)) && !equal(get(T4_53220, NM(2789), SITE(75452)), null)) && ({ Value t112674 = get(T4_53220, NM(77), SITE(75453)); double t112675 = Jmax(0.0, num(get(T4_53220, NM(167), SITE(75454)))); f7974(t112674, Value(t112675), get(T4_53220, NM(58), SITE(75455)), o_53218, t_53222); })));
}
// function 24352
Value w8025(const Call& c) { (void)c;   const Value o_53613 = c.fn->held_()[0]; const Value s2_53615 = c.fn->held_()[1];  Value q3_53632 = c[0]; 
return ({ const Value t114378 = ({ const bool t114377 = ((!equal(q3_53632, o_53613) && less(get(q3_53632, NM(114), SITE(77484)), Value(0.0), 1)) && !truthy(get(q3_53632, NM(523), SITE(77485)))); !t114377 ? Value(t114377) : get(q3_53632, NM(519), SITE(77486)); }); !truthy(t114378) ? t114378 : Value((std::fabs((num(get(q3_53632, NM(77), SITE(77487))) - num(s2_53615))) < 60.0)); });
}
// tog 24842
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value t_53729 = c[0]; Value T4_53730 = c[1]; Value up6_53731 = c[2]; Value t114541 = c[3]; if (t114541.undef()) t114541 = Value(0.5); Value r_53732 = t114541; 
return Value(({ Value t114544 = ({ const Value t114542[] = {Value(Jmod(num(t_53729), num(T4_53730))), r_53732, add(r_53732, Value(0.6))}; call(G.ease2_856, undefined, t114542, uint32_t(3)); }); (num(t114544) * (1.0 - num(({ const Value t114543[] = {Value(Jmod(num(t_53729), num(T4_53730))), add(add(r_53732, Value(0.6)), up6_53731), add(add(r_53732, Value(1.2)), up6_53731)}; call(G.ease2_856, undefined, t114543, uint32_t(3)); })))); }));
}
// drink 24863
Value w8054(const Call& c) { Globals& G = *now_; (void)c;     Value t_53749 = c[0]; 
Value u_53750 = ({ const Value t114579[] = {t_53749, Value(5.0), Value(1.4)}; call(G.tog_857, undefined, t114579, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114580[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_53750}; call(G.mid2_858, undefined, t114580, uint32_t(3)); }), G.E_860, Value(((-0.35) * num(u_53750)))});
}
// read 25000
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value t_53837 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t114729[] = {Value((num(t_53837) * 0.7))}; call(G.sin2_846, undefined, t114729, uint32_t(1)); })))))});
}
// function 26196
Value w8191(const Call& c) { (void)c;     Value x_54002 = c[0]; Value i_54003 = c[1]; 
return glue({TX(1643), x_54002, TX(6695), add(x_54002, Value(0.06)), TX(6696), Value((num(x_54002) - 0.03)), TX(197), Value((0.56 + (0.05 * double(i32(num(i_54003)) & i32(1.0))))), TX(1525), add(x_54002, Value(0.14)), TX(6696), add(x_54002, Value(0.09)), TX(6697)});
}
// function 29285
Value w8268(const Call& c) { (void)c;     Value q2_54351 = c[0]; 
return ({ Arr* t115650 = array(3); t115650->push(element(q2_54351, 0.0)); t115650->push(Value((num(element(q2_54351, 1.0)) * 0.06))); spread(t115650, ({ const Value t115651 = q2_54351; ({ const Value t115652[] = {Value(2.0)}; invoke(t115651, NM(211), SITE(78199), t115652, uint32_t(1)); }); })); Value{t115650}; });
}
// clamp01 29526
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value x_54460 = c[0]; 
return ({ const Value t115856[] = {Value(0.0), ({ const Value t115857[] = {Value(1.0), x_54460}; call(G.min5_997, undefined, t115857, uint32_t(2)); })}; call(G.max5_998, undefined, t115856, uint32_t(2)); });
}
// function 29641
Value w8323(const Call& c) { (void)c;     Value a2_54503 = c[0]; 
return (truthy(({ const Value t115955 = ({ const Value t115954 = a2_54503; !truthy(t115954) ? t115954 : Value(!truthy(get(a2_54503, NM(928), SITE(78448)))); }); !truthy(t115955) ? t115955 : lengthOf(get(get(a2_54503, NM(601), SITE(78449)), NM(1495), SITE(78450)), SITE(78451)); })) ? a2_54503 : null);
}
// pieces 30818
Value w8406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54835 = c[0]; Value i_54836 = c[1]; 
return ({ const Value t117314 = get(self, NM(183), SITE(79693)); ({ const Value t117315[] = {Value(function(w8407, "", 1, {i_54836, K_54835}, 2))}; invoke(t117314, NM(16), SITE(79694), t117315, uint32_t(1)); }); });
}
// stall 31288
Value w8434(const Call& c) { (void)c;     Value o_54924 = c[0]; Value t117601 = c[1]; if (t117601.undef()) t117601 = TX(675); Value eat_54925 = t117601; 
return Value(function(w8435, "", 1, {o_54924, eat_54925}, 0));
}
// function 36041
Value w8541(const Call& c) { (void)c;   const Value S37_55224 = c.fn->held_()[0]; const Value n3_55228 = c.fn->held_()[1]; const bool walks2_55227 = truthy(c.fn->held_()[2]);  Value b_55236 = c[0]; Value i_55237 = c[1]; 
return ({ const Value t119574 = Value(function(w8542, "", 0, {S37_55224, i_55237, n3_55228, Value(walks2_55227), b_55236}, 0)); call(t119574, undefined, nullptr, uint32_t(0)); });
}
// look 37189
Value w8599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_55416 = c[0]; 
Value X_55417 = (equal(Value(kindOf(at14_55416)), TX(1754)) ? at14_55416 : ({ Value t120432; t120432 = ({ const Value t120433 = at14_55416; if (t120433.none()) goto L120431; get(t120433, NM(7), SITE(81971)); }); L120431: t120432; }));
if ((!equal(X_55417, ({ 0.0; undefined; })) && less(({ const Value t120434[] = {Value((num(X_55417) - num(get(self, NM(7), SITE(81972)))))}; call(G.abs7_1164, undefined, t120434, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t120435 = (less(X_55417, get(self, NM(7), SITE(81973)), 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120435), SITE(81974)); t120435; });
}
return self;
}
// flowers 38370
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value K_56259 = c[0]; Value a2_56260 = c[1]; Value x_56261 = c[2]; Value y_56262 = c[3]; Value m3_56263 = c[4]; Value t_56264 = c[5]; 
Value P14_56265 = ({ const Value t122325[] = {K_56259, a2_56260, x_56261, y_56262, m3_56263}; call(G.pen2_1186, undefined, t122325, uint32_t(5)); });
{ double i_56266 = 0.0;
for (; (i_56266 < 6.0); (i_56266 = (i_56266 + 1.0))) {
{
(void)({ const Value t122327 = P14_56265; ({ const Value t122328[] = {listed({listed({Value(((i_56266 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_56266 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t122329[] = {TX(387)}; call(t_56264, undefined, t122329, uint32_t(1)); }), Value(0.015)}; invoke(t122327, NM(48), SITE(83502), t122328, uint32_t(3)); }); });
(void)({ const Value t122330 = P14_56265; ({ const Value t122331[] = {Value(((i_56266 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t122332[] = {({ Value t122333 = listed({TX(388), TX(389), TX(6816)}); element(t122333, Jmod(i_56266, 3.0)); })}; call(t_56264, undefined, t122332, uint32_t(1)); }), Value(false)}; invoke(t122330, NM(231), SITE(83503), t122331, uint32_t(5)); }); });
}
} }
return undefined;
}
// cart 38438
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value K_56317 = c[0]; Value a2_56318 = c[1]; Value x_56319 = c[2]; Value y_56320 = c[3]; Value m3_56321 = c[4]; Value t_56322 = c[5]; Value line8_56323 = c[6]; 
Value P14_56324 = ({ const Value t122449[] = {K_56317, a2_56318, x_56319, y_56320, m3_56321, line8_56323}; call(G.pen2_1186, undefined, t122449, uint32_t(6)); }); Value q2_56325 = ({ const Value t122450[] = {({ const Value t122451 = get(a2_56318, NM(149), SITE(83568)); truthy(t122451) ? t122451 : TX(838); })}; call(t_56322, undefined, t122450, uint32_t(1)); });
(void)({ const Value t122452[] = {P14_56324, t_56322, Value((-0.6)), Value(0.24)}; call(G.wheel2_1187, undefined, t122452, uint32_t(4)); });
(void)({ const Value t122453[] = {P14_56324, t_56322, Value(0.6), Value(0.24)}; call(G.wheel2_1187, undefined, t122453, uint32_t(4)); });
(void)({ const Value t122454 = P14_56324; ({ const Value t122455[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t122456[] = {TX(404)}; call(t_56322, undefined, t122456, uint32_t(1)); })}; invoke(t122454, NM(82), SITE(83569), t122455, uint32_t(5)); }); });
(void)({ const Value t122457 = P14_56324; ({ const Value t122458[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_56325, Value(false)}; invoke(t122457, NM(82), SITE(83570), t122458, uint32_t(6)); }); });
(void)({ const Value t122459 = P14_56324; ({ const Value t122460[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t122461[] = {TX(81)}; call(t_56322, undefined, t122461, uint32_t(1)); })}; invoke(t122459, NM(48), SITE(83571), t122460, uint32_t(2)); }); });
(void)({ const Value t122462 = P14_56324; ({ const Value t122463[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t122464[] = {TX(81)}; call(t_56322, undefined, t122464, uint32_t(1)); })}; invoke(t122462, NM(48), SITE(83572), t122463, uint32_t(2)); }); });
(void)({ const Value t122465 = P14_56324; ({ const Value t122466[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_56325}; invoke(t122465, NM(278), SITE(83573), t122466, uint32_t(2)); }); });
{ double i_56326 = 0.0;
for (; (i_56326 < 4.0); (i_56326 = (i_56326 + 1.0))) {
(void)({ const Value t122468 = P14_56324; ({ const Value t122469[] = {Value(((-0.92) + (i_56326 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t122470[] = {TX(993)}; call(t_56322, undefined, t122470, uint32_t(1)); }), Value(false)}; invoke(t122468, NM(82), SITE(83574), t122469, uint32_t(6)); }); });
} }
{ double i_56327 = 0.0;
for (; (i_56327 < 6.0); (i_56327 = (i_56327 + 1.0))) {
(void)({ const Value t122472 = P14_56324; ({ const Value t122473[] = {Value(((-0.65) + (i_56327 * 0.22))), Value(1.0), Value(0.07), ({ const Value t122474[] = {(truthy(get(a2_56318, NM(912), SITE(83578))) ? ({ Value t122476 = get(a2_56318, NM(912), SITE(83575)); element(t122476, ({ double t122475 = i_56327; Jmod(t122475, num(lengthOf(get(a2_56318, NM(912), SITE(83576)), SITE(83577)))); })); }) : ({ Value t122477 = listed({TX(406), TX(408)}); element(t122477, double(i32(i_56327) & i32(1.0))); }))}; call(t_56322, undefined, t122474, uint32_t(1)); }), Value(false)}; invoke(t122472, NM(231), SITE(83579), t122473, uint32_t(5)); }); });
} }
if (truthy(get(a2_56318, NM(911), SITE(83580)))) {
{
(void)({ const Value t122478 = get(K_56317, NM(128), SITE(83581)); invoke(t122478, NM(31), SITE(83582), nullptr, uint32_t(0)); });
{ double i_56328 = 0.0;
for (; (i_56328 < 4.0); (i_56328 = (i_56328 + 1.0))) {
{
Value u_56329 = ({ Value t122480 = get(K_56317, NM(123), SITE(83583)); f58(t122480, 0.35, i_56328, Value(4.0), undefined); });
(void)({ Value t122482 = get(K_56317, NM(128), SITE(83584)); ({ const double t122481 = (0.28 * (1.0 - num(u_56329))); set(t122482, NM(45), Value(t122481), SITE(83585)); t122481; }); });
(void)({ const Value t122483 = P14_56324; ({ const Value t122484[] = {Value((0.1 + (0.15 * std::sin(({ double t122485 = (num(u_56329) * 6.0); (t122485 + i_56328); }))))), Value((1.1 + (num(u_56329) * 1.1))), Value((0.08 + (0.16 * num(u_56329)))), ({ const Value t122486[] = {TX(6819)}; call(t_56322, undefined, t122486, uint32_t(1)); }), Value(false)}; invoke(t122483, NM(231), SITE(83586), t122484, uint32_t(5)); }); });
}
} }
(void)({ const Value t122487 = get(K_56317, NM(128), SITE(83587)); invoke(t122487, NM(38), SITE(83588), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_56318, NM(37), SITE(83589)))) {
{
(void)({ Value t122492 = get(P14_56324, NM(128), SITE(83591)); ({ const Value t122491 = ({ const Value t122488 = K_56317; ({ const Value t122489[] = {({ const Value t122490[] = {Value(7.0), Value((0.22 * num(m3_56321)))}; call(G.max8_1163, undefined, t122490, uint32_t(2)); }), Value(700.0)}; invoke(t122488, NM(283), SITE(83590), t122489, uint32_t(2)); }); }); set(t122492, NM(24), t122491, SITE(83592)); t122491; }); });
(void)({ const Value t122493 = TX(11); set(get(P14_56324, NM(128), SITE(83593)), NM(28), t122493, SITE(83594)); t122493; });
(void)({ Value t122496 = get(P14_56324, NM(128), SITE(83595)); ({ const Value t122495 = ({ const Value t122494[] = {TX(970)}; call(t_56322, undefined, t122494, uint32_t(1)); }); set(t122496, NM(25), t122495, SITE(83596)); t122495; }); });
(void)({ const Value t122497 = get(P14_56324, NM(128), SITE(83597)); ({ const Value t122498[] = {get(a2_56318, NM(37), SITE(83598)), ({ const Value t122499 = P14_56324; ({ const Value t122500[] = {Value(0.0)}; invoke(t122499, NM(83), SITE(83599), t122500, uint32_t(1)); }); }), ({ const Value t122501 = P14_56324; ({ const Value t122502[] = {Value(0.62)}; invoke(t122501, NM(241), SITE(83600), t122502, uint32_t(1)); }); })}; invoke(t122497, NM(29), SITE(83601), t122498, uint32_t(3)); }); });
(void)({ const Value t122503 = TX(12); set(get(P14_56324, NM(128), SITE(83602)), NM(28), t122503, SITE(83603)); t122503; });
}
}
return undefined;
}
// plate 46195
Value w9079(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate2_1541;
}
// times 46241
Value w9093(const Call& c) { (void)c;     Value c2_57257 = c[0]; Value k_57258 = c[1]; 
return listed({Value((num(element(c2_57257, 0.0)) * num(k_57258))), Value((num(element(c2_57257, 1.0)) * num(k_57258))), Value((num(element(c2_57257, 2.0)) * num(k_57258)))});
}
// ageOf 46679
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value w_57719 = c[0]; 
Value a2_57720 = ({ const Value t125524 = G.own4_1364; ({ const Value t125525[] = {w_57719}; invoke(t125524, NM(176), SITE(85451), t125525, uint32_t(1)); }); });
if (!truthy(a2_57720)) {
(void)({ const Value t125526 = G.own4_1364; ({ const Value t125527[] = {w_57719, (a2_57720 = ({ const Value t125528[] = {w_57719}; construct(G.Age_1363, t125528, uint32_t(1)); }))}; invoke(t125526, NM(179), SITE(85452), t125527, uint32_t(2)); }); });
}
return a2_57720;
}
// kh 47121
Value w9225(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57988 = c[0]; Value seed2_57989 = c[1]; Value ph_57990 = c[2]; 
Value r_57991 = ({ const Value t125907[] = {seed2_57989, Value(17.0)}; call(G.dice3_1384, undefined, t125907, uint32_t(2)); }); Value P14_57992 = ({ const Value t125908[] = {Value(0.72), Value(0.92)}; call(r_57991, undefined, t125908, uint32_t(2)); }); Value s2_57993 = ({ const Value t125909[] = {seed2_57989, Value(4.0)}; call(G.hash_226, undefined, t125909, uint32_t(2)); }); Value C5_57994 = Value(array()); double turn5_57995 = (2.7 + (0.2 * std::sin((num(ph_57990) * 0.7))));
{ double i_57996 = (-1.0);
for (; ({ double t125911 = i_57996; (t125911 < ((num(W8_57988) / num(P14_57992)) + 1.0)); }); (i_57996 = (i_57996 + 1.0))) {
(void)({ const Value t125912 = C5_57994; ({ const Value t125913[] = {listed({Value((num(({ double t125915 = (i_57996 + 0.5); add(Value(t125915), ({ const Value t125914[] = {Value((-0.13)), Value(0.13)}; call(r_57991, undefined, t125914, uint32_t(2)); })); })) * num(P14_57992))), add(Value(0.56), ({ const Value t125916[] = {Value((-0.03)), Value(0.05)}; call(r_57991, undefined, t125916, uint32_t(2)); })), ({ const Value t125917[] = {Value(0.75), Value(1.12)}; call(r_57991, undefined, t125917, uint32_t(2)); })})}; invoke(t125912, NM(2), SITE(85474), t125913, uint32_t(1)); }); });
} }
return Value(function(w9226, "", 2, {s2_57993, ph_57990, C5_57994, P14_57992, Value(turn5_57995), W8_57988}, 2));
}
// dwarf 49501
Value w9370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58868 = c[0]; Value P14_58869 = c[1]; Value y_58870 = c[2]; Value t128207 = c[3]; if (t128207.undef()) t128207 = Value(1.0); Value k_58871 = t128207; 
(void)({ const Value t128208 = c2_58868; invoke(t128208, NM(31), SITE(87275), nullptr, uint32_t(0)); });
(void)({ const Value t128209 = c2_58868; ({ const Value t128210[] = {Value(0.0), y_58870}; invoke(t128209, NM(180), SITE(87276), t128210, uint32_t(2)); }); });
(void)({ const Value t128211 = c2_58868; ({ const Value t128212[] = {k_58871, k_58871}; invoke(t128211, NM(155), SITE(87277), t128212, uint32_t(2)); }); });
(void)({ const Value t128214 = ({ const Value t128213[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_58869, undefined, t128213, uint32_t(1)); }); set(c2_58868, NM(25), t128214, SITE(87278)); t128214; });
(void)({ const Value t128215 = c2_58868; invoke(t128215, NM(159), SITE(87279), nullptr, uint32_t(0)); });
(void)({ const Value t128216 = c2_58868; ({ const Value t128217[] = {Value((-0.17)), Value(0.0)}; invoke(t128216, NM(166), SITE(87280), t128217, uint32_t(2)); }); });
(void)({ const Value t128218 = c2_58868; ({ const Value t128219[] = {Value((-0.14)), Value(0.32)}; invoke(t128218, NM(165), SITE(87281), t128219, uint32_t(2)); }); });
(void)({ const Value t128220 = c2_58868; ({ const Value t128221[] = {Value(0.12), Value(0.32)}; invoke(t128220, NM(165), SITE(87282), t128221, uint32_t(2)); }); });
(void)({ const Value t128222 = c2_58868; ({ const Value t128223[] = {Value(0.16), Value(0.0)}; invoke(t128222, NM(165), SITE(87283), t128223, uint32_t(2)); }); });
(void)({ const Value t128224 = c2_58868; invoke(t128224, NM(164), SITE(87284), nullptr, uint32_t(0)); });
(void)({ const Value t128225 = c2_58868; invoke(t128225, NM(161), SITE(87285), nullptr, uint32_t(0)); });
(void)({ const Value t128226 = c2_58868; invoke(t128226, NM(163), SITE(87286), nullptr, uint32_t(0)); });
(void)({ const Value t128228 = ({ const Value t128227[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_58869, undefined, t128227, uint32_t(1)); }); set(c2_58868, NM(25), t128228, SITE(87287)); t128228; });
(void)({ const Value t128229 = c2_58868; invoke(t128229, NM(159), SITE(87288), nullptr, uint32_t(0)); });
(void)({ const Value t128230 = c2_58868; ({ const Value t128231[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU26_1471)}; invoke(t128230, NM(175), SITE(87289), t128231, uint32_t(5)); }); });
(void)({ const Value t128232 = c2_58868; invoke(t128232, NM(161), SITE(87290), nullptr, uint32_t(0)); });
(void)({ const Value t128234 = ({ const Value t128233[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_58869, undefined, t128233, uint32_t(1)); }); set(c2_58868, NM(25), t128234, SITE(87291)); t128234; });
(void)({ const Value t128235 = c2_58868; invoke(t128235, NM(159), SITE(87292), nullptr, uint32_t(0)); });
(void)({ const Value t128236 = c2_58868; ({ const Value t128237[] = {Value((-0.06)), Value(0.38)}; invoke(t128236, NM(166), SITE(87293), t128237, uint32_t(2)); }); });
(void)({ const Value t128238 = c2_58868; ({ const Value t128239[] = {Value(0.12), Value(0.4)}; invoke(t128238, NM(165), SITE(87294), t128239, uint32_t(2)); }); });
(void)({ const Value t128240 = c2_58868; ({ const Value t128241[] = {Value(0.07), Value(0.2)}; invoke(t128240, NM(165), SITE(87295), t128241, uint32_t(2)); }); });
(void)({ const Value t128242 = c2_58868; invoke(t128242, NM(164), SITE(87296), nullptr, uint32_t(0)); });
(void)({ const Value t128243 = c2_58868; invoke(t128243, NM(161), SITE(87297), nullptr, uint32_t(0)); });
(void)({ const Value t128245 = ({ const Value t128244[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_58869, undefined, t128244, uint32_t(1)); }); set(c2_58868, NM(25), t128245, SITE(87298)); t128245; });
(void)({ const Value t128246 = c2_58868; invoke(t128246, NM(159), SITE(87299), nullptr, uint32_t(0)); });
(void)({ const Value t128247 = c2_58868; ({ const Value t128248[] = {Value((-0.12)), Value(0.44)}; invoke(t128247, NM(166), SITE(87300), t128248, uint32_t(2)); }); });
(void)({ const Value t128249 = c2_58868; ({ const Value t128250[] = {Value(0.13), Value(0.44)}; invoke(t128249, NM(165), SITE(87301), t128250, uint32_t(2)); }); });
(void)({ const Value t128251 = c2_58868; ({ const Value t128252[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t128251, NM(212), SITE(87302), t128252, uint32_t(4)); }); });
(void)({ const Value t128253 = c2_58868; invoke(t128253, NM(164), SITE(87303), nullptr, uint32_t(0)); });
(void)({ const Value t128254 = c2_58868; invoke(t128254, NM(161), SITE(87304), nullptr, uint32_t(0)); });
(void)({ const Value t128255 = c2_58868; invoke(t128255, NM(163), SITE(87305), nullptr, uint32_t(0)); });
(void)({ const Value t128256 = c2_58868; invoke(t128256, NM(159), SITE(87306), nullptr, uint32_t(0)); });
(void)({ const Value t128257 = c2_58868; ({ const Value t128258[] = {Value(0.1), Value(0.24)}; invoke(t128257, NM(166), SITE(87307), t128258, uint32_t(2)); }); });
(void)({ const Value t128259 = c2_58868; ({ const Value t128260[] = {Value(0.62), Value(0.56)}; invoke(t128259, NM(165), SITE(87308), t128260, uint32_t(2)); }); });
(void)({ const Value t128261 = c2_58868; ({ const Value t128262[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t128261, NM(212), SITE(87309), t128262, uint32_t(4)); }); });
(void)({ const Value t128263 = c2_58868; invoke(t128263, NM(163), SITE(87310), nullptr, uint32_t(0)); });
(void)({ const Value t128264 = c2_58868; invoke(t128264, NM(38), SITE(87311), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 50621
Value w9462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59533 = c[0]; Value A3_59534 = c[1]; 
const Value t129921 = K_59533; needObject(t129921); Value c2_59535 = get(t129921, NM(128), SITE(88682)); Value css12_59536 = get(t129921, NM(233), SITE(88683)); Value mixc16_59537 = get(t129921, NM(234), SITE(88684)); Value L3_59538 = get(t129921, NM(171), SITE(88685)); Value here3_59539 = get(t129921, NM(120), SITE(88686)); Value PX_59540 = get(t129921, NM(296), SITE(88687)); Value PY_59541 = get(t129921, NM(297), SITE(88688)); Value world_59542 = get(t129921, NM(119), SITE(88689)); Value f3_59543 = get(t129921, NM(181), SITE(88690)); Value dz_59544 = get(t129921, NM(285), SITE(88691)); Value time_59545 = get(t129921, NM(123), SITE(88692)); Value LAMP7_59546 = get(t129921, NM(1330), SITE(88693)); Value RED19_59547 = get(t129921, NM(1332), SITE(88694)); Value WHITE32_59548 = get(t129921, NM(1023), SITE(88695)); Value out10_59549 = Value(array()); Value W8_59550 = get(self, NM(770), SITE(88696));
(void)({ const Value t129922 = A3_59534; set(self, NM(1385), t129922, SITE(88697)); t129922; });
if (((less(get(here3_59539, NM(488), SITE(88698)), Value(0.3), 1) && less(get(here3_59539, NM(2906), SITE(88699)), Value(0.5), 0)) || less(get(here3_59539, NM(2906), SITE(88700)), Value(0.3), 1))) {
{
Value cloud2_59551 = ({ const Value t129923[] = {get(L3_59538, NM(274), SITE(88701)), WHITE32_59548, Value((0.3 * num(get(L3_59538, NM(263), SITE(88702)))))}; call(mixc16_59537, undefined, t129923, uint32_t(3)); }); Value wetish_59552 = (less(get(here3_59539, NM(2906), SITE(88704)), Value(0.3), 1) ? Value(0.7) : ({ const Value t129924[] = {get(here3_59539, NM(488), SITE(88703)), Value(0.3), Value(0.9)}; call(G.ease_225, undefined, t129924, uint32_t(3)); }));
for (Walk t129925(get(A3_59534, NM(979), SITE(88705))); t129925.next();) { Value o_59553 = t129925.now();
{
if (less(get(o_59553, NM(167), SITE(88706)), Value(8.0), 0)) {
continue;
}
Value z_59554 = ({ const Value t129926 = A3_59534; ({ const Value t129927[] = {o_59553}; invoke(t129926, NM(1400), SITE(88707), t129927, uint32_t(1)); }); }); double m3_59555 = (num(f3_59543) / num(add(z_59554, dz_59544))); Value x_59556 = ({ const Value t129928[] = {Value(({ Value t129930 = get(o_59553, NM(77), SITE(88708)); (num(t129930) - (({ Value t129929 = get(o_59553, NM(114), SITE(88709)); (num(t129929) * num(get(o_59553, NM(58), SITE(88710)))); }) * 0.4)); })), z_59554}; call(PX_59540, undefined, t129928, uint32_t(2)); }); double big3_59557 = (less(get(o_59553, NM(58), SITE(88711)), Value(9.0), 1) ? 1.9 : 1.0); double a2_59558 = (num(({ const Value t129931[] = {Value((num(get(o_59553, NM(167), SITE(88712))) / 30.0))}; call(G.clamp4_222, undefined, t129931, uint32_t(1)); })) * num(wetish_59552));
if ((less(x_59556, Value((num(get(get(K_59533, NM(82), SITE(88713)), NM(7), SITE(88714))) - 90.0)), 0) || less(x_59556, add(get(K_59533, NM(300), SITE(88715)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t129932 = out10_59549; ({ const Value t129933[] = {listed({Value((num(z_59554) - 0.01)), Value(function(w9463, "", 0, {PY_59541, world_59542, o_59553, z_59554, time_59545, c2_59535, x_59556, Value(m3_59555), Value(big3_59557), cloud2_59551, Value(a2_59558)}, 2))})}; invoke(t129932, NM(2), SITE(88716), t129933, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_59539, NM(488), SITE(88717)), Value(0.25), 1) && less(get(L3_59538, NM(203), SITE(88718)), Value(0.02), 1)) && less(get(here3_59539, NM(2906), SITE(88719)), Value(0.4), 0))) {
for (Walk t129934(get(A3_59534, NM(979), SITE(88720))); t129934.next();) { Value o_59564 = t129934.now();
{
Value z_59565 = ({ const Value t129935 = A3_59534; ({ const Value t129936[] = {o_59564}; invoke(t129935, NM(1400), SITE(88721), t129936, uint32_t(1)); }); }); double m3_59566 = (num(f3_59543) / num(add(z_59565, dz_59544))); Value x_59567 = ({ const Value t129937[] = {get(o_59564, NM(77), SITE(88722)), z_59565}; call(PX_59540, undefined, t129937, uint32_t(2)); });
if (truthy(({ const bool t129938 = (less(x_59567, Value((num(get(get(K_59533, NM(82), SITE(88723)), NM(7), SITE(88724))) - 40.0)), 0) || less(x_59567, add(get(K_59533, NM(300), SITE(88725)), Value(40.0)), 1)); t129938 ? Value(t129938) : get(o_59564, NM(854), SITE(88726)); }))) {
continue;
}
(void)({ const Value t129939 = out10_59549; ({ const Value t129940[] = {listed({Value((num(z_59565) - 0.02)), Value(function(w9464, "", 0, {K_59533, x_59567, o_59564, Value(m3_59566), PY_59541, world_59542, z_59565, self}, 2))})}; invoke(t129939, NM(2), SITE(88727), t129940, uint32_t(1)); }); });
}
}
}
(void)({ const Value t129941 = out10_59549; ({ Arr* t129942 = array(1); spread(t129942, ({ const Value t129943 = get(self, NM(1041), SITE(88728)); ({ const Value t129944[] = {K_59533, A3_59534}; invoke(t129943, NM(1360), SITE(88729), t129944, uint32_t(2)); }); })); const Value t129942r = invoke(t129941, NM(2), SITE(88730), t129942->a, uint32_t(t129942->n)); keep(t129942); t129942r; }); });
if (less(get(get(get(self, NM(770), SITE(88731)), NM(364), SITE(88732)), NM(252), SITE(88733)), Value(3.0), 1)) {
for (Walk t129945(({ const Value t129946 = get(self, NM(2650), SITE(88734)); truthy(t129946) ? t129946 : Value(array()); })); t129945.next();) { Value q2_59568 = t129945.now();
(void)({ const Value t129947 = out10_59549; ({ const Value t129948[] = {listed({Value(33.4), Value(function(w9465, "", 0, {K_59533, q2_59568, self}, 2))})}; invoke(t129947, NM(2), SITE(88735), t129948, uint32_t(1)); }); });
}
}
for (Walk t129949(({ const Value t129950 = get(self, NM(2650), SITE(88736)); truthy(t129950) ? t129950 : Value(array()); })); t129949.next();) { Value q2_59569 = t129949.now();
{
double X_59570 = (num(get(q2_59569, NM(100), SITE(88737))) - 45.0);
if (less(get(get(get(self, NM(770), SITE(88738)), NM(364), SITE(88739)), NM(252), SITE(88740)), Value(3.0), 1)) {
(void)({ const Value t129951 = out10_59549; ({ const Value t129952[] = {listed({Value(26.6), Value(function(w9466, "", 0, {K_59533, Value(X_59570), self}, 2))})}; invoke(t129951, NM(2), SITE(88741), t129952, uint32_t(1)); }); });
}
}
}
return out10_59549;
}
// vice 51534
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value p_60239 = c[0]; 
(void)({ const Value t131151 = p_60239; ({ const Value t131152[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5574)}; invoke(t131151, NM(126), SITE(89614), t131152, uint32_t(5)); }); });
(void)({ const Value t131153 = p_60239; ({ const Value t131154[] = {TX(7015), TX(1630)}; invoke(t131153, NM(217), SITE(89615), t131154, uint32_t(2)); }); });
(void)({ const Value t131155 = p_60239; ({ const Value t131156[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1630)}; invoke(t131155, NM(126), SITE(89616), t131156, uint32_t(5)); }); });
(void)({ const Value t131157 = p_60239; ({ const Value t131158[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1497, Value(0.02)}; invoke(t131157, NM(255), SITE(89617), t131158, uint32_t(3)); }); });
(void)({ const Value t131159 = p_60239; ({ const Value t131160[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1497, Value(0.012)}; invoke(t131159, NM(183), SITE(89618), t131160, uint32_t(3)); }); });
(void)({ const Value t131161 = p_60239; ({ const Value t131162[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1497}; invoke(t131161, NM(126), SITE(89619), t131162, uint32_t(5)); }); });
(void)({ const Value t131163 = p_60239; ({ const Value t131164[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1497}; invoke(t131163, NM(126), SITE(89620), t131164, uint32_t(5)); }); });
return undefined;
}
// function 52055
Value w9612(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60428 = c.fn->held_()[0];  Value p4_60440 = c[0]; 
double y_60441 = (-num(get(G16_60428, NM(126), SITE(89955))));
(void)({ const Value t131780 = p4_60440; ({ const Value t131781[] = {glue({TX(7145), Value((y_60441 + 0.93)), TX(7146), Value((y_60441 + 0.985)), TX(7147), Value((y_60441 + 1.03)), TX(7148), Value((y_60441 + 1.032)), TX(7149), Value((y_60441 + 1.012)), TX(7150), Value((y_60441 + 1.0)), TX(7151), Value((y_60441 + 0.94)), TX(7152), Value((y_60441 + 0.83)), TX(7153), Value((y_60441 + 0.9)), TX(3696)}), TX(7154), G.INK4_1561, Value(0.01)}; invoke(t131780, NM(217), SITE(89956), t131781, uint32_t(4)); }); });
(void)({ const Value t131782 = p4_60440; ({ const Value t131783[] = {glue({TX(7155), Value((y_60441 + 1.012)), TX(7156), Value((y_60441 + 1.022)), TX(7157), Value((y_60441 + 1.021)), TX(7149), Value((y_60441 + 1.001)), TX(7158), Value((y_60441 + 0.994)), TX(7159), Value((y_60441 + 0.97))}), Value(0.0), TX(7160), Value(0.009)}; invoke(t131782, NM(217), SITE(89957), t131783, uint32_t(4)); }); });
for (Walk t131784(listed({Value(1.96), Value(2.04), Value(2.12)})); t131784.next();) { Value x_60442 = t131784.now();
(void)({ const Value t131785 = p4_60440; ({ const Value t131786[] = {listed({listed({x_60442, Value((y_60441 + 0.975))}), listed({add(x_60442, Value(0.05)), Value((y_60441 + 0.97))})}), TX(5532), Value(0.012)}; invoke(t131785, NM(183), SITE(89958), t131786, uint32_t(3)); }); });
}
return undefined;
}
// function 52123
Value w9630(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_60492 = truthy(c.fn->held_()[0]);  Value p3_60503 = c[0]; 
(void)({ const Value t131911 = p3_60503; ({ const Value t131912[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1636), Value(0.03)}; invoke(t131911, NM(183), SITE(90042), t131912, uint32_t(3)); }); });
(void)({ const Value t131913 = p3_60503; ({ const Value t131914[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1636), Value(0.03)}; invoke(t131913, NM(183), SITE(90043), t131914, uint32_t(3)); }); });
(void)({ const Value t131915 = p3_60503; ({ const Value t131916[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f9627(TX(7200), TX(7201), late3_60492), G.INK4_1561, Value(0.01)}; invoke(t131915, NM(126), SITE(90044), t131916, uint32_t(7)); }); });
(void)({ const Value t131917 = p3_60503; ({ const Value t131918[] = {TX(7202), Value(0.0), Value(0.89), Value(0.25), TX(7203)}; invoke(t131917, NM(122), SITE(90045), t131918, uint32_t(5)); }); });
return undefined;
}
// ridge2 52185
Value w9632(const Call& c) { (void)c;     Value p_60511 = c[0]; Value a2_60512 = c[1]; Value b_60513 = c[2]; Value t131925 = c[3]; if (t131925.undef()) t131925 = Value(0.0); Value t_60514 = t131925; 
{ Value x_60515 = a2_60512; double n3_60516 = 0.0;
for (; less(x_60515, b_60513, 0); (void)(x_60515 = add(x_60515, Value(0.3))), (n3_60516 = (n3_60516 + 1.0))) {
{
(void)({ const Value t131927 = p_60511; ({ const Value t131928[] = {glue({TX(1643), Value((num(x_60515) - 0.2)), TX(3920), x_60515, TX(197), Value((0.1 + (0.03 * std::sin((n3_60516 * 5.0))))), TX(197), add(x_60515, Value(0.2)), TX(7204)}), (truthy(double(i32(n3_60516) & i32(1.0))) ? TX(7183) : TX(7205)), Value(0.0)}; invoke(t131927, NM(217), SITE(90049), t131928, uint32_t(3)); }); });
if (truthy(Jmod(n3_60516, 3.0))) {
for (Walk t131929(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t131929.next();) { Value d_60517 = t131929.now();
(void)({ const Value t131930 = p_60511; ({ const Value t131931[] = {add(x_60515, d_60517), Value((0.06 + (0.02 * std::sin(({ double t131932 = n3_60516; (t131932 + (num(d_60517) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t131934 = listed({TX(7141), TX(4355), TX(7186)}); element(t131934, Jmod(({ double t131933 = n3_60516; (t131933 + (less(d_60517, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7206), Value(0.006)}; invoke(t131930, NM(216), SITE(90050), t131931, uint32_t(7)); }); });
}
} else {
(void)({ const Value t131935 = p_60511; ({ const Value t131936[] = {x_60515, Value(0.02), Value(function(w9633, "", 1, {}, 2))}; invoke(t131935, NM(431), SITE(90051), t131936, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// S6 53934
Value w9711(const Call& c) { (void)c;     Value u_60905 = c[0]; 
return Value(({ double t132631 = (num(u_60905) * num(u_60905)); (t132631 * (3.0 - (2.0 * num(u_60905)))); }));
}
// between 54587
Value w9754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61109 = c[0]; Value f3_61110 = c[1]; Value u_61111 = c[2]; 
double i_61112 = std::floor(num(u_61111)); Value r_61113 = element(get(self, NM(611), SITE(90869)), n3_61109); Value a2_61114 = ({ Value t133150 = get(r_61113, NM(182), SITE(90870)); element(t133150, ({ const Value t133148 = self; ({ const Value t133149[] = {n3_61109, f3_61110, Value(i_61112)}; invoke(t133148, NM(1380), SITE(90871), t133149, uint32_t(3)); }); })); }); Value b_61115 = ({ Value t133153 = get(r_61113, NM(182), SITE(90872)); element(t133153, ({ const Value t133151 = self; ({ const Value t133152[] = {n3_61109, f3_61110, Value((i_61112 + 1.0))}; invoke(t133151, NM(1380), SITE(90873), t133152, uint32_t(3)); }); })); });
return add(a2_61114, Value(({ double t133154 = (num(b_61115) - num(a2_61114)); (t133154 * (num(u_61111) - i_61112)); })));
}
// arm3 54810
Value f9779(double x_61283, double y_61284, double a2_61285, double len2_61286, double deep4_61287, Value l_61279, Value wide4_61278, Value s2_61277, Box* n3_61280) { Globals& G = *now_; 
double x12_61288 = (x_61283 + (std::sin(a2_61285) * len2_61286)); double y12_61289 = (y_61284 + (std::cos(a2_61285) * len2_61286));
(void)({ const Value t133409 = l_61279; ({ const Value t133410[] = {listed({Value(x_61283), Value(y_61284), Value(x12_61288), Value(y12_61289), Value(deep4_61287)})}; invoke(t133409, NM(2), SITE(91030), t133410, uint32_t(1)); }); });
if (!truthy(deep4_61287)) {
return undefined;
}
double k_61290 = ((deep4_61287 > 2.0) ? 3.0 : 2.0);
{ double i_61291 = 0.0;
for (; (i_61291 < k_61290); (i_61291 = (i_61291 + 1.0))) {
(void)({ double t133417 = ({ double t133415 = ((a2_61285 * 0.8) + ({ double t133413 = ((i_61291 - ((k_61290 - 1.0) / 2.0)) * num(wide4_61278)); (t133413 * (1.1 + (0.5 * num(({ const Value t133412[] = {s2_61277, (n3_61280->v = Value((num(n3_61280->v) + 1.0)))}; call(G.hash_226, undefined, t133412, uint32_t(2)); }))))); })); (t133415 + ((num(({ const Value t133414[] = {s2_61277, (n3_61280->v = Value((num(n3_61280->v) + 1.0)))}; call(G.hash_226, undefined, t133414, uint32_t(2)); })) - 0.5) * 0.2)); }); f9779(x12_61288, y12_61289, t133417, (len2_61286 * (0.62 + (0.2 * num(({ const Value t133416[] = {s2_61277, (n3_61280->v = Value((num(n3_61280->v) + 1.0)))}; call(G.hash_226, undefined, t133416, uint32_t(2)); }))))), (deep4_61287 - 1.0), l_61279, wide4_61278, s2_61277, n3_61280); });
} }
return undefined;
}
// turning 54821
Value w9782(const Call& c) { (void)c;     Value l_61294 = c[0]; 
return ({ const Value t133418 = l_61294; ({ const Value t133419[] = {Value(function(w9783, "", 3, {l_61294}, 2)), Value(0.0)}; invoke(t133418, NM(498), SITE(91031), t133419, uint32_t(2)); }); });
}
// spotOf 54869
Value w9792(const Call& c) { Globals& G = *now_; (void)c;     Value w_61330 = c[0]; Value s2_61331 = c[1]; Value t_61332 = c[2]; Value d_61333 = c[3]; Value el2_61334 = c[4]; Value here3_61335 = c[5]; 
Value a2_61336 = ({ Value t133482; t133482 = ({ const Value t133484 = get(({ const Value t133483[] = {w_61330}; call(G.heavenOf_1440, undefined, t133483, uint32_t(1)); }), NM(90), SITE(91054)); if (t133484.none()) goto L133481; get(t133484, NM(95), SITE(91055)); }); L133481: t133482; });
if (truthy(({ const Value t133486 = ({ const bool t133485 = !truthy(a2_61336); t133485 ? Value(t133485) : get(get(w_61330, NM(78), SITE(91056)), NM(848), SITE(91057)); }); truthy(t133486) ? t133486 : Value(less(el2_61334, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_61337 = ({ const Value t133487[] = {Value(({ const double t133490 = ({ Value t133488 = get(a2_61336, NM(568), SITE(91058)); Value t133489 = get(a2_61336, NM(175), SITE(91059)); Jmax(Jmax(num(t133488), num(t133489)), (0.8 * num(get(a2_61336, NM(1170), SITE(91060))))); }); truthy(t133490) ? t133490 : 0.0; }))}; call(G.clamp4_222, undefined, t133487, uint32_t(1)); }); double back5_61338 = ({ Value t133493 = ({ const Value t133491[] = {Value((-std::cos(num(d_61333)))), Value((-0.2)), Value(0.5)}; call(G.ease_225, undefined, t133491, uint32_t(3)); }); Jmax(Jmax(num(t133493), (0.85 * num(({ const Value t133492[] = {el2_61334, Value(26.0), Value(44.0)}; call(G.ease_225, undefined, t133492, uint32_t(3)); })))), 0.55); });
return Value(({ double t133502 = ({ double t133499 = ({ double t133495 = (num(dark5_61337) * back5_61338); (t133495 * num(({ const Value t133494[] = {el2_61334, Value(3.0), Value(10.0)}; call(G.ease_225, undefined, t133494, uint32_t(3)); }))); }); (t133499 * num(({ const Value t133496[] = {({ const Value t133497[] = {get(w_61330, NM(106), SITE(91061)), Value(884.0), Value(({ double t133498 = (num(s2_61331) / 7000.0); (t133498 + (num(t_61332) * 0.8)); }))}; call(G.noise_227, undefined, t133497, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_225, undefined, t133496, uint32_t(3)); }))); }); (t133502 * (1.0 - num(({ const Value t133500[] = {({ const Value t133501 = get(here3_61335, NM(103), SITE(91062)); truthy(t133501) ? t133501 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t133500, uint32_t(3)); })))); }));
}
// function 59584
Value w9832(const Call& c) { (void)c;   const double l_61609 = num(c.fn->held_()[0]);  Value __61614 = c[0]; Value e_61615 = c[1]; 
return listed({listed({Value(((-l_61609) + (num(e_61615) * 4.0))), Value(3.6)}), listed({Value(((-l_61609) + (num(e_61615) * 4.0))), Value(5.4)})});
}
// castlehotel 59837
Value w9851(const Call& c) { Globals& G = *now_; (void)c;     Value K_61789 = c[0]; Value i_61790 = c[1]; Value T4_61791 = c[2]; 
Value P14_61792 = ({ const Value t134734[] = {K_61789, T4_61791, made(SHAPE(1274), {({ const Value t134735 = K_61789; ({ const Value t134736[] = {Value(0.6), get(T4_61791, NM(235), SITE(91769))}; invoke(t134735, NM(30), SITE(91770), t134736, uint32_t(2)); }); }), Value((less(({ const Value t134737 = T4_61791; ({ const Value t134738[] = {Value(1.0)}; invoke(t134737, NM(126), SITE(91771), t134738, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t134734, uint32_t(3)); }); Value q2_61793 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_61794 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t134739 = P14_61792; ({ const Value t134740[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T4_61791, NM(1288), SITE(91772))}; invoke(t134739, NM(245), SITE(91773), t134740, uint32_t(2)); }); });
(void)({ const Value t134741 = P14_61792; ({ const Value t134742[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_61793}; invoke(t134741, NM(82), SITE(91774), t134742, uint32_t(5)); }); });
(void)({ const Value t134743 = P14_61792; ({ const Value t134744[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_61790, NM(106), SITE(91775))}; invoke(t134743, NM(254), SITE(91776), t134744, uint32_t(9)); }); });
(void)({ const Value t134745 = P14_61792; ({ const Value t134746[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t134747 = P14_61792; ({ const Value t134748[] = {s2_61794}; invoke(t134747, NM(249), SITE(91777), t134748, uint32_t(1)); }); })}; invoke(t134745, NM(245), SITE(91778), t134746, uint32_t(2)); }); });
for (Walk t134749(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t134749.next();) { const Value t134750 = listOf(t134749.now()); Value a2_61795 = element(t134750, 0.0); Value w_61796 = element(t134750, 1.0); Value h4_61797 = element(t134750, 2.0);
{
(void)({ const Value t134751 = P14_61792; ({ const Value t134752[] = {a2_61795, Value(6.0), w_61796, h4_61797, q2_61793}; invoke(t134751, NM(82), SITE(91779), t134752, uint32_t(5)); }); });
(void)({ const Value t134753 = P14_61792; ({ const Value t134754[] = {add(a2_61795, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_61796) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_61790, NM(106), SITE(91780)), a2_61795)}; invoke(t134753, NM(254), SITE(91781), t134754, uint32_t(9)); }); });
(void)({ const Value t134755 = P14_61792; ({ const Value t134756[] = {listed({listed({Value((num(a2_61795) - 0.6)), add(h4_61797, Value(6.0))}), listed({add(a2_61795, Value((num(w_61796) / 2.0))), add(h4_61797, Value(19.0))}), listed({add(add(a2_61795, w_61796), Value(0.6)), add(h4_61797, Value(6.0))})}), ({ const Value t134757 = P14_61792; ({ const Value t134758[] = {s2_61794}; invoke(t134757, NM(249), SITE(91782), t134758, uint32_t(1)); }); })}; invoke(t134755, NM(245), SITE(91783), t134756, uint32_t(2)); }); });
(void)({ const Value t134759 = P14_61792; ({ const Value t134760[] = {listed({listed({listed({add(a2_61795, Value((num(w_61796) / 2.0))), add(h4_61797, Value(19.0))}), listed({add(a2_61795, Value((num(w_61796) / 2.0))), add(h4_61797, Value(23.0))})})}), get(P14_61792, NM(239), SITE(91784)), Value(0.8)}; invoke(t134759, NM(246), SITE(91785), t134760, uint32_t(3)); }); });
}
}
{ double e_61798 = 0.0;
for (; (e_61798 < 8.0); (e_61798 = (e_61798 + 1.0))) {
{
Value a2_61799 = ({ Value t134762 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t134762, e_61798); });
(void)({ const Value t134763 = P14_61792; ({ const Value t134764[] = {a2_61799, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t134765 = T4_61791; ({ const Value t134766[] = {Value(7.0), Value(e_61798)}; invoke(t134765, NM(126), SITE(91786), t134766, uint32_t(2)); }); }))))), TX(105), Value(e_61798)}; invoke(t134763, NM(261), SITE(91787), t134764, uint32_t(5)); }); });
}
} }
(void)({ const Value t134767 = P14_61792; ({ const Value t134768[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t134767, NM(252), SITE(91788), t134768, uint32_t(3)); }); });
return undefined;
}
// summer 60879
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value e_62432 = c[0]; 
return ({ const bool t136281 = (less(get(e_62432, NM(333), SITE(92763)), Value(135.0), 1) && less(get(e_62432, NM(333), SITE(92764)), Value(265.0), 0)); !t136281 ? Value(t136281) : ({ const Value t136280[] = {e_62432}; call(G.day2_1841, undefined, t136280, uint32_t(1)); }); });
}
// vintage 61305
Value w10024(const Call& c) { Globals& G = *now_; (void)c;     Value K_62583 = c[0]; Value q2_62584 = c[1]; Value T4_62585 = c[2]; 
Value P14_62586 = f126(K_62583, T4_62585, undefined);
(void)({ const Value t136521 = P14_62586; ({ const Value t136522[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t136521, NM(246), SITE(92929), t136522, uint32_t(3)); }); });
double u_62587 = ((std::sin(num(({ double t136523 = (num(get(K_62583, NM(123), SITE(92930))) * 0.12); add(Value(t136523), get(q2_62584, NM(110), SITE(92931))); }))) + 1.0) / 2.0); double a2_62588 = ((-9.0) + (5.6 * u_62587)); double b_62589 = ((u_62587 < 0.53) ? (0.3 + ((2.9 * u_62587) / 0.53)) : (3.2 + ((1.2 * (u_62587 - 0.53)) / 0.47)));
(void)({ const Value t136524 = P14_62586; ({ const Value t136525[] = {Value((a2_62588 - 0.7)), Value((b_62589 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t136524, NM(82), SITE(92932), t136525, uint32_t(5)); }); });
(void)({ const Value t136526 = P14_62586; ({ const Value t136527[] = {Value((a2_62588 - 0.6)), Value((b_62589 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t136526, NM(82), SITE(92933), t136527, uint32_t(6)); }); });
(void)({ const Value t136528 = P14_62586; ({ const Value t136529[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t136528, NM(82), SITE(92934), t136529, uint32_t(5)); }); });
for (Walk t136530(listed({Value(0.7), Value(2.5)})); t136530.next();) { Value e_62590 = t136530.now();
(void)({ const Value t136531 = P14_62586; ({ const Value t136532[] = {e_62590, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t136531, NM(231), SITE(92935), t136532, uint32_t(4)); }); });
}
{ double e_62591 = 0.0;
for (; (e_62591 < 3.0); (e_62591 = (e_62591 + 1.0))) {
{
(void)({ const Value t136534 = P14_62586; ({ const Value t136535[] = {Value((0.1 + (e_62591 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t136534, NM(255), SITE(92936), t136535, uint32_t(5)); }); });
(void)({ const Value t136536 = P14_62586; ({ const Value t136537[] = {Value((0.57 + (e_62591 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_62591) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t136536, NM(248), SITE(92937), t136537, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t136538[] = {K_62583}; call(G.out4_1856, undefined, t136538, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t136539[] = {K_62583, q2_62584, Value(4.0), made(SHAPE(1601), {TX(625), Value((-1.0)), TX(72), TX(7368)})}; call(G.one3_1859, undefined, t136539, uint32_t(4)); });
(void)({ const Value t136540[] = {K_62583, q2_62584, Value(5.4), made(SHAPE(1602), {Value((-1.0)), TX(72), TX(7369), Value(2.0), TX(6611)}), Value(1.0)}; call(G.one3_1859, undefined, t136540, uint32_t(5)); });
(void)({ const Value t136541[] = {K_62583, q2_62584, Value((-1.4)), made(SHAPE(4), {TX(959), Value(1.0)}), Value(2.0)}; call(G.one3_1859, undefined, t136541, uint32_t(5)); });
return undefined;
}
// firs 61637
Value w10064(const Call& c) { (void)c;     Value r_62790 = c[0]; Value d_62791 = c[1]; Value H6_62792 = c[2]; 
return (less(H6_62792, Value(1650.0), 1) ? (less(r_62790, Value(0.42), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62790, Value(0.6), 0) ? listed({TX(105), Value(7.0), Value(14.0)}) : (less(r_62790, Value(0.8), 0) ? listed({TX(7358), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)})))) : (less(r_62790, Value(0.6), 0) ? listed({TX(105), Value(12.0), Value(26.0)}) : (less(r_62790, Value(0.8), 0) ? listed({TX(1774), Value(12.0), Value(24.0)}) : (less(r_62790, Value(0.87), 0) ? listed({TX(82), Value(8.0), Value(15.0)}) : (less(r_62790, Value(0.92), 0) ? listed({TX(88), Value(1.2), Value(3.0)}) : listed({TX(110), Value(0.8), Value(2.4)}))))));
}
// function 61811
Value w10073(const Call& c) { (void)c;     Value e_62803 = c[0]; 
return Value(less(get(get(e_62803, NM(120), SITE(93222)), NM(40), SITE(93223)), Value(1700.0), 0));
}
// low3 62154
Value w10111(const Call& c) { (void)c;     Value g_62950 = c[0]; Value w_62951 = c[1]; 
(void)({ const Value t137348 = listed({listed({Value(((-0.1) * num(w_62951))), Value(0.0)}), listed({Value(((-0.7) * num(w_62951))), Value(0.34)}), listed({Value(((-0.62) * num(w_62951))), Value(0.68)}), listed({Value(((-0.2) * num(w_62951))), Value(0.95)}), listed({Value((0.24 * num(w_62951))), Value(1.0)}), listed({Value((0.66 * num(w_62951))), Value(0.7)}), listed({Value((0.72 * num(w_62951))), Value(0.36)}), listed({Value((0.1 * num(w_62951))), Value(0.0)})}); set(g_62950, NM(337), t137348, SITE(93439)); t137348; });
return g_62950;
}
// oldstation 62754
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value K_63128 = c[0]; Value i_63129 = c[1]; Value T4_63130 = c[2]; 
const Value t137688 = T4_63130; needObject(t137688); Value r_63131 = get(t137688, NM(126), SITE(93594)); double dir_63132 = (less(({ const Value t137689[] = {Value(1.0)}; call(r_63131, undefined, t137689, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_63133 = ({ const Value t137690[] = {K_63128, get(T4_63130, NM(83), SITE(93595)), add(get(T4_63130, NM(8), SITE(93596)), Value(1.0)), get(T4_63130, NM(235), SITE(93597)), get(T4_63130, NM(48), SITE(93598)), Value(dir_63132)}; call(G.pen4_1892, undefined, t137690, uint32_t(6)); }); Value mat5_63134 = ({ const Value t137691[] = {K_63128}; call(G.near5_1890, undefined, t137691, uint32_t(1)); }); Value wall4_63135 = ({ const Value t137692[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_63134, undefined, t137692, uint32_t(1)); }); Value rust2_63136 = ({ const Value t137693[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_63134, undefined, t137693, uint32_t(1)); }); Value dark5_63137 = ({ const Value t137694[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_63134, undefined, t137694, uint32_t(1)); }); const Value t137695 = K_63128; needObject(t137695); Value c2_63138 = get(t137695, NM(128), SITE(93599));
(void)({ const double t137696 = 1.0; set(c2_63138, NM(162), Value(t137696), SITE(93600)); t137696; });
(void)({ const Value t137697 = P14_63133; ({ const Value t137698[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall4_63135}; invoke(t137697, NM(82), SITE(93601), t137698, uint32_t(5)); }); });
(void)({ const Value t137699 = P14_63133; ({ const Value t137700[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t137701[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_63134, undefined, t137701, uint32_t(1)); })}; invoke(t137699, NM(245), SITE(93602), t137700, uint32_t(2)); }); });
(void)({ const Value t137702 = P14_63133; ({ const Value t137703[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_63137}; invoke(t137702, NM(82), SITE(93603), t137703, uint32_t(5)); }); });
(void)({ const Value t137704 = P14_63133; ({ const Value t137705[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_63137}; invoke(t137704, NM(82), SITE(93604), t137705, uint32_t(5)); }); });
(void)({ const Value t137706 = P14_63133; ({ const Value t137707[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t137708[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_63134, undefined, t137708, uint32_t(1)); }), Value(1.6)}; invoke(t137706, NM(246), SITE(93605), t137707, uint32_t(3)); }); });
(void)({ const Value t137709 = P14_63133; ({ const Value t137710[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_63137}; invoke(t137709, NM(82), SITE(93606), t137710, uint32_t(5)); }); });
if (less(get(T4_63130, NM(235), SITE(93607)), Value(3.4), 1)) {
{
(void)({ const Value t137711 = P14_63133; ({ const Value t137712[] = {TX(4114), Value(6.2), Value(3.35), Value(0.72), ({ const Value t137713 = K_63128; ({ const Value t137714[] = {G.WHITE9_1885, Value(0.42)}; invoke(t137713, NM(233), SITE(93608), t137714, uint32_t(2)); }); })}; invoke(t137711, NM(37), SITE(93609), t137712, uint32_t(5)); }); });
(void)({ const Value t137715 = P14_63133; ({ const Value t137716[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t137717 = K_63128; ({ const Value t137718[] = {G.BLACK8_1887, Value(0.35)}; invoke(t137717, NM(233), SITE(93610), t137718, uint32_t(2)); }); }), Value(0.8)}; invoke(t137715, NM(246), SITE(93611), t137716, uint32_t(3)); }); });
}
}
(void)({ const Value t137719 = P14_63133; ({ const Value t137720[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_63136}; invoke(t137719, NM(245), SITE(93612), t137720, uint32_t(2)); }); });
(void)({ const Value t137721 = P14_63133; ({ const Value t137722[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t137723[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_63134, undefined, t137723, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T4_63130, NM(235), SITE(93613))))))}; invoke(t137721, NM(246), SITE(93614), t137722, uint32_t(3)); }); });
for (Walk t137724(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t137724.next();) { const Value t137725 = listOf(t137724.now()); Value a2_63140 = element(t137725, 0.0); Value col_63141 = element(t137725, 1.0);
{
(void)({ const Value t137726 = P14_63133; ({ const Value t137727[] = {Value((num(a2_63140) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t137728[] = {col_63141}; call(mat5_63134, undefined, t137728, uint32_t(1)); })}; invoke(t137726, NM(82), SITE(93615), t137727, uint32_t(5)); }); });
(void)({ const Value t137729 = P14_63133; ({ const Value t137730[] = {Value((num(a2_63140) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t137731[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_63134, undefined, t137731, uint32_t(1)); })}; invoke(t137729, NM(82), SITE(93616), t137730, uint32_t(5)); }); });
(void)({ const Value t137732 = P14_63133; ({ const Value t137733[] = {a2_63140, Value(2.22), Value(0.28), ({ const Value t137734[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_63134, undefined, t137734, uint32_t(1)); }), Value(true)}; invoke(t137732, NM(231), SITE(93617), t137733, uint32_t(5)); }); });
(void)({ const Value t137735 = P14_63133; ({ const Value t137736[] = {listed({listed({listed({add(a2_63140, Value(0.3)), Value(1.3)}), listed({add(a2_63140, Value(0.62)), Value(0.8)}), listed({add(a2_63140, Value(0.5)), Value(0.25)})})}), dark5_63137, Value(1.0)}; invoke(t137735, NM(246), SITE(93618), t137736, uint32_t(3)); }); });
}
}
Value Q2_63139 = ({ const Value t137737[] = {K_63128, ({ const Value t137738 = P14_63133; ({ const Value t137739[] = {Value((-13.5))}; invoke(t137738, NM(83), SITE(93619), t137739, uint32_t(1)); }); }), ({ const Value t137740 = P14_63133; ({ const Value t137741[] = {Value(0.0)}; invoke(t137740, NM(241), SITE(93620), t137741, uint32_t(1)); }); }), get(T4_63130, NM(235), SITE(93621)), get(T4_63130, NM(48), SITE(93622)), Value(dir_63132)}; call(G.pen4_1892, undefined, t137737, uint32_t(6)); });
(void)({ const Value t137742 = Q2_63139; ({ const Value t137743[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_63136}; invoke(t137742, NM(245), SITE(93623), t137743, uint32_t(2)); }); });
(void)({ const Value t137744 = Q2_63139; ({ const Value t137745[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_63137}; invoke(t137744, NM(245), SITE(93624), t137745, uint32_t(2)); }); });
(void)({ const Value t137746 = Q2_63139; ({ const Value t137747[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t137748[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_63134, undefined, t137748, uint32_t(1)); })}; invoke(t137746, NM(82), SITE(93625), t137747, uint32_t(5)); }); });
(void)({ const Value t137749 = Q2_63139; ({ const Value t137750[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t137751[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_63134, undefined, t137751, uint32_t(1)); })}; invoke(t137749, NM(82), SITE(93626), t137750, uint32_t(5)); }); });
(void)({ const Value t137752 = P14_63133; ({ const Value t137753[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t137754[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_63134, undefined, t137754, uint32_t(1)); })}; invoke(t137752, NM(82), SITE(93627), t137753, uint32_t(5)); }); });
(void)({ const Value t137755 = P14_63133; ({ const Value t137756[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t137757[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_63134, undefined, t137757, uint32_t(1)); })}; invoke(t137755, NM(245), SITE(93628), t137756, uint32_t(2)); }); });
return undefined;
}
// function 63781
Value w10241(const Call& c) { (void)c;     const Value t139689 = listOf(c[0]); Value k_63732 = element(t139689, 0.0); Value g_63733 = element(t139689, 1.0); 
return listed({k_63732, Value(function(w10242, "", 3, {g_63733}, 2))});
}
// Y 63803
Value w10248(const Call& c) { (void)c;   const Value P14_63741 = c.fn->held_()[0];  Value b_63751 = c[0]; 
return ({ const Value t139754 = P14_63741; ({ const Value t139755[] = {add(b_63751, Value(0.2))}; invoke(t139754, NM(241), SITE(94962), t139755, uint32_t(1)); }); });
}
// function 63851
Value w10259(const Call& c) { Globals& G = *now_; (void)c;   const Value near__63792 = c.fn->held_()[0]; const Value far__63793 = c.fn->held_()[1]; const Value w_63794 = c.fn->held_()[2];  Value X_63795 = c[0]; Value z_63796 = c[1]; Value base10_63797 = c[2]; Value k_63798 = c[3]; Value sd_63799 = c[4]; 
Value top2_63800 = (less(z_63796, Value(9000.0), 0) ? near__63792 : (less(z_63796, Value(20000.0), 0) ? far__63793 : Value((num(far__63793) * 1.6)))); double u_63801 = ({ double t139854 = (num(w_63794) * 0.34); (t139854 + (num(z_63796) * 0.06)); }); double a2_63802 = (1.0 - std::fabs(num(({ const Value t139855[] = {sd_63799, add(k_63798, Value(100.0)), Value((num(X_63795) / u_63801))}; call(G.noise_227, undefined, t139855, uint32_t(3)); })))); double b_63803 = (1.0 - std::fabs(num(({ const Value t139856[] = {sd_63799, add(k_63798, Value(120.0)), Value((num(X_63795) / (u_63801 * 0.36)))}; call(G.noise_227, undefined, t139856, uint32_t(3)); })))); double d_63804 = (1.0 - std::fabs(num(({ const Value t139857[] = {sd_63799, add(k_63798, Value(140.0)), Value((num(X_63795) / (u_63801 * 0.13)))}; call(G.noise_227, undefined, t139857, uint32_t(3)); })))); Value on13_63805 = ({ const Value t139858[] = {({ const Value t139859[] = {sd_63799, add(k_63798, Value(160.0)), Value((num(X_63795) / (num(w_63794) * 1.4)))}; call(G.noise_227, undefined, t139859, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_225, undefined, t139858, uint32_t(3)); });
return add(base10_63797, Value(((num(top2_63800) * num(on13_63805)) * (((0.16 + (0.58 * Jpow(a2_63802, 3.0))) + (((0.3 * b_63803) * b_63803) * a2_63802)) + ((0.13 * d_63804) * b_63803)))));
}
// cliffhouse 66056
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value K_64489 = c[0]; Value i_64490 = c[1]; Value T4_64491 = c[2]; 
Value P14_64492 = ({ const Value t141079[] = {K_64489, T4_64491, made(SHAPE(1274), {({ const Value t141080 = K_64489; ({ const Value t141081[] = {Value(0.95), get(T4_64491, NM(235), SITE(95668))}; invoke(t141080, NM(30), SITE(95669), t141081, uint32_t(2)); }); }), Value((less(({ const Value t141082 = T4_64491; ({ const Value t141083[] = {Value(1.0)}; invoke(t141082, NM(126), SITE(95670), t141083, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141079, uint32_t(3)); }); Value s2_64493 = get(i_64490, NM(106), SITE(95671)); Value l_64494 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_64496 = 0.0;
for (; (e_64496 <= 10.0); (e_64496 = (e_64496 + 1.0))) {
(void)({ const Value t141085 = l_64494; ({ const Value t141086[] = {listed({Value(((-66.0) + (e_64496 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t141087[] = {s2_64493, Value(e_64496)}; call(G.hash_226, undefined, t141087, uint32_t(2)); })))))})}; invoke(t141085, NM(2), SITE(95672), t141086, uint32_t(1)); }); });
} }
(void)({ const Value t141088 = l_64494; ({ const Value t141089[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t141088, NM(2), SITE(95673), t141089, uint32_t(7)); }); });
(void)({ const Value t141090[] = {K_64489, P14_64492, l_64494, G.RED9_2044, Value(9.0), Value(0.28)}; call(G.beds_2054, undefined, t141090, uint32_t(6)); });
(void)({ const Value t141091 = P14_64492; ({ const Value t141092[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t141091, NM(245), SITE(95674), t141092, uint32_t(3)); }); });
Value st4_64495 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_64497 = 0.0;
for (; (e_64497 < 9.0); (e_64497 = (e_64497 + 1.0))) {
{
double a2_64498 = ((-40.0) + (e_64497 * 9.4)); double h4_64499 = (4.0 + (6.0 * num(({ const Value t141094[] = {s2_64493, Value(e_64497), Value(4.0)}; call(G.hash_226, undefined, t141094, uint32_t(3)); })))); double w_64500 = (6.0 + (2.6 * num(({ const Value t141095[] = {s2_64493, Value(e_64497), Value(5.0)}; call(G.hash_226, undefined, t141095, uint32_t(3)); }))));
if ((e_64497 == 3.0)) {
{
(void)({ const Value t141096 = P14_64492; ({ const Value t141097[] = {Value(a2_64498), Value(14.0), Value(6.0), Value(13.0), st4_64495, Value(5.0)}; invoke(t141096, NM(255), SITE(95675), t141097, uint32_t(6)); }); });
(void)({ const Value t141098 = P14_64492; ({ const Value t141099[] = {Value((a2_64498 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t141098, NM(254), SITE(95676), t141099, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t141100 = P14_64492; ({ const Value t141101[] = {Value(a2_64498), Value(14.0), Value(w_64500), Value(h4_64499), (truthy(double(i32(e_64497) & i32(1.0))) ? st4_64495 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t141100, NM(82), SITE(95677), t141101, uint32_t(5)); }); });
(void)({ const Value t141102 = P14_64492; ({ const Value t141103[] = {Value((a2_64498 + 1.4)), Value(15.4), Value(2.0), Value(((h4_64499 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t141102, NM(254), SITE(95678), t141103, uint32_t(10)); }); });
}
} }
(void)({ const Value t141104 = P14_64492; ({ const Value t141105[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t141104, NM(246), SITE(95679), t141105, uint32_t(3)); }); });
(void)({ const Value t141106 = P14_64492; ({ const Value t141107[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t141106, NM(252), SITE(95680), t141107, uint32_t(3)); }); });
return undefined;
}
// redjeeps 67479
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_65375 = c[0]; Value q2_65376 = c[1]; Value T4_65377 = c[2]; 
Value g_65378 = ({ const Value t143532[] = {K_65375, Value(150.0), Value(2.6), Value((num(({ const Value t143533 = T4_65377; ({ const Value t143534[] = {Value(1.0)}; invoke(t143533, NM(126), SITE(97216), t143534, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143532, uint32_t(4)); });
{ double e_65379 = 0.0;
for (; (e_65379 < 3.0); (e_65379 = (e_65379 + 1.0))) {
{
double X_65380 = ({ Value t143538 = ({ Value t143536 = get(q2_65376, NM(77), SITE(97217)); add(t143536, get(g_65378, NM(7), SITE(97218))); }); (num(t143538) - ({ double t143537 = (e_65379 * 9.0); (t143537 * num(get(g_65378, NM(114), SITE(97219)))); })); });
(void)({ const Value t143539 = K_65375; ({ const Value t143540[] = {made(SHAPE(394), {TX(2056), Value(X_65380), get(g_65378, NM(114), SITE(97220)), Value(2.6), Value(4.4), ({ Value t143541 = listed({TX(7804), TX(7804), TX(7805)}); element(t143541, e_65379); }), get(g_65378, NM(7), SITE(97221))}), get(q2_65376, NM(108), SITE(97222)), Value(function(w10570, "", 1, {K_65375, q2_65376}, 2))}; invoke(t143539, NM(1476), SITE(97223), t143540, uint32_t(3)); }); });
}
} }
if (less(get(get(K_65375, NM(120), SITE(97224)), NM(488), SITE(97225)), Value(0.3), 0)) {
(void)({ const Value t143542 = K_65375; ({ const Value t143543[] = {Value(({ Value t143545 = ({ Value t143544 = get(q2_65376, NM(77), SITE(97226)); add(t143544, get(g_65378, NM(7), SITE(97227))); }); (num(t143545) - (22.0 * num(get(g_65378, NM(114), SITE(97228))))); })), Value(function(w10571, "", 1, {K_65375, q2_65376}, 2)), get(q2_65376, NM(108), SITE(97229)), get(g_65378, NM(114), SITE(97230)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t143542, NM(665), SITE(97231), t143543, uint32_t(9)); }); });
}
return undefined;
}
// cattleherd 68272
Value w10659(const Call& c) { (void)c;     Value K_65872 = c[0]; Value q2_65873 = c[1]; 
(void)({ const Value t144747 = K_65872; ({ const Value t144748[] = {q2_65873, TX(6528), made(SHAPE(1233), {Value(10.0), Value(26.0), listed({listed({TX(979)}), listed({TX(7878)}), listed({TX(7879), TX(7449)}), listed({TX(7831)})})})}; invoke(t144747, NM(1447), SITE(97954), t144748, uint32_t(3)); }); });
return undefined;
}
// function 68431
Value w10679(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65964 = c.fn->held_()[0]; const Value i_65965 = c.fn->held_()[1]; const Value z_65966 = c.fn->held_()[2];  const Value t145016 = listOf(c[0]); Value d_65968 = element(t145016, 0.0); Value o_65969 = element(t145016, 1.0); Value e_65970 = c[1]; 
if (equal(get(o_65969, NM(113), SITE(98150)), TX(866))) {
(void)({ const Value t145017[] = {K_65964, add(get(i_65965, NM(77), SITE(98151)), d_65968), z_65966, ({ const Value t145018 = get(o_65969, NM(114), SITE(98152)); truthy(t145018) ? t145018 : Value(1.0); }), add(get(i_65965, NM(106), SITE(98153)), e_65970)}; call(G.chair_2062, undefined, t145017, uint32_t(5)); });
}
(void)({ const Value t145019 = K_65964; ({ const Value t145020[] = {add(get(i_65965, NM(77), SITE(98154)), d_65968), z_65966, ({ Obj* t145021 = object(2); copyInto(t145021, ({ const Value t145022 = K_65964; ({ const Value t145023[] = {({ Value t145024 = get(i_65965, NM(106), SITE(98155)); add(t145024, Value((num(e_65970) * 7.0))); })}; invoke(t145022, NM(353), SITE(98156), t145023, uint32_t(1)); }); })); copyInto(t145021, o_65969); Value{t145021}; })}; invoke(t145019, NM(125), SITE(98157), t145020, uint32_t(3)); }); });
return undefined;
}
// function 68458
Value w10684(const Call& c) { (void)c;   const Value n3_65998 = c.fn->held_()[0]; const Value a2_65994 = c.fn->held_()[1]; const Value d_65996 = c.fn->held_()[2]; const Value b_65995 = c.fn->held_()[3]; const Value e_65997 = c.fn->held_()[4]; const Value v_66001 = c.fn->held_()[5]; const Value r_66000 = c.fn->held_()[6]; const Value q2_65999 = c.fn->held_()[7];  Value K2_66002 = c[0]; Value P15_66003 = c[1]; 
return ({ const Value t145064 = P15_66003; ({ const Value t145065[] = {n3_65998, Value(function(w10685, "", 1, {n3_65998, a2_65994, d_65996, b_65995, e_65997, K2_66002, v_66001}, 2)), Value(Jmax(1.0, num(r_66000))), q2_65999}; invoke(t145064, NM(258), SITE(98181), t145065, uint32_t(4)); }); });
}
// thorn 69806
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66543 = c[0]; 
Value L3_66545 = Value(array()); Value W8_66546 = Value(array()); double n3_66547 = (3.0 + double(i32((num(f10772(1.0, s2_66543)) * 2.0)) | i32(0.0)));
{ double i_66549 = 0.0;
for (; (i_66549 < n3_66547); (i_66549 = (i_66549 + 1.0))) {
{
double a2_66550 = ({ double t146366 = ((i_66549 - ((n3_66547 - 1.0) / 2.0)) * 0.5); (t146366 + (0.3 * (num(f10772((2.0 + i_66549), s2_66543)) - 0.5))); }); double l_66551 = (0.62 + (0.22 * num(f10772((8.0 + i_66549), s2_66543)))); double x_66552 = ((std::sin(a2_66550) * l_66551) * 0.8); double y_66553 = (std::cos(a2_66550) * l_66551);
(void)({ const Value t146367 = W8_66546; ({ const Value t146368[] = {({ const Value t146369[] = {Value(0.0), Value(0.0), Value((x_66552 * 0.5)), Value((y_66553 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2119, undefined, t146369, uint32_t(6)); }), ({ const Value t146370[] = {Value((x_66552 * 0.5)), Value((y_66553 * 0.62)), Value(x_66552), Value(y_66553), Value(0.015), Value(0.006)}; call(G.stick2_2119, undefined, t146370, uint32_t(6)); })}; invoke(t146367, NM(2), SITE(98929), t146368, uint32_t(2)); }); });
{ double e_66554 = 0.0;
for (; (e_66554 < 2.0); (e_66554 = (e_66554 + 1.0))) {
(void)({ const Value t146372 = L3_66545; ({ const Value t146373[] = {({ const Value t146374[] = {Value(({ double t146376 = ({ double t146375 = (num(s2_66543) * 5.0); (t146375 + (i_66549 * 3.0)); }); (t146376 + e_66554); })), Value((x_66552 + (0.16 * (num(f10772(({ double t146377 = (20.0 + (i_66549 * 2.0)); (t146377 + e_66554); }), s2_66543)) - 0.5)))), Value(((y_66553 + 0.06) + (0.12 * (num(f10772(({ double t146378 = (40.0 + (i_66549 * 2.0)); (t146378 + e_66554); }), s2_66543)) - 0.3)))), Value((0.2 + (0.07 * num(f10772((60.0 + i_66549), s2_66543))))), Value((0.1 + (0.05 * num(f10772((70.0 + i_66549), s2_66543))))), Value(11.0), Value(0.22)}; call(G.lobe_2120, undefined, t146374, uint32_t(7)); })}; invoke(t146372, NM(2), SITE(98930), t146373, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t146379[] = {({ const Value t146380[] = {L3_66545, W8_66546}; call(G.many2_2118, undefined, t146380, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146379, uint32_t(2)); });
}
// bare2 69942
Value w10794(const Call& c) { (void)c;     Value l_66684 = c[0]; 
(void)({ const bool t146535 = true; set(l_66684, NM(276), Value(t146535), SITE(98958)); t146535; });
return l_66684;
}
// plantain 69946
Value w10811(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146552[] = {Value(5.0), G.banana_2132}; call(G.set5_2117, undefined, t146552, uint32_t(2)); });
}
// elephants 70298
Value w10850(const Call& c) { Globals& G = *now_; (void)c;     Value K_66845 = c[0]; Value q2_66846 = c[1]; Value T4_66847 = c[2]; 
Value n3_66848 = ({ const Value t146768[] = {T4_66847, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2162, undefined, t146768, uint32_t(4)); }); Value l_66849 = ({ const Value t146769 = global(NM(154), SITE(99066)); ({ const Value t146770[] = {made(SHAPE(11), {n3_66848}), Value(function(w10851, "", 2, {}, 2))}; invoke(t146769, NM(100), SITE(99067), t146770, uint32_t(2)); }); });
if (less(({ const Value t146771 = T4_66847; ({ const Value t146772[] = {Value(3.0)}; invoke(t146771, NM(126), SITE(99068), t146772, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2611(K_66845, q2_66846, T4_66847, l_66849, n3_66848, 6.2, 1.2, 130.0, made(SHAPE(1713), {Value(function(w10852, "each", 1, {K_66845, l_66849, T4_66847}, 2))}));
} else {
(void)({ double t146773 = (6.0 * num(n3_66848)); f2609(K_66845, q2_66846, T4_66847, l_66849, n3_66848, t146773, made(SHAPE(1714), {Value(1.6), Value(0.0), Value(function(w10853, "each", 1, {K_66845}, 2))})); });
}
if (less(({ const Value t146774 = T4_66847; ({ const Value t146775[] = {Value(5.0)}; invoke(t146774, NM(126), SITE(99069), t146775, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_66854 = 0.0;
for (; (j_66854 < 3.0); (j_66854 = (j_66854 + 1.0))) {
(void)({ const Value t146777 = K_66845; ({ const Value t146778[] = {TX(871), Value(({ double t146779 = (num(get(q2_66846, NM(77), SITE(99070))) - 8.0); (t146779 + (j_66854 * 1.4)); })), Value((num(get(q2_66846, NM(108), SITE(99071))) - 2.0)), made(SHAPE(1715), {Value(1.0), Value(0.7)})}; invoke(t146777, NM(946), SITE(99072), t146778, uint32_t(4)); }); });
} }
}
return undefined;
}
// bigfive 70728
Value w10928(const Call& c) { (void)c;     Value K_67200 = c[0]; Value q2_67201 = c[1]; Value T4_67202 = c[2]; 
Value l_67203 = ({ Value t147795 = listed({listed({TX(1041), Value(1.0)}), listed({TX(1344), Value(1.0)}), listed({TX(1345), Value(3.0)}), listed({TX(875), Value(2.0)}), listed({TX(7951), Value(2.0)})}); element(t147795, double(i32((num(({ const Value t147793 = T4_67202; ({ const Value t147794[] = {Value(1.0)}; invoke(t147793, NM(126), SITE(99709), t147794, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t147797 = ({ Obj* t147796 = object(2); copyInto(t147796, q2_67201); t147796->put(NM(108), Value(Jmax(num(get(q2_67201, NM(108), SITE(99710))), 41.0))); Value{t147796}; }); Value t147798 = element(l_67203, 0.0); Value t147799 = element(l_67203, 1.0); f2609(K_67200, t147797, T4_67202, t147798, t147799, 9.0, made(SHAPE(1745), {Value(0.0), Value(1.0)})); });
return undefined;
}
// craft 72506
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68060 = c[0]; 
const Value t150375 = S37_68060; needObject(t150375); Value P14_68061 = get(t150375, NM(633), SITE(101432)); Value mat5_68062 = get(t150375, NM(240), SITE(101433)); Value r_68063 = get(t150375, NM(126), SITE(101434));
(void)({ const Value t150376[] = {S37_68060, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_6263, undefined, t150376, uint32_t(5)); });
(void)({ const Value t150377 = S37_68060; ({ const Value t150378[] = {Value(function(w11109, "", 0, {S37_68060, P14_68061, mat5_68062}, 2))}; invoke(t150377, NM(1034), SITE(101435), t150378, uint32_t(1)); }); });
(void)({ const Value t150379[] = {S37_68060, Value(0.5)}; call(G.seller_2218, undefined, t150379, uint32_t(2)); });
(void)({ const Value t150380[] = {S37_68060, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2219, undefined, t150380, uint32_t(2)); });
(void)({ r_68063; undefined; });
return undefined;
}
// squid 74285
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K_68830 = c[0]; Value i_68831 = c[1]; Value T4_68832 = c[2]; 
const Value t152427 = K_68830; needObject(t152427); Value c2_68833 = get(t152427, NM(128), SITE(102672)); Value css12_68834 = get(t152427, NM(233), SITE(102673)); Value L3_68835 = get(t152427, NM(171), SITE(102674)); const Value t152428 = T4_68832; needObject(t152428); Value r_68836 = get(t152428, NM(126), SITE(102675)); Value y_68837 = ({ const Value t152429 = K_68830; ({ const Value t152430[] = {Value(0.0), get(i_68831, NM(108), SITE(102676))}; invoke(t152429, NM(297), SITE(102677), t152430, uint32_t(2)); }); }); double n3_68838 = 6.0;
{ double j_68839 = 0.0;
for (; (j_68839 < n3_68838); (j_68839 = (j_68839 + 1.0))) {
{
Value x_68840 = ({ Value t152435 = get(T4_68832, NM(83), SITE(102678)); add(t152435, Value(({ double t152434 = ({ double t152433 = ((j_68839 - (n3_68838 / 2.0)) * 240.0); (t152433 + (160.0 * num(({ const Value t152432[] = {Value(j_68839)}; call(r_68836, undefined, t152432, uint32_t(1)); })))); }); (t152434 * num(get(T4_68832, NM(235), SITE(102679)))); }))); });
if (less(get(L3_68835, NM(203), SITE(102680)), Value(0.9), 0)) {
{
(void)({ const Value t152438 = ({ const Value t152436 = T4_68832; ({ const Value t152437[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t152436, NM(240), SITE(102681), t152437, uint32_t(1)); }); }); set(c2_68833, NM(25), t152438, SITE(102682)); t152438; });
(void)({ const Value t152439 = c2_68833; ({ const Value t152440[] = {Value((num(x_68840) - 2.4)), Value((num(y_68837) - 1.6)), Value(4.8), Value(1.8)}; invoke(t152439, NM(44), SITE(102683), t152440, uint32_t(4)); }); });
(void)({ const Value t152441 = c2_68833; ({ const Value t152442[] = {Value((num(x_68840) - 1.0)), Value((num(y_68837) - 3.4)), Value(1.0), Value(2.0)}; invoke(t152441, NM(44), SITE(102684), t152442, uint32_t(4)); }); });
}
}
if (less(get(L3_68835, NM(203), SITE(102685)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t152443[] = {K_68830, x_68840, Value((num(y_68837) - 2.0)), Value(30.0), (less(({ const Value t152444[] = {Value((10.0 + j_68839))}; call(r_68836, undefined, t152444, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_68835, NM(203), SITE(102686)))))}; call(G.glow2_2242, undefined, t152443, uint32_t(6)); });
(void)({ const Value t152446 = ({ const Value t152445[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_68835, NM(203), SITE(102687))}; call(css12_68834, undefined, t152445, uint32_t(2)); }); set(c2_68833, NM(25), t152446, SITE(102688)); t152446; });
(void)({ const Value t152447 = c2_68833; ({ const Value t152448[] = {Value((num(x_68840) - 1.8)), Value((num(y_68837) - 2.4)), Value(3.6), Value(1.8)}; invoke(t152447, NM(44), SITE(102689), t152448, uint32_t(4)); }); });
(void)({ const Value t152450 = ({ const Value t152449[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_68835, NM(203), SITE(102690)))))}; call(css12_68834, undefined, t152449, uint32_t(2)); }); set(c2_68833, NM(25), t152450, SITE(102691)); t152450; });
(void)({ const Value t152451 = c2_68833; ({ const Value t152452[] = {Value((num(x_68840) - 0.8)), add(y_68837, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t152451, NM(44), SITE(102692), t152452, uint32_t(4)); }); });
}
} }
return undefined;
}
// glow 74803
Value w11275(const Call& c) { Globals& G = *now_; (void)c;     Value K_69213 = c[0]; Value q2_69214 = c[1]; Value T4_69215 = c[2]; 
const Value t153584 = K_69213; needObject(t153584); Value c2_69216 = get(t153584, NM(128), SITE(103451)); Value css12_69217 = get(t153584, NM(233), SITE(103452)); Value L3_69218 = get(t153584, NM(171), SITE(103453)); Value time_69219 = get(t153584, NM(123), SITE(103454));
if (less(get(get(K_69213, NM(120), SITE(103455)), NM(103), SITE(103456)), Value(0.3), 1)) {
return undefined;
}
{ double j_69220 = 0.0;
for (; (j_69220 < 26.0); (j_69220 = (j_69220 + 1.0))) {
{
double p_69221 = Jpow(Jmax(0.0, std::sin(({ double t153589 = ({ double t153586 = (num(time_69219) * 1.9); (t153586 + (truthy(Jmod(j_69220, 5.0)) ? 0.0 : 1.6)); }); (t153589 + (0.3 * num(({ const Value t153587 = T4_69215; ({ const Value t153588[] = {Value((60.0 + j_69220))}; invoke(t153587, NM(126), SITE(103457), t153588, uint32_t(1)); }); })))); }))), 3.0);
if ((p_69221 < 0.05)) {
continue;
}
const Value t153597 = listOf(({ const Value t153590 = T4_69215; ({ const Value t153591[] = {({ Value t153596 = ({ Value t153594 = get(q2_69214, NM(77), SITE(103458)); add(t153594, Value(((num(({ const Value t153592 = T4_69215; ({ const Value t153593[] = {Value((3.0 + j_69220))}; invoke(t153592, NM(126), SITE(103459), t153593, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t153596, Value((0.8 * std::sin(({ double t153595 = (num(time_69219) * 0.3); (t153595 + j_69220); }))))); })}; invoke(t153590, NM(53), SITE(103460), t153591, uint32_t(1)); }); })); Value x_69222 = element(t153597, 0.0); Value y_69223 = element(t153597, 1.0); double h4_69224 = ({ double t153602 = ({ double t153600 = (0.6 + (5.5 * num(({ const Value t153598 = T4_69215; ({ const Value t153599[] = {Value((30.0 + j_69220))}; invoke(t153598, NM(126), SITE(103461), t153599, uint32_t(1)); }); })))); (t153600 * num(get(T4_69215, NM(235), SITE(103462)))); }); (t153602 + (std::sin(({ double t153601 = (num(time_69219) * 0.5); (t153601 + (j_69220 * 2.0)); })) * 2.0)); });
(void)({ const Value t153604 = ({ const Value t153603[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_69221) * num(get(L3_69218, NM(203), SITE(103463)))))}; call(css12_69217, undefined, t153603, uint32_t(2)); }); set(c2_69216, NM(25), t153604, SITE(103464)); t153604; });
(void)({ const Value t153605 = c2_69216; invoke(t153605, NM(159), SITE(103465), nullptr, uint32_t(0)); });
(void)({ const Value t153606 = c2_69216; ({ const Value t153607[] = {x_69222, Value((num(y_69223) - h4_69224)), Value(2.8), Value(0.0), Value(G.TAU39_2230)}; invoke(t153606, NM(175), SITE(103466), t153607, uint32_t(5)); }); });
(void)({ const Value t153608 = c2_69216; invoke(t153608, NM(161), SITE(103467), nullptr, uint32_t(0)); });
(void)({ const Value t153610 = ({ const Value t153609[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_69221) * num(get(L3_69218, NM(203), SITE(103468)))))}; call(css12_69217, undefined, t153609, uint32_t(2)); }); set(c2_69216, NM(25), t153610, SITE(103469)); t153610; });
(void)({ const Value t153611 = c2_69216; ({ const Value t153612[] = {Value((num(x_69222) - 0.7)), Value(((num(y_69223) - h4_69224) - 0.7)), Value(1.4), Value(1.4)}; invoke(t153611, NM(44), SITE(103470), t153612, uint32_t(4)); }); });
}
} }
return undefined;
}
// mat5 75316
Value f11307(Value q2_69451, Value K_69439, Value T4_69442) { 
return ({ const Value t154290 = K_69439; ({ const Value t154291[] = {({ const Value t154292 = T4_69442; ({ const Value t154293[] = {q2_69451}; invoke(t154292, NM(633), SITE(103981), t154293, uint32_t(1)); }); })}; invoke(t154290, NM(233), SITE(103982), t154291, uint32_t(1)); }); });
}
// sulphur 76850
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value K_70149 = c[0]; Value q2_70150 = c[1]; Value T4_70151 = c[2]; 
double n3_70152 = (2.0 + double(i32((num(({ const Value t156283 = T4_70151; ({ const Value t156284[] = {Value(1.0)}; invoke(t156283, NM(126), SITE(105124), t156284, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_70153 = (less(({ const Value t156285 = T4_70151; ({ const Value t156286[] = {Value(2.0)}; invoke(t156285, NM(126), SITE(105125), t156286, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70154 = (Jmod((Jmod(({ double t156289 = (num(get(K_70149, NM(123), SITE(105126))) * 0.9); (t156289 + (num(({ const Value t156287 = T4_70151; ({ const Value t156288[] = {Value(3.0)}; invoke(t156287, NM(126), SITE(105127), t156288, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_70155 = 0.0;
for (; (j_70155 < n3_70152); (j_70155 = (j_70155 + 1.0))) {
{
Value X_70156 = ({ Value t156291 = get(q2_70150, NM(77), SITE(105128)); add(t156291, Value((dir_70153 * (u_70154 - (j_70155 * 3.6))))); }); Value a2_70157 = get(get(K_70149, NM(128), SITE(105129)), NM(45), SITE(105130));
(void)({ Value t156294 = get(K_70149, NM(128), SITE(105131)); ({ const double t156293 = (num(a2_70157) * num(({ const Value t156292[] = {Value(std::fabs(u_70154)), Value(32.0), Value(27.0)}; call(G.ease_225, undefined, t156292, uint32_t(3)); }))); set(t156294, NM(45), Value(t156293), SITE(105132)); t156293; }); });
(void)({ const Value t156295 = K_70149; ({ const Value t156296[] = {X_70156, get(q2_70150, NM(108), SITE(105133)), ({ Obj* t156297 = object(3); copyInto(t156297, ({ const Value t156298 = K_70149; ({ const Value t156299[] = {({ Value t156300 = get(q2_70150, NM(110), SITE(105134)); add(t156300, Value(j_70155)); })}; invoke(t156298, NM(353), SITE(105135), t156299, uint32_t(1)); }); })); t156297->put(NM(111), Value(((u_70154 * 4.0) + j_70155))); t156297->put(NM(114), Value(dir_70153)); Value{t156297}; })}; invoke(t156295, NM(125), SITE(105136), t156296, uint32_t(3)); }); });
const Value t156302 = listOf(({ const Value t156301[] = {K_70149, X_70156, get(q2_70150, NM(108), SITE(105137))}; call(G.foot4_2283, undefined, t156301, uint32_t(3)); })); Value x_70158 = element(t156302, 0.0); Value y_70159 = element(t156302, 1.0); Value m3_70160 = element(t156302, 2.0); Value P14_70161 = ({ const Value t156303[] = {K_70149, x_70158, y_70159, m3_70160, get(T4_70151, NM(239), SITE(105138)), Value(dir_70153)}; call(G.pen5_2241, undefined, t156303, uint32_t(6)); }); double b_70162 = (0.05 * std::sin(((u_70154 * 8.0) + j_70155)));
if (less(m3_70160, Value(3.0), 1)) {
{
(void)({ const Value t156304 = P14_70161; ({ const Value t156305[] = {listed({listed({Value((-1.0)), Value((1.3 + b_70162))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_70162))})}), null, ({ const Value t156306 = T4_70151; ({ const Value t156307[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t156306, NM(161), SITE(105139), t156307, uint32_t(1)); }); })}; invoke(t156304, NM(481), SITE(105140), t156305, uint32_t(3)); }); });
for (Walk t156308(listed({Value((-1.0)), Value(1.0)})); t156308.next();) { Value d_70163 = t156308.now();
{
(void)({ const Value t156309 = P14_70161; ({ const Value t156310[] = {listed({listed({listed({d_70163, Value((1.3 + b_70162))}), listed({Value((num(d_70163) - 0.24)), Value((0.6 + b_70162))})}), listed({listed({d_70163, Value((1.3 + b_70162))}), listed({add(d_70163, Value(0.24)), Value((0.6 + b_70162))})})}), get(T4_70151, NM(239), SITE(105141)), Value(0.7)}; invoke(t156309, NM(246), SITE(105142), t156310, uint32_t(3)); }); });
(void)({ const Value t156311 = P14_70161; ({ const Value t156312[] = {listed({listed({Value((num(d_70163) - 0.3)), Value((0.62 + b_70162))}), listed({Value((num(d_70163) - 0.22)), Value((0.24 + b_70162))}), listed({add(d_70163, Value(0.22)), Value((0.24 + b_70162))}), listed({add(d_70163, Value(0.3)), Value((0.62 + b_70162))})}), ({ const Value t156313 = T4_70151; ({ const Value t156314[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t156313, NM(161), SITE(105143), t156314, uint32_t(1)); }); })}; invoke(t156311, NM(245), SITE(105144), t156312, uint32_t(2)); }); });
(void)({ const Value t156315 = P14_70161; ({ const Value t156316[] = {({ const Value t156317[] = {add(get(q2_70150, NM(110), SITE(105145)), d_70163), d_70163, Value((0.74 + b_70162)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t156317, uint32_t(7)); }), ({ const Value t156318 = T4_70151; ({ const Value t156319[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t156318, NM(161), SITE(105146), t156319, uint32_t(1)); }); })}; invoke(t156315, NM(245), SITE(105147), t156316, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t156320 = a2_70157; set(get(K_70149, NM(128), SITE(105148)), NM(45), t156320, SITE(105149)); t156320; });
}
} }
return undefined;
}
// squarefire 78064
Value w11485(const Call& c) { Globals& G = *now_; (void)c;     Value K_70770 = c[0]; Value i_70771 = c[1]; Value T4_70772 = c[2]; 
Value P14_70773 = ({ const Value t157954[] = {K_70770, i_70771, T4_70772}; call(G.PT2_2351, undefined, t157954, uint32_t(3)); }); const Value t157955 = K_70770; needObject(t157955); Value L3_70774 = get(t157955, NM(171), SITE(106096)); Value c2_70775 = get(t157955, NM(128), SITE(106097)); Value time_70776 = get(t157955, NM(123), SITE(106098)); double t_70777 = Jmod((Jmod(num(get(get(K_70770, NM(121), SITE(106099)), NM(122), SITE(106100))), 24.0) + 24.0), 24.0); Value eve6_70778 = ({ Value t157958 = ({ const Value t157956[] = {Value(t_70777), Value(16.5), Value(18.5)}; call(G.ease_225, undefined, t157956, uint32_t(3)); }); add(t157958, Value(((t_70777 < 6.0) ? (1.0 - num(({ const Value t157957[] = {Value(t_70777), Value(0.6), Value(2.0)}; call(G.ease_225, undefined, t157957, uint32_t(3)); }))) : 0.0))); });
{ double y_70779 = 1.0;
for (; (y_70779 >= 0.0); (y_70779 = (y_70779 - 1.0))) {
{ double e_70780 = 0.0;
for (; (e_70780 < 7.0); (e_70780 = (e_70780 + 1.0))) {
{
double a2_70781 = ({ double t157961 = ((-23.0) + (e_70780 * 6.6)); (t157961 + (y_70779 * 3.0)); }); double b_70782 = (y_70779 * 1.5);
(void)({ const Value t157962 = P14_70773; ({ const Value t157963[] = {listed({listed({listed({Value(a2_70781), Value(b_70782)}), listed({Value(a2_70781), Value((b_70782 + 2.4))})}), listed({listed({Value((a2_70781 + 5.0)), Value(b_70782)}), listed({Value((a2_70781 + 5.0)), Value((b_70782 + 2.4))})})}), ({ const Value t157964 = T4_70772; ({ const Value t157965[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t157964, NM(240), SITE(106101), t157965, uint32_t(1)); }); }), Value(1.0)}; invoke(t157962, NM(246), SITE(106102), t157963, uint32_t(3)); }); });
(void)({ const Value t157966 = P14_70773; ({ const Value t157967[] = {listed({listed({Value((a2_70781 - 0.3)), Value((b_70782 + 2.3))}), listed({Value(a2_70781), Value((b_70782 + 3.0))}), listed({Value((a2_70781 + 5.0)), Value((b_70782 + 3.0))}), listed({Value((a2_70781 + 5.3)), Value((b_70782 + 2.3))})}), ({ const Value t157968 = T4_70772; ({ const Value t157969[] = {({ Value t157971 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t157971, Jmod(({ double t157970 = e_70780; (t157970 + y_70779); }), 3.0)); })}; invoke(t157968, NM(240), SITE(106103), t157969, uint32_t(1)); }); })}; invoke(t157966, NM(245), SITE(106104), t157967, uint32_t(2)); }); });
(void)({ const Value t157972 = P14_70773; ({ const Value t157973[] = {Value((a2_70781 + 0.3)), Value(b_70782), Value(4.4), Value(0.9), ({ const Value t157974 = T4_70772; ({ const Value t157975[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t157974, NM(240), SITE(106105), t157975, uint32_t(1)); }); })}; invoke(t157972, NM(82), SITE(106106), t157973, uint32_t(5)); }); });
{ double k_70783 = 0.0;
for (; (k_70783 < 7.0); (k_70783 = (k_70783 + 1.0))) {
(void)({ const Value t157977 = P14_70773; ({ const Value t157978[] = {Value(((a2_70781 + 0.6) + (k_70783 * 0.62))), Value((b_70782 + 1.08)), Value(0.2), ({ const Value t157979 = T4_70772; ({ const Value t157980[] = {({ Value t157982 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t157982, Jmod(({ double t157981 = e_70780; (t157981 + double(i32(k_70783) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t157979, NM(240), SITE(106107), t157980, uint32_t(1)); }); }), Value(false)}; invoke(t157977, NM(231), SITE(106108), t157978, uint32_t(5)); }); });
} }
if (less(get(L3_70774, NM(203), SITE(106109)), Value(0.01), 1)) {
{
(void)({ const Value t157986 = ({ const Value t157983 = K_70770; ({ const Value t157984[] = {G.WARM14_2346, Value(({ double t157985 = (0.3 * num(eve6_70778)); (t157985 * num(get(L3_70774, NM(203), SITE(106110)))); }))}; invoke(t157983, NM(233), SITE(106111), t157984, uint32_t(2)); }); }); set(c2_70775, NM(25), t157986, SITE(106112)); t157986; });
(void)({ const Value t157987 = c2_70775; ({ const Value t157988[] = {({ const Value t157989 = P14_70773; ({ const Value t157990[] = {Value(a2_70781)}; invoke(t157989, NM(83), SITE(106113), t157990, uint32_t(1)); }); }), ({ const Value t157991 = P14_70773; ({ const Value t157992[] = {Value((b_70782 + 2.3))}; invoke(t157991, NM(241), SITE(106114), t157992, uint32_t(1)); }); }), Value((5.0 * num(get(T4_70772, NM(235), SITE(106115))))), Value((2.3 * num(get(T4_70772, NM(235), SITE(106116)))))}; invoke(t157987, NM(44), SITE(106117), t157988, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_70778, Value(0.05), 1)) {
{ double j_70784 = 0.0;
for (; (j_70784 < 4.0); (j_70784 = (j_70784 + 1.0))) {
{ double e_70785 = 0.0;
for (; (e_70785 < 6.0); (e_70785 = (e_70785 + 1.0))) {
{
Value u_70786 = ({ double t157995 = e_70785; f58(time_70776, 0.13, t157995, Value(6.0), Value((j_70784 * 0.1))); });
(void)({ Value t158005 = ({ const Value t157996 = P14_70773; ({ const Value t157997[] = {Value(({ double t157998 = ((-18.0) + (j_70784 * 12.0)); (t157998 + (3.0 * num(u_70786))); }))}; invoke(t157996, NM(83), SITE(106118), t157997, uint32_t(1)); }); }); Value t158006 = ({ const Value t157999 = P14_70773; ({ const Value t158000[] = {Value((2.6 + (9.0 * num(u_70786))))}; invoke(t157999, NM(241), SITE(106119), t158000, uint32_t(1)); }); }); double t158007 = ({ double t158001 = (0.6 + (2.8 * num(u_70786))); (t158001 * num(get(T4_70772, NM(235), SITE(106120)))); }); Value t158008 = ({ const Value t158002 = K_70770; ({ const Value t158003[] = {get(L3_70774, NM(274), SITE(106121)), G.WARM14_2346, Value((0.4 * num(get(L3_70774, NM(203), SITE(106122)))))}; invoke(t158002, NM(234), SITE(106123), t158003, uint32_t(3)); }); }); double t158009 = ({ double t158004 = (0.4 * num(eve6_70778)); (t158004 * (1.0 - num(u_70786))); }); f66(c2_70775, t158005, t158006, t158007, t158008, Value(t158009), Value(e_70785)); });
}
} }
} }
}
{ double e_70787 = 0.0;
for (; (e_70787 < 11.0); (e_70787 = (e_70787 + 1.0))) {
(void)({ double t158017 = ({ double t158013 = ({ double t158011 = (num(get(i_70771, NM(77), SITE(106124))) - 24.0); (t158011 + (e_70787 * 4.8)); }); (t158013 + (1.8 * std::sin(({ double t158012 = (num(time_70776) * 0.14); (t158012 + (e_70787 * 2.0)); })))); }); double t158018 = (num(get(i_70771, NM(108), SITE(106125))) - 2.0); Value t158019 = ({ Value t158014 = get(i_70771, NM(106), SITE(106126)); add(t158014, Value(e_70787)); }); double t158020 = ((std::cos(({ double t158015 = (num(time_70776) * 0.14); (t158015 + (e_70787 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2883(K_70770, Value(t158017), Value(t158018), t158019, Value(t158020), (truthy(Jmod(e_70787, 3.0)) ? Value(({ double t158016 = (num(time_70776) * 2.4); (t158016 + e_70787); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_70774, NM(203), SITE(106127)), Value(0.01), 1)) {
{
(void)({ const Value t158021[] = {K_70770, P14_70773, ({ const Value t158022 = global(NM(154), SITE(106128)); ({ const Value t158023[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11486, "", 2, {}, 2))}; invoke(t158022, NM(100), SITE(106129), t158023, uint32_t(2)); }); }), G.WARM14_2346, eve6_70778, Value(2.4)}; call(G.lampRow_2292, undefined, t158021, uint32_t(6)); });
(void)({ const Value t158024[] = {K_70770, ({ const Value t158025 = P14_70773; ({ const Value t158026[] = {Value(0.0)}; invoke(t158025, NM(83), SITE(106130), t158026, uint32_t(1)); }); }), ({ const Value t158027 = P14_70773; ({ const Value t158028[] = {Value(4.0)}; invoke(t158027, NM(241), SITE(106131), t158028, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70772, NM(235), SITE(106132))))), G.WARM14_2346, Value(({ double t158029 = (0.3 * num(eve6_70778)); (t158029 * num(get(L3_70774, NM(203), SITE(106133)))); }))}; call(G.glow2_2242, undefined, t158024, uint32_t(6)); });
}
}
return undefined;
}
// blanketriders 78592
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value K_71146 = c[0]; Value q2_71147 = c[1]; Value T4_71148 = c[2]; 
double n3_71149 = (1.0 + double(i32((num(({ const Value t159144 = T4_71148; ({ const Value t159145[] = {Value(1.0)}; invoke(t159144, NM(126), SITE(106877), t159145, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_71150 = (less(({ const Value t159146 = T4_71148; ({ const Value t159147[] = {Value(2.0)}; invoke(t159146, NM(126), SITE(106878), t159147, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_71151 = less(({ const Value t159148 = T4_71148; ({ const Value t159149[] = {Value(4.0)}; invoke(t159148, NM(126), SITE(106879), t159149, uint32_t(1)); }); }), Value(0.7), 0); const Value t159151 = listOf((run9_71151 ? ({ const Value t159150[] = {K_71146, T4_71148, Value(1.7), Value(36.0)}; call(G.pace2_2378, undefined, t159150, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_71152 = element(t159151, 0.0); Value a2_71153 = element(t159151, 1.0); Value f3_71154 = get(T4_71148, NM(161), SITE(106880));
(void)({ const Value t159152[] = {K_71146, a2_71153, Value(function(w11541, "", 0, {Value(n3_71149), q2_71147, Value(dir_71150), u_71152, K_71146, T4_71148, Value(run9_71151), f3_71154}, 2))}; call(G.faded_2379, undefined, t159152, uint32_t(3)); });
return undefined;
}
// palmetto 81493
Value w11764(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160555[] = {G.palmetto_2494}; call(G.soft4_2497, undefined, t160555, uint32_t(1)); });
}
// pelicanposts 83070
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value K_72785 = c[0]; Value q2_72786 = c[1]; Value T4_72787 = c[2]; 
Value P14_72788 = ({ const Value t163374[] = {K_72785, get(T4_72787, NM(7), SITE(109308)), ({ const Value t163375 = K_72785; ({ const Value t163376[] = {Value(0.0), get(q2_72786, NM(108), SITE(109309))}; invoke(t163375, NM(297), SITE(109310), t163376, uint32_t(2)); }); }), get(T4_72787, NM(235), SITE(109311)), get(T4_72787, NM(239), SITE(109312))}; call(G.pen5_2241, undefined, t163374, uint32_t(5)); });
{ double j_72789 = 0.0;
for (; (j_72789 < 4.0); (j_72789 = (j_72789 + 1.0))) {
{
double a2_72790 = ((-3.6) + (j_72789 * 2.4)); double h4_72791 = (1.6 + (0.5 * num(({ const Value t163378 = T4_72787; ({ const Value t163379[] = {Value(j_72789)}; invoke(t163378, NM(126), SITE(109313), t163379, uint32_t(1)); }); }))));
(void)({ const Value t163380 = P14_72788; ({ const Value t163381[] = {Value((a2_72790 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_72791 + 0.6)), ({ const Value t163382 = T4_72787; ({ const Value t163383[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t163382, NM(161), SITE(109314), t163383, uint32_t(1)); }); })}; invoke(t163380, NM(82), SITE(109315), t163381, uint32_t(5)); }); });
if (less(({ const Value t163384 = T4_72787; ({ const Value t163385[] = {Value((10.0 + j_72789))}; invoke(t163384, NM(126), SITE(109316), t163385, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t163386 = K_72785; ({ const Value t163387[] = {TX(802), add(get(q2_72786, NM(77), SITE(109317)), Value(a2_72790)), get(q2_72786, NM(108), SITE(109318)), made(SHAPE(1809), {({ const Value t163388 = P14_72788; ({ const Value t163389[] = {Value(h4_72791)}; invoke(t163388, NM(241), SITE(109319), t163389, uint32_t(1)); }); }), Value((less(({ const Value t163390 = T4_72787; ({ const Value t163391[] = {Value((20.0 + j_72789))}; invoke(t163390, NM(126), SITE(109320), t163391, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8304)})}; invoke(t163386, NM(946), SITE(109321), t163387, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t163392 = P14_72788; ({ const Value t163393[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t163394 = T4_72787; ({ const Value t163395[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t163394, NM(161), SITE(109322), t163395, uint32_t(1)); }); }), Value(1.2)}; invoke(t163392, NM(246), SITE(109323), t163393, uint32_t(3)); }); });
return undefined;
}
// bayway 83768
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value X_73126 = c[0]; Value z_73127 = c[1]; Value base10_73128 = c[2]; Value k_73129 = c[3]; Value sd_73130 = c[4]; Value w_73131 = c[5]; Value land_73132 = c[6]; 
Value d_73133 = ({ const Value t164344 = land_73132; ({ const Value t164345[] = {X_73126, z_73127}; invoke(t164344, NM(306), SITE(109979), t164345, uint32_t(2)); }); }); Value n3_73134 = ({ const Value t164346[] = {sd_73130, k_73129, X_73126, z_73127}; call(G.roll3_2554, undefined, t164346, uint32_t(4)); });
(void)({ const Value t164347 = land_73132; ({ const Value t164348[] = {X_73126, Value(1000000000.0), Value(0.0)}; invoke(t164347, NM(342), SITE(109980), t164348, uint32_t(3)); }); });
Value end_73135 = ({ const Value t164349[] = {land_73132, X_73126, Value((46.0 + (34.0 * num(({ const Value t164350[] = {({ const Value t164351[] = {sd_73130, Value(1621.0), Value((num(X_73126) / 520.0))}; call(G.noise_227, undefined, t164351, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_225, undefined, t164350, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2556, undefined, t164349, uint32_t(4)); });
if (less(z_73127, add(end_73135, Value(14.0)), 0)) {
{
Value h4_73136 = ({ const Value t164352[] = {({ Value t164355 = ({ const Value t164353[] = {Value((num(base10_73128) - 0.5)), Value(Jmax(1.3, (num(base10_73128) - 3.2))), ({ const Value t164354[] = {z_73127, Value(40.0), Value(58.0)}; call(G.ease_225, undefined, t164354, uint32_t(3)); })}; call(G.mix3_223, undefined, t164353, uint32_t(3)); }); add(t164355, Value((0.12 * num(n3_73134)))); }), Value((-5.0)), ({ const Value t164356[] = {z_73127, Value((num(end_73135) - 4.0)), add(end_73135, Value(14.0))}; call(G.ease_225, undefined, t164356, uint32_t(3)); })}; call(G.mix3_223, undefined, t164352, uint32_t(3)); });
return (less(d_73133, Value(0.0), 1) ? Value(Jmin(num(h4_73136), (num(base10_73128) - num(d_73133)))) : h4_73136);
}
}
return Value(((less(z_73127, Value(1500.0), 1) && less(({ const Value t164357[] = {sd_73130, add(k_73129, Value(200.0)), Value((num(X_73126) / ((num(z_73127) * 0.3) + 900.0)))}; call(G.noise_227, undefined, t164357, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_73127))) : (-8.0)));
}
// rows_ 84370
Value w11959(const Call& c) { (void)c;     Value P14_73219 = c[0]; Value a2_73220 = c[1]; Value b_73221 = c[2]; Value n3_73222 = c[3]; Value y02_73223 = c[4]; Value y12_73224 = c[5]; 
return ({ const Value t164485 = global(NM(154), SITE(110021)); ({ const Value t164486[] = {made(SHAPE(11), {add(n3_73222, Value(1.0))}), Value(function(w11960, "", 2, {a2_73220, b_73221, n3_73222, y02_73223, y12_73224}, 2))}; invoke(t164485, NM(100), SITE(110022), t164486, uint32_t(2)); }); });
}
// function 85186
Value w12036(const Call& c) { (void)c;     Value __73803 = c[0]; Value e_73804 = c[1]; 
return listed({Value(((-66.0) + (num(e_73804) * 15.0))), Value((8.0 + (double(i32(num(e_73804)) & i32(1.0)) * 6.0)))});
}
// boardwalk 85495
Value w12068(const Call& c) { Globals& G = *now_; (void)c;     Value K_74009 = c[0]; Value i_74010 = c[1]; Value T4_74011 = c[2]; 
Value P14_74012 = ({ const Value t167166[] = {K_74009, T4_74011}; call(G.P04_2543, undefined, t167166, uint32_t(2)); }); const Value t167167 = T4_74011; needObject(t167167); Value mat5_74013 = get(t167167, NM(240), SITE(111448)); Value r_74014 = get(t167167, NM(126), SITE(111449)); Value w_74015 = ({ const Value t167168[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_74013, undefined, t167168, uint32_t(1)); });
(void)({ const double t167169 = 0.9; set(get(K_74009, NM(128), SITE(111450)), NM(162), Value(t167169), SITE(111451)); t167169; });
for (Walk t167170(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t167170.next();) { const Value t167171 = listOf(t167170.now()); Value x_74016 = element(t167171, 0.0); Value h4_74017 = element(t167171, 1.0); Value d_74018 = element(t167171, 2.0);
(void)({ Value t167173 = add(get(i_74010, NM(106), SITE(111452)), d_74018); f2912(K_74009, P14_74012, x_74016, h4_74017, t167173, ({ const Value t167172[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_74013, undefined, t167172, uint32_t(1)); }), TX(8369)); });
}
(void)({ const Value t167174 = P14_74012; ({ const Value t167175[] = {({ const Value t167176[] = {P14_74012, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2583, undefined, t167176, uint32_t(6)); }), w_74015, Value(Jmax(1.3, (0.2 * num(get(P14_74012, NM(235), SITE(111453))))))}; invoke(t167174, NM(246), SITE(111454), t167175, uint32_t(3)); }); });
(void)({ const Value t167177 = P14_74012; ({ const Value t167178[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_74015}; invoke(t167177, NM(82), SITE(111455), t167178, uint32_t(5)); }); });
if (truthy(({ const Value t167179[] = {K_74009}; call(G.day13_2548, undefined, t167179, uint32_t(1)); }))) {
{
double n3_74019 = 4.0;
{ double e_74020 = 0.0;
for (; (e_74020 < n3_74019); (e_74020 = (e_74020 + 1.0))) {
{
const Value t167184 = listOf(((e_74020 < 2.0) ? listed({Value(e_74020)}) : ({ const Value t167181[] = {({ Value t167183 = get(K_74009, NM(123), SITE(111456)); add(t167183, Value((num(({ const Value t167182[] = {Value(e_74020)}; call(r_74014, undefined, t167182, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2512, undefined, t167181, uint32_t(3)); }))); Value u_74021 = element(t167184, 0.0); Value a2_74022 = ({ Value t167185 = add(Value((-10.0)), u_74021); add(t167185, Value(((e_74020 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t167186 = P14_74012; ({ const Value t167187[] = {listed({listed({listed({Value((num(a2_74022) - 0.1)), Value(1.05)}), listed({a2_74022, Value(1.8)})}), listed({listed({add(a2_74022, Value(0.12)), Value(1.05)}), listed({a2_74022, Value(1.8)})})}), ({ const Value t167188[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_74013, undefined, t167188, uint32_t(1)); }), Value(1.7)}; invoke(t167186, NM(246), SITE(111457), t167187, uint32_t(3)); }); });
(void)({ const Value t167189 = P14_74012; ({ const Value t167190[] = {Value((num(a2_74022) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t167191[] = {({ Value t167193 = G.SHADE_2475; element(t167193, Jmod(num(({ double t167192 = e_74020; add(Value(t167192), get(i_74010, NM(106), SITE(111458))); })), 6.0)); })}; call(mat5_74013, undefined, t167191, uint32_t(1)); }), Value(false)}; invoke(t167189, NM(82), SITE(111459), t167190, uint32_t(6)); }); });
(void)({ const Value t167194 = P14_74012; ({ const Value t167195[] = {a2_74022, Value(2.72), Value(0.15), ({ const Value t167196[] = {({ Value t167197 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t167197, double(i32(e_74020) & i32(1.0))); })}; call(mat5_74013, undefined, t167196, uint32_t(1)); }), Value(false)}; invoke(t167194, NM(231), SITE(111460), t167195, uint32_t(5)); }); });
(void)({ const Value t167198 = P14_74012; ({ const Value t167199[] = {listed({listed({Value((num(a2_74022) - 0.28)), Value(2.8)}), listed({Value((num(a2_74022) - 0.1)), Value(2.98)}), listed({add(a2_74022, Value(0.12)), Value(2.98)}), listed({add(a2_74022, Value(0.3)), Value(2.8)})}), ({ const Value t167200[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_74013, undefined, t167200, uint32_t(1)); }), Value(false)}; invoke(t167198, NM(245), SITE(111461), t167199, uint32_t(3)); }); });
if ((e_74020 < 2.0)) {
(void)({ const Value t167201 = P14_74012; ({ const Value t167202[] = {listed({listed({listed({add(a2_74022, Value(0.1)), Value(2.4)}), listed({add(a2_74022, Value(0.6)), Value((2.7 + (0.4 * e_74020)))})})}), ({ const Value t167203[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_74013, undefined, t167203, uint32_t(1)); }), Value(1.6)}; invoke(t167201, NM(246), SITE(111462), t167202, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t167204 = P14_74012; ({ const Value t167205[] = {({ Arr* t167206 = array(3); t167206->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t167206->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t167206, ({ const Value t167207[] = {P14_74012, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2583, undefined, t167207, uint32_t(6)); })); Value{t167206}; }), w_74015, Value(1.2)}; invoke(t167204, NM(246), SITE(111463), t167205, uint32_t(3)); }); });
(void)({ const Value t167208 = P14_74012; ({ const Value t167209[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t167210[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_74013, undefined, t167210, uint32_t(1)); })}; invoke(t167208, NM(82), SITE(111464), t167209, uint32_t(5)); }); });
(void)({ const Value t167211 = P14_74012; ({ const Value t167212[] = {TX(8370), Value(23.2), Value(1.9), Value(0.34), ({ const Value t167213 = K_74009; ({ const Value t167214[] = {G.WHITE16_2535, Value(0.9)}; invoke(t167213, NM(233), SITE(111465), t167214, uint32_t(2)); }); })}; invoke(t167211, NM(37), SITE(111466), t167212, uint32_t(5)); }); });
return undefined;
}
// key 86221
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74420 = c[0]; Value k_74421 = c[1]; Value X_74422 = c[2]; Value z_74423 = c[3]; Value share6_74424 = c[4]; 
return Value((num(({ Value t168251 = ({ const Value t168249[] = {sd_74420, add(k_74421, Value(200.0)), Value((num(X_74422) / ((num(z_74423) * 0.34) + 190.0)))}; call(G.noise_227, undefined, t168249, uint32_t(3)); }); add(t168251, Value((0.35 * num(({ const Value t168250[] = {sd_74420, add(k_74421, Value(240.0)), Value((num(X_74422) / ((num(z_74423) * 0.1) + 60.0)))}; call(G.noise_227, undefined, t168250, uint32_t(3)); }))))); })) - num(share6_74424)));
}
// function 87203
Value w12220(const Call& c) { (void)c;      
return Value(0.0);
}
// under 87438
Value w12226(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74573 = c[0]; const Value t168412 = c[1]; needObject(t168412); Value put6_74574 = get(t168412, NM(448), SITE(112217)); Value r_74575 = get(t168412, NM(126), SITE(112218)); Value seed2_74576 = get(t168412, NM(106), SITE(112219)); Value name_74577 = get(t168412, NM(64), SITE(112220)); Value fuel2_74578 = get(t168412, NM(441), SITE(112221)); 
double a2_74579 = (900.0 + (200.0 * num(call(r_74575, undefined, nullptr, uint32_t(0))))); double b_74580 = ({ double t168413 = (num(get(c2_74573, NM(171), SITE(112222))) - 900.0); (t168413 - (200.0 * num(call(r_74575, undefined, nullptr, uint32_t(0))))); }); Value n3_74581 = ({ const Value t168414[] = {Value(Jround(((b_74580 - a2_74579) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_222, undefined, t168414, uint32_t(3)); }); Value rest5_74582 = ({ const Value t168415 = G.KINDS6_2661; ({ const Value t168416[] = {Value(function(w12227, "", 1, {}, 2))}; invoke(t168415, NM(52), SITE(112223), t168416, uint32_t(1)); }); });
{ double i_74591 = (num(lengthOf(rest5_74582, SITE(112224))) - 1.0);
for (; (i_74591 > 0.0); (i_74591 = (i_74591 - 1.0))) {
{
double k_74592 = std::floor(({ Value t168418 = call(r_74575, undefined, nullptr, uint32_t(0)); (num(t168418) * (i_74591 + 1.0)); }));
(void)({ const Value t168419 = listed({element(rest5_74582, k_74592), element(rest5_74582, i_74591)}); const Value t168420 = listOf(t168419); ({ const Value t168421 = element(t168420, 0.0); put(rest5_74582, Value(i_74591), t168421); t168421; }); ({ const Value t168422 = element(t168420, 1.0); put(rest5_74582, Value(k_74592), t168422); t168422; }); t168419; });
}
} }
Value list5_74583 = ({ const Value t168423 = rest5_74582; ({ const Value t168424[] = {Value(0.0), Value((num(n3_74581) - 1.0))}; invoke(t168423, NM(211), SITE(112225), t168424, uint32_t(2)); }); });
(void)({ const Value t168425 = list5_74583; ({ const Value t168426[] = {Value(std::floor((num(call(r_74575, undefined, nullptr, uint32_t(0))) * num(n3_74581)))), Value(0.0), TX(156)}; invoke(t168425, NM(318), SITE(112226), t168426, uint32_t(3)); }); });
double free4_74584 = ({ double t168428 = ((b_74580 - a2_74579) - (2.0 * G.IN2_2658)); (t168428 - ({ double t168427 = (num(n3_74581) - 1.0); (t168427 * G.WALL3_2659); })); }); Value sum5_74585 = ({ const Value t168429 = list5_74583; ({ const Value t168430[] = {Value(function(w12228, "", 2, {}, 2)), Value(0.0)}; invoke(t168429, NM(498), SITE(112227), t168430, uint32_t(2)); }); }); Value halls_74586 = Value(array());
Box* x_74587 = box(Value((a2_74579 + G.IN2_2658)));
(void)({ const Value t168431 = list5_74583; ({ const Value t168432[] = {Value(function(w12229, "", 2, {Value(free4_74584), sum5_74585, halls_74586, c2_74573, Value(reinterpret_cast<uint64_t>(x_74587), 0), seed2_74576}, 2))}; invoke(t168431, NM(21), SITE(112228), t168432, uint32_t(1)); }); });
Value t_74588 = ({ const Value t168433[] = {TX(47), Value(a2_74579), made(SHAPE(1832), {Value((b_74580 - a2_74579)), add(get(c2_74573, NM(98), SITE(112229)), Value(b_74580)), call(name_74577, undefined, nullptr, uint32_t(0)), halls_74586, Value(std::floor((num(call(r_74575, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put6_74574, undefined, t168433, uint32_t(3)); });
(void)({ const Value t168434 = t_74588; set(c2_74573, NM(1290), t168434, SITE(112230)); t168434; });
(void)({ const Value t168435 = f2998(t_74588, TX(1761)); set(t_74588, NM(3039), t168435, SITE(112231)); t168435; });
Value h4_74589 = ({ const Value t168436 = halls_74586; ({ const Value t168437[] = {Value(function(w12230, "", 1, {}, 2))}; invoke(t168436, NM(355), SITE(112232), t168437, uint32_t(1)); }); });
(void)({ const Value t168438[] = {Value(({ Value t168440 = ({ const Value t168439[] = {get(h4_74589, NM(95), SITE(112233)), get(h4_74589, NM(96), SITE(112234)), Value((0.36 + (0.28 * num(call(r_74575, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_223, undefined, t168439, uint32_t(3)); }); (num(t168440) - num(get(c2_74573, NM(98), SITE(112235)))); })), TX(1761)}; call(fuel2_74578, undefined, t168438, uint32_t(2)); });
return t_74588;
}
// constructor 87569
Value w12252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74688 = c[0]; Value n3_74689 = c[1]; Value px3_74690 = c[2]; 
(void)({ const Value t168586 = c2_74688; set(self, NM(128), t168586, SITE(112348)); t168586; });
(void)({ const Value t168587 = n3_74689; set(self, NM(115), t168587, SITE(112349)); t168587; });
(void)({ const Value t168588 = px3_74690; set(self, NM(1819), t168588, SITE(112350)); t168588; });
(void)({ const Value t168589 = TX(82); set(c2_74688, NM(156), t168589, SITE(112351)); t168589; });
(void)({ const double t168590 = (0.8 * num(px3_74690)); set(c2_74688, NM(162), Value(t168590), SITE(112352)); t168590; });
return self;
}
// function 88771
Value w12397(const Call& c) { (void)c;     Value a2_75419 = c[0]; Value e_75420 = c[1]; 
return add(a2_75419, element(e_75420, 1.0));
}
// who 92723
Value w12603(const Call& c) { (void)c;     Value K_76301 = c[0]; Value X_76302 = c[1]; Value z_76303 = c[2]; Value o_76304 = c[3]; 
(void)({ const Value t172421 = o_76304; Value t172420 = get(t172421, NM(49), SITE(114500)); if (t172420.none()) { t172420 = Value(Jround(num(X_76302))); set(t172421, NM(49), t172420, SITE(114501)); } t172420; });
double m3_76305 = ({ Value t172422 = get(K_76301, NM(181), SITE(114502)); (num(t172422) / num(add(z_76303, get(K_76301, NM(285), SITE(114503))))); }); Value x_76306 = ({ const Value t172423 = K_76301; ({ const Value t172424[] = {X_76302, z_76303}; invoke(t172423, NM(296), SITE(114504), t172424, uint32_t(2)); }); });
if ((less(x_76306, Value((num(get(get(K_76301, NM(82), SITE(114505)), NM(7), SITE(114506))) - 30.0)), 0) || less(x_76306, add(get(K_76301, NM(300), SITE(114507)), Value(30.0)), 1))) {
return undefined;
}
Value y_76307 = add(({ const Value t172425 = K_76301; ({ const Value t172426[] = {(less(z_76303, Value(52.0), 0) ? ({ const Value t172427 = get(K_76301, NM(119), SITE(114508)); ({ const Value t172428[] = {X_76302}; invoke(t172427, NM(40), SITE(114509), t172428, uint32_t(1)); }); }) : ({ const Value t172429 = get(K_76301, NM(78), SITE(114510)); ({ const Value t172430[] = {X_76302, z_76303}; invoke(t172429, NM(53), SITE(114511), t172430, uint32_t(2)); }); })), z_76303}; invoke(t172425, NM(297), SITE(114512), t172426, uint32_t(2)); }); }), Value(1.0)); const Value t172431 = K_76301; needObject(t172431); Value c2_76308 = get(t172431, NM(128), SITE(114513)); Value L3_76309 = get(t172431, NM(171), SITE(114514));
if (less(get(L3_76309, NM(262), SITE(114515)), Value(0.05), 1)) {
(void)({ Value t172433 = add(x_76306, Value(((num(({ const Value t172432 = get(o_76304, NM(635), SITE(114516)); truthy(t172432) ? t172432 : Value(0.0); })) * m3_76305) * 0.3))); Value t172434 = Value(function(w12604, "", 1, {K_76301}, 2)); f71(c2_76308, t172433, y_76307, (0.42 * m3_76305), Value(Jmax(1.0, (0.06 * m3_76305))), t172434, (0.4 * num(get(L3_76309, NM(262), SITE(114517))))); });
}
(void)f3323(K_76301, x_76306, y_76307, m3_76305, o_76304);
return undefined;
}
// pieces 92888
Value w12606(const Call& c) { (void)c;     Value K_76319 = c[0]; 
return ({ Arr* t172440 = array(2); spread(t172440, f3278(K_76319)); spread(t172440, f3222(K_76319)); Value{t172440}; });
}
// footprints 93426
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K_76605 = c[0]; Value q2_76606 = c[1]; Value T4_76607 = c[2]; 
const Value t173209 = K_76605; needObject(t173209); Value c2_76608 = get(t173209, NM(128), SITE(114973)); Value ink_76609 = ({ const Value t173210 = K_76605; ({ const Value t173211[] = {G.BLACK19_2891, Value((0.34 + (0.2 * num(get(get(K_76605, NM(171), SITE(114974)), NM(263), SITE(114975))))))}; invoke(t173210, NM(233), SITE(114976), t173211, uint32_t(2)); }); }); Value rim4_76610 = ({ const Value t173212 = K_76605; ({ const Value t173213[] = {G.WHITE22_2890, Value((0.1 + (0.1 * num(get(get(K_76605, NM(171), SITE(114977)), NM(263), SITE(114978))))))}; invoke(t173212, NM(233), SITE(114979), t173213, uint32_t(2)); }); });
{ double e_76611 = 0.0;
for (; (e_76611 < 17.0); (e_76611 = (e_76611 + 1.0))) {
{
double X_76612 = ({ double t173216 = ({ double t173215 = (num(get(q2_76606, NM(77), SITE(114980))) - 8.0); (t173215 + (e_76611 * 1.12)); }); (t173216 + (truthy(double(i32(e_76611) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_76613 = ({ Value t173218 = ({ Value t173217 = get(q2_76606, NM(108), SITE(114981)); add(t173217, Value((truthy(double(i32(e_76611) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t173218, Value((0.12 * std::sin((e_76611 * 0.7))))); }); Value y_76614 = ({ const Value t173219 = K_76605; ({ const Value t173220[] = {({ const Value t173221 = get(K_76605, NM(119), SITE(114982)); ({ const Value t173222[] = {Value(X_76612)}; invoke(t173221, NM(40), SITE(114983), t173222, uint32_t(1)); }); }), z_76613}; invoke(t173219, NM(297), SITE(114984), t173220, uint32_t(2)); }); }); double m3_76615 = ({ Value t173223 = get(K_76605, NM(181), SITE(114985)); (num(t173223) / num(add(z_76613, get(K_76605, NM(285), SITE(114986))))); }); Value x_76616 = ({ const Value t173224 = K_76605; ({ const Value t173225[] = {Value(X_76612), z_76613}; invoke(t173224, NM(296), SITE(114987), t173225, uint32_t(2)); }); }); double L3_76617 = (0.36 * m3_76615); double h4_76618 = Jmax(1.0, ((0.15 * m3_76615) * 0.42));
(void)({ const Value t173226 = rim4_76610; set(c2_76608, NM(25), t173226, SITE(114988)); t173226; });
(void)({ const Value t173227 = c2_76608; invoke(t173227, NM(159), SITE(114989), nullptr, uint32_t(0)); });
(void)({ const Value t173228 = c2_76608; ({ const Value t173229[] = {x_76616, add(y_76614, Value((h4_76618 * 0.28))), Value((L3_76617 * 0.54)), Value((h4_76618 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t173228, NM(160), SITE(114990), t173229, uint32_t(7)); }); });
(void)({ const Value t173230 = c2_76608; invoke(t173230, NM(161), SITE(114991), nullptr, uint32_t(0)); });
(void)({ const Value t173231 = ink_76609; set(c2_76608, NM(25), t173231, SITE(114992)); t173231; });
(void)({ const Value t173232 = c2_76608; invoke(t173232, NM(159), SITE(114993), nullptr, uint32_t(0)); });
(void)({ const Value t173233 = c2_76608; ({ const Value t173234[] = {add(x_76616, Value((L3_76617 * 0.14))), y_76614, Value((L3_76617 * 0.36)), Value((h4_76618 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t173233, NM(160), SITE(114994), t173234, uint32_t(7)); }); });
(void)({ const Value t173235 = c2_76608; invoke(t173235, NM(161), SITE(114995), nullptr, uint32_t(0)); });
(void)({ const Value t173236 = c2_76608; invoke(t173236, NM(159), SITE(114996), nullptr, uint32_t(0)); });
(void)({ const Value t173237 = c2_76608; ({ const Value t173238[] = {Value((num(x_76616) - (L3_76617 * 0.32))), y_76614, Value((L3_76617 * 0.18)), Value((h4_76618 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t173237, NM(160), SITE(114997), t173238, uint32_t(7)); }); });
(void)({ const Value t173239 = c2_76608; invoke(t173239, NM(161), SITE(114998), nullptr, uint32_t(0)); });
if ((L3_76617 > 13.0)) {
{
(void)({ const Value t173240 = rim4_76610; set(c2_76608, NM(158), t173240, SITE(114999)); t173240; });
(void)({ const double t173241 = Jmax(0.6, (L3_76617 * 0.03)); set(c2_76608, NM(162), Value(t173241), SITE(115000)); t173241; });
(void)({ const Value t173242 = c2_76608; invoke(t173242, NM(159), SITE(115001), nullptr, uint32_t(0)); });
{ double r_76619 = (-1.0);
for (; (r_76619 < 4.0); (r_76619 = (r_76619 + 1.0))) {
{
Value u_76620 = add(x_76616, Value((L3_76617 * (0.02 + (r_76619 * 0.1)))));
(void)({ const Value t173244 = c2_76608; ({ const Value t173245[] = {u_76620, Value((num(y_76614) - (h4_76618 * 0.34)))}; invoke(t173244, NM(166), SITE(115002), t173245, uint32_t(2)); }); });
(void)({ const Value t173246 = c2_76608; ({ const Value t173247[] = {u_76620, add(y_76614, Value((h4_76618 * 0.34)))}; invoke(t173246, NM(165), SITE(115003), t173247, uint32_t(2)); }); });
}
} }
(void)({ const Value t173248 = c2_76608; invoke(t173248, NM(163), SITE(115004), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t173249 = q2_76606; ({ const Value t173250[] = {Value(1.0)}; invoke(t173249, NM(126), SITE(115005), t173250, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t173251[] = {K_76605, add(get(q2_76606, NM(77), SITE(115006)), Value(12.0)), get(q2_76606, NM(108), SITE(115007)), made(SHAPE(1288), {Value(1.0), (less(({ const Value t173252 = q2_76606; ({ const Value t173253[] = {Value(2.0)}; invoke(t173252, NM(126), SITE(115008), t173253, uint32_t(1)); }); }), Value(0.5), 0) ? TX(959) : ({ 0.0; undefined; }))})}; call(G.who_2910, undefined, t173251, uint32_t(4)); });
}
(void)({ T4_76607; undefined; });
return undefined;
}
// function 93627
Value w12664(const Call& c) { (void)c;     Value s2_76695 = c[0]; 
return f3376(add(s2_76695, Value(60.0)), 1.05);
}
// highland 93688
Value w12672(const Call& c) { Globals& G = *now_; (void)c;     Value X_76723 = c[0]; Value z_76724 = c[1]; Value base10_76725 = c[2]; Value k_76726 = c[3]; Value sd_76727 = c[4]; 
double u_76728 = ({ double t173504 = ({ double t173502 = (num(({ const Value t173500[] = {sd_76727, k_76726, Value((num(X_76723) / ((num(z_76724) * 0.5) + 260.0)))}; call(G.noise_227, undefined, t173500, uint32_t(3)); })) * 0.74); (t173502 + (num(({ const Value t173501[] = {sd_76727, add(k_76726, Value(40.0)), Value((num(X_76723) / ((num(z_76724) * 0.19) + 90.0)))}; call(G.noise_227, undefined, t173501, uint32_t(3)); })) * 0.24)); }); (t173504 + (0.03 * num(({ const Value t173503[] = {sd_76727, add(k_76726, Value(80.0)), Value((num(X_76723) / ((num(z_76724) * 0.05) + 30.0)))}; call(G.noise_227, undefined, t173503, uint32_t(3)); })))); });
return Value(({ double t173513 = ({ double t173508 = (num(base10_76725) - 0.5); (t173508 - ({ double t173507 = (5.0 * num(({ const Value t173505[] = {z_76724, Value(62.0), Value(180.0)}; call(G.ease_225, undefined, t173505, uint32_t(3)); }))); (t173507 * (1.0 - num(({ const Value t173506[] = {z_76724, Value(300.0), Value(900.0)}; call(G.ease_225, undefined, t173506, uint32_t(3)); })))); })); }); (t173513 + (({ Value t173512 = ({ const Value t173509[] = {z_76724}; call(G.upTo_2933, undefined, t173509, uint32_t(1)); }); (num(t173512) * num(({ const Value t173510[] = {({ const Value t173511[] = {Value(u_76728), Value((-0.42)), Value(0.62)}; call(G.ease_225, undefined, t173511, uint32_t(3)); })}; call(G.S12_2930, undefined, t173510, uint32_t(1)); }))); }) * 0.95)); }));
}
// eve3 94013
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value K_76827 = c[0]; 
return ({ const Value t173643 = K_76827; Value t173642 = get(t173643, NM(3056), SITE(115218)); if (t173642.none()) { t173642 = Value(({ Value t173645 = get(get(K_76827, NM(171), SITE(115220)), NM(203), SITE(115221)); Jmax(num(t173645), (0.9 * num(({ const Value t173644[] = {Value((-num(get(get(get(K_76827, NM(321), SITE(115222)), NM(262), SITE(115223)), NM(324), SITE(115224))))), Value((-0.13)), Value(0.03)}; call(G.ease_225, undefined, t173644, uint32_t(3)); })))); })); set(t173643, NM(3056), t173642, SITE(115219)); } t173642; });
}
// pencil 95295
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value l_77373 = restArgs(c, 0); 
return ({ Arr* t174594 = array(3); t174594->push(TX(4630)); t174594->push(G.pencil__6490); spread(t174594, l_77373); const Value t174594r = call(G.whole_3023, undefined, t174594->a, uint32_t(t174594->n)); keep(t174594); t174594r; });
}
// function 96067
Value w12829(const Call& c) { (void)c;   const double a2_77499 = num(c.fn->held_()[0]); const double W8_77497 = num(c.fn->held_()[1]); const Value b_77489 = c.fn->held_()[2]; const Value h4_77490 = c.fn->held_()[3];  Value __77501 = c[0]; Value i_77502 = c[1]; 
return listed({listed({Value(((a2_77499 + 0.2) + ((num(i_77502) * (W8_77497 - 0.4)) / 4.0))), add(b_77489, Value((num(h4_77490) * 0.36)))}), listed({Value(((a2_77499 + 0.2) + ((num(i_77502) * (W8_77497 - 0.4)) / 4.0))), add(b_77489, Value((num(h4_77490) * 0.7)))})});
}
// monkeys 99043
Value w13050(const Call& c) { (void)c;     Value K_79039 = c[0]; Value q2_79040 = c[1]; Value T4_79041 = c[2]; 
double n3_79042 = (3.0 + double(i32((num(({ const Value t179155 = T4_79041; ({ const Value t179156[] = {Value(1.0)}; invoke(t179155, NM(126), SITE(118118), t179156, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_79043 = 0.0;
for (; (j_79043 < n3_79042); (j_79043 = (j_79043 + 1.0))) {
{
bool go4_79044 = less(({ const Value t179158 = T4_79041; ({ const Value t179159[] = {Value((3.0 + j_79043))}; invoke(t179158, NM(126), SITE(118119), t179159, uint32_t(1)); }); }), Value(0.3), 0); double u_79045 = ({ double t179160 = (num(get(K_79039, NM(123), SITE(118120))) * 0.27); (t179160 + (j_79043 * 2.0)); });
(void)({ const Value t179161 = K_79039; ({ const Value t179162[] = {(go4_79044 ? TX(8696) : TX(580)), add(({ Value t179163 = get(q2_79040, NM(77), SITE(118121)); add(t179163, Value(((j_79043 - (n3_79042 / 2.0)) * 1.3))); }), Value((go4_79044 ? (std::sin(u_79045) * 2.4) : 0.0))), get(q2_79040, NM(108), SITE(118122)), made(SHAPE(1924), {Value((go4_79044 ? ((std::cos(u_79045) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t179164 = T4_79041; ({ const Value t179165[] = {Value((9.0 + j_79043))}; invoke(t179164, NM(126), SITE(118123), t179165, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_79044 ? Value(((((std::sin(u_79045) * 2.4) * ((std::cos(u_79045) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t179167 = (num(({ const Value t179166 = get(q2_79040, NM(110), SITE(118124)); truthy(t179166) ? t179166 : Value(1.0); })) * 7.0); (t179167 + j_79043); })), Value((go4_79044 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t179168 = (num(get(K_79039, NM(123), SITE(118125))) * 0.17); (t179168 + (j_79043 * 2.0)); })) * 5.0) - 2.0))))), TX(8613), TX(8614), Value(((j_79043 == 2.0) ? 0.6 : 1.0))})}; invoke(t179161, NM(946), SITE(118126), t179162, uint32_t(4)); }); });
}
} }
return undefined;
}
// resting 99609
Value w13096(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3140;
}
// function 99687
Value w13123(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79389 = c.fn->held_()[0]; const Value X_79385 = c.fn->held_()[1];  Value q2_79396 = c[0]; 
return ({ const Value t179856[] = {({ const Value t179857[] = {sd_79389, Value(610.0), Value((num(add(X_79385, q2_79396)) / 1300.0))}; call(G.noise_227, undefined, t179857, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_225, undefined, t179856, uint32_t(3)); });
}
// dim2 101305
Value w13216(const Call& c) { (void)c;     Value c2_79737 = c[0]; Value k_79738 = c[1]; 
return ({ const Value t180450 = c2_79737; ({ const Value t180451[] = {Value(function(w13217, "", 1, {k_79738}, 2))}; invoke(t180450, NM(16), SITE(118938), t180451, uint32_t(1)); }); });
}
// build 103813
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K_80987 = c[0]; Value X_80988 = c[1]; Value near13_80989 = c[2]; Value s2_80990 = c[3]; 
Value n3_80991 = get(K_80987, NM(115), SITE(120058));
if (equal(n3_80991, Value((less(s2_80990, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t182593 = K_80987; ({ const Value t182594[] = {add(X_80988, Value(8.0)), Value(7.0)}; invoke(t182593, NM(53), SITE(120059), t182594, uint32_t(2)); }); });
(void)({ const Value t182595 = K_80987; ({ const Value t182596[] = {add(X_80988, Value(2.0)), add(X_80988, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3308, NM(621), SITE(120060)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t182595, NM(253), SITE(120061), t182596, uint32_t(10)); }); });
(void)({ const Value t182597 = K_80987; ({ const Value t182598[] = {add(X_80988, Value(2.0)), add(X_80988, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t182599[] = {get(G.C2_3308, NM(3103), SITE(120062)), Value(0.84)}; call(G.dim6_3307, undefined, t182599, uint32_t(2)); })}; invoke(t182597, NM(341), SITE(120063), t182598, uint32_t(6)); }); });
{ double i_80992 = 0.0;
for (; (i_80992 < 3.0); (i_80992 = (i_80992 + 1.0))) {
{
(void)({ const Value t182601 = K_80987; ({ const Value t182602[] = {({ Value t182603 = add(X_80988, Value(3.0)); add(t182603, Value((i_80992 * 4.0))); }), ({ Value t182604 = add(X_80988, Value(4.3)); add(t182604, Value((i_80992 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3308, NM(266), SITE(120064))}; invoke(t182601, NM(341), SITE(120065), t182602, uint32_t(6)); }); });
(void)({ const Value t182605 = K_80987; ({ const Value t182606[] = {({ Value t182607 = add(X_80988, Value(2.9)); add(t182607, Value((i_80992 * 4.0))); }), ({ Value t182608 = add(X_80988, Value(4.4)); add(t182608, Value((i_80992 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t182605, NM(341), SITE(120066), t182606, uint32_t(6)); }); });
for (Walk t182609(listed({Value((-0.5)), Value(1.35)})); t182609.next();) { Value e_80993 = t182609.now();
(void)({ const Value t182610 = K_80987; ({ const Value t182611[] = {add(({ Value t182612 = add(X_80988, Value(3.0)); add(t182612, Value((i_80992 * 4.0))); }), e_80993), add(({ Value t182613 = add(X_80988, Value(3.45)); add(t182613, Value((i_80992 * 4.0))); }), e_80993), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t182610, NM(341), SITE(120067), t182611, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t182614 = K_80987; ({ const Value t182615[] = {add(X_80988, Value(5.2)), add(X_80988, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t182616[] = {get(G.C2_3308, NM(621), SITE(120068)), Value(0.6)}; call(G.dim6_3307, undefined, t182616, uint32_t(2)); })}; invoke(t182614, NM(341), SITE(120069), t182615, uint32_t(6)); }); });
(void)({ const Value t182617 = K_80987; ({ const Value t182618[] = {add(X_80988, Value(2.2)), add(X_80988, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3308, NM(257), SITE(120070)), Value(2.0)}; invoke(t182617, NM(341), SITE(120071), t182618, uint32_t(7)); }); });
(void)({ const Value t182619 = get(K_80987, NM(258), SITE(120072)); ({ const Value t182620[] = {made(SHAPE(1942), {add(X_80988, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t182619, NM(2), SITE(120073), t182620, uint32_t(1)); }); });
{ double i_80994 = 0.0;
for (; (i_80994 < 3.0); (i_80994 = (i_80994 + 1.0))) {
{
(void)({ const Value t182622 = K_80987; ({ const Value t182623[] = {({ Value t182624 = add(X_80988, Value(4.0)); add(t182624, Value((i_80994 * 4.0))); }), Value(4.4)}; invoke(t182622, NM(53), SITE(120074), t182623, uint32_t(2)); }); });
(void)({ const Value t182625 = K_80987; ({ const Value t182626[] = {({ Value t182627 = add(X_80988, Value(3.0)); add(t182627, Value((i_80994 * 4.0))); }), ({ Value t182628 = add(X_80988, Value(5.2)); add(t182628, Value((i_80994 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3308, NM(621), SITE(120075))}; invoke(t182625, NM(82), SITE(120076), t182626, uint32_t(7)); }); });
(void)({ const Value t182629 = K_80987; ({ const Value t182630[] = {({ Value t182631 = add(X_80988, Value(3.3)); add(t182631, Value((i_80994 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3308, NM(621), SITE(120077))}; invoke(t182629, NM(460), SITE(120078), t182630, uint32_t(6)); }); });
(void)({ const Value t182632 = K_80987; ({ const Value t182633[] = {({ Value t182634 = add(X_80988, Value(4.9)); add(t182634, Value((i_80994 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3308, NM(621), SITE(120079))}; invoke(t182632, NM(460), SITE(120080), t182633, uint32_t(6)); }); });
(void)({ const Value t182635 = K_80987; ({ const Value t182636[] = {({ Value t182637 = add(X_80988, Value(3.5)); add(t182637, Value((i_80994 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t182635, NM(1659), SITE(120081), t182636, uint32_t(4)); }); });
(void)({ const Value t182638 = K_80987; ({ const Value t182639[] = {({ Value t182640 = add(X_80988, Value(4.5)); add(t182640, Value((i_80994 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t182638, NM(1659), SITE(120082), t182639, uint32_t(4)); }); });
}
} }
(void)({ const Value t182641 = K_80987; ({ const Value t182642[] = {X_80988, add(X_80988, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t182641, NM(1689), SITE(120083), t182642, uint32_t(4)); }); });
}
} else {
if (equal(n3_80991, Value((less(s2_80990, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t182643 = K_80987; ({ const Value t182644[] = {add(X_80988, Value(10.0)), Value(16.0)}; invoke(t182643, NM(53), SITE(120084), t182644, uint32_t(2)); }); });
(void)({ const Value t182645 = K_80987; ({ const Value t182646[] = {X_80988, add(X_80988, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t182645, NM(253), SITE(120085), t182646, uint32_t(10)); }); });
(void)({ const Value t182647 = K_80987; ({ const Value t182648[] = {add(X_80988, Value(2.0)), add(X_80988, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t182647, NM(341), SITE(120086), t182648, uint32_t(6)); }); });
{ double i_80995 = 0.0;
for (; (i_80995 < 4.0); (i_80995 = (i_80995 + 1.0))) {
(void)({ const Value t182650 = K_80987; ({ const Value t182651[] = {({ Value t182652 = add(X_80988, Value(2.0)); add(t182652, Value((i_80995 * 1.4))); }), ({ Value t182653 = add(X_80988, Value(3.3)); add(t182653, Value((i_80995 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t182650, NM(341), SITE(120087), t182651, uint32_t(6)); }); });
} }
(void)f3820(K_80987, add(X_80988, Value(1.0)), 9.0);
(void)({ const Value t182654 = K_80987; ({ const Value t182655[] = {X_80988, add(X_80988, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t182654, NM(1689), SITE(120088), t182655, uint32_t(4)); }); });
}
} else {
(void)({ const Value t182656[] = {K_80987, X_80988, near13_80989, s2_80990, made(SHAPE(1948), {Value(1.0), Value(1.0)})}; call(G.fields_6593, undefined, t182656, uint32_t(5)); });
}
}
if (((Jmod(num(n3_80991), 4.0) == 2.0) && less(near13_80989, Value(0.6), 0))) {
(void)f3820(K_80987, add(X_80988, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_80991), 2.0) == 0.0)) {
(void)({ const Value t182657 = K_80987; ({ const Value t182658[] = {Value((num(X_80988) - 2.6)), Value(3.0)}; invoke(t182657, NM(3108), SITE(120089), t182658, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80991), 3.0) == 0.0)) {
(void)({ const Value t182659 = K_80987; ({ const Value t182660[] = {add(X_80988, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t182661 = K_80987; ({ const Value t182662[] = {listed({get(G.C2_3308, NM(1097), SITE(120090)), get(G.C2_3308, NM(332), SITE(120091)), get(G.C2_3308, NM(1539), SITE(120092))})}; invoke(t182661, NM(919), SITE(120093), t182662, uint32_t(1)); }); }), get(G.C2_3308, NM(332), SITE(120094))}; invoke(t182659, NM(3109), SITE(120095), t182660, uint32_t(5)); }); });
}
return undefined;
}
// build 104500
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value K_81196 = c[0]; Value X_81197 = c[1]; Value near13_81198 = c[2]; Value s2_81199 = c[3]; 
Value n3_81200 = get(K_81196, NM(115), SITE(120620)); Value shell5_81201 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_81198, Value(0.3), 1)) {
{
(void)({ const Value t183641 = K_81196; ({ const Value t183642[] = {add(X_81197, Value(12.0)), Value(3.0)}; invoke(t183641, NM(53), SITE(120621), t183642, uint32_t(2)); }); });
(void)({ const Value t183643 = K_81196; ({ const Value t183644[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_81201}; invoke(t183643, NM(82), SITE(120622), t183644, uint32_t(7)); }); });
(void)({ const Value t183645 = K_81196; ({ const Value t183646[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t183645, NM(341), SITE(120623), t183646, uint32_t(6)); }); });
(void)({ const Value t183647 = K_81196; ({ const Value t183648[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t183647, NM(341), SITE(120624), t183648, uint32_t(6)); }); });
(void)({ const Value t183649 = K_81196; ({ const Value t183650[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3308, NM(906), SITE(120625)), Value(2.0)}; invoke(t183649, NM(341), SITE(120626), t183650, uint32_t(7)); }); });
(void)({ const Value t183651 = K_81196; ({ const Value t183652[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t183653[] = {shell5_81201, Value(1.05)}; call(G.dim6_3307, undefined, t183653, uint32_t(2)); })}; invoke(t183651, NM(418), SITE(120627), t183652, uint32_t(7)); }); });
(void)({ const Value t183654 = K_81196; ({ const Value t183655[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t183656[] = {shell5_81201, Value(0.82)}; call(G.dim6_3307, undefined, t183656, uint32_t(2)); })}; invoke(t183654, NM(418), SITE(120628), t183655, uint32_t(7)); }); });
(void)({ const Value t183657 = K_81196; ({ const Value t183658[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_81201}; invoke(t183657, NM(341), SITE(120629), t183658, uint32_t(6)); }); });
(void)({ const Value t183659 = near13_81198; set(K_81196, NM(524), t183659, SITE(120630)); t183659; });
{ double r_81202 = 0.0;
for (; (r_81202 < 2.0); (r_81202 = (r_81202 + 1.0))) {
(void)({ const Value t183661 = K_81196; ({ const Value t183662[] = {Value((num(X_81197) - 3.6)), add(X_81197, Value(29.6)), Value((5.6 - (r_81202 * 1.4))), Value((1.75 - (r_81202 * 0.45)))}; invoke(t183661, NM(3104), SITE(120631), t183662, uint32_t(4)); }); });
} }
(void)({ const double t183663 = 1.0; set(K_81196, NM(524), Value(t183663), SITE(120632)); t183663; });
{ double i_81203 = 0.0;
for (; (i_81203 < 9.0); (i_81203 = (i_81203 + 1.0))) {
{
double a2_81204 = ({ double t183665 = (num(X_81197) - 4.0); (t183665 + (i_81203 * 4.25)); });
(void)({ const Value t183666 = K_81196; ({ const Value t183667[] = {Value((a2_81204 - 0.1)), Value((a2_81204 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_81201}; invoke(t183666, NM(82), SITE(120633), t183667, uint32_t(7)); }); });
}
} }
(void)({ const Value t183668 = get(K_81196, NM(258), SITE(120634)); ({ const Value t183669[] = {made(SHAPE(1942), {add(X_81197, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t183668, NM(2), SITE(120635), t183669, uint32_t(1)); }); });
}
} else {
if (({ double t183670 = Jmod((Jmod(num(n3_81200), 4.0) + 4.0), 4.0); (t183670 == (less(s2_81199, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t183671 = K_81196; ({ const Value t183672[] = {add(X_81197, Value(8.0)), Value(14.0)}; invoke(t183671, NM(53), SITE(120636), t183672, uint32_t(2)); }); });
(void)({ const Value t183673 = K_81196; ({ const Value t183674[] = {add(X_81197, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_81201}; invoke(t183673, NM(460), SITE(120637), t183674, uint32_t(6)); }); });
{ double i_81205 = 0.0;
for (; (i_81205 < 6.0); (i_81205 = (i_81205 + 1.0))) {
{
double t_81206 = (((i_81205 / 6.0) * M_PI) * 2.0); double u_81207 = (t_81206 + (M_PI / 3.0));
(void)({ const Value t183676 = K_81196; ({ const Value t183677[] = {listed({listed({add(add(X_81197, Value(8.0)), Value((3.0 * std::cos(t_81206)))), Value((5.0 + (3.0 * std::sin(t_81206)))), Value((13.0 - 0.4))}), listed({add(add(X_81197, Value(8.0)), Value((3.0 * std::cos(u_81207)))), Value((5.0 + (3.0 * std::sin(u_81207)))), Value((13.0 - 0.4))}), listed({add(X_81197, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_81197, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t183678[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_81205)))}; call(G.dim6_3307, undefined, t183678, uint32_t(2)); })}; invoke(t183676, NM(644), SITE(120638), t183677, uint32_t(2)); }); });
}
} }
(void)({ const Value t183679 = K_81196; ({ const Value t183680[] = {add(X_81197, Value(8.0)), Value(5.0), Value(13.8), add(X_81197, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3308, NM(1699), SITE(120639))}; invoke(t183679, NM(576), SITE(120640), t183680, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_81200), 4.0) == 2.0)) {
{
{ double i_81208 = 0.0;
for (; (i_81208 < 3.0); (i_81208 = (i_81208 + 1.0))) {
{
(void)({ const Value t183682 = K_81196; ({ const Value t183683[] = {({ Value t183684 = add(X_81197, Value(4.0)); add(t183684, Value((i_81208 * 7.0))); }), Value(13.0)}; invoke(t183682, NM(53), SITE(120641), t183683, uint32_t(2)); }); });
(void)({ const Value t183685 = K_81196; ({ const Value t183686[] = {({ Value t183687 = add(X_81197, Value(4.0)); add(t183687, Value((i_81208 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3308, NM(1699), SITE(120642))}; invoke(t183685, NM(460), SITE(120643), t183686, uint32_t(6)); }); });
(void)({ const Value t183688 = K_81196; ({ const Value t183689[] = {({ Value t183690 = add(X_81197, Value(1.2)); add(t183690, Value((i_81208 * 7.0))); }), ({ Value t183691 = add(X_81197, Value(6.8)); add(t183691, Value((i_81208 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t183688, NM(418), SITE(120644), t183689, uint32_t(7)); }); });
{ double j_81209 = 1.0;
for (; (j_81209 < 4.0); (j_81209 = (j_81209 + 1.0))) {
(void)({ const Value t183693 = K_81196; ({ const Value t183694[] = {({ Value t183696 = ({ Value t183695 = add(X_81197, Value(1.2)); add(t183695, Value((i_81208 * 7.0))); }); add(t183696, Value((j_81209 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t183698 = ({ Value t183697 = add(X_81197, Value(1.24)); add(t183697, Value((i_81208 * 7.0))); }); add(t183698, Value((j_81209 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t183693, NM(576), SITE(120645), t183694, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_81200), 2.0) == 0.0)) {
(void)({ const Value t183699 = K_81196; ({ const Value t183700[] = {Value((num(X_81197) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(570), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t183699, NM(894), SITE(120646), t183700, uint32_t(4)); }); });
}
return undefined;
}
// pt 105896
Value f13545(Value f3_81651, Value o_81652, Value u_81653, Value out10_81631) { Globals& G = *now_; 
Value b_81654 = ({ const Value t184501[] = {f3_81651, o_81652}; call(G.bow2_3193, undefined, t184501, uint32_t(2)); });
return listed({({ Value t184502 = get(f3_81651, NM(7), SITE(121287)); add(t184502, Value((num(get(f3_81651, NM(128), SITE(121288))) * num(b_81654)))); }), add(Value(({ Value t184503 = get(f3_81651, NM(200), SITE(121289)); (num(t184503) - num(get(out10_81631, NM(8), SITE(121290)))); })), u_81653), ({ Value t184504 = get(f3_81651, NM(108), SITE(121291)); add(t184504, Value((num(get(f3_81651, NM(115), SITE(121292))) * num(b_81654)))); })});
}
Value w13545(const Call& c) { (void)c; const Value out10_81631 = c.fn->held_()[0]; return Value(f13545(c[0], c[1], c[2], out10_81631)); }
// function 106439
Value w13680(const Call& c) { (void)c;   const Value o_82385 = c.fn->held_()[0]; const double e_82389 = num(c.fn->held_()[1]);  Value f3_82395 = c[0]; 
return Value((num(({ const Value t185557[] = {f3_82395}; call(o_82385, undefined, t185557, uint32_t(1)); })) - e_82389));
}
// F6 106895
Value w13774(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_82803 = c.fn->held_()[0]; const Value V3_82790 = c.fn->held_()[1]; const Value x_82808 = c.fn->held_()[2]; const Value f3_82804 = c.fn->held_()[3]; const double y_82810 = num(c.fn->held_()[4]); const Value z_82809 = c.fn->held_()[5]; const Value b0_82814 = c.fn->held_()[6]; const Value t_82816 = c.fn->held_()[7]; const Value d_82801 = c.fn->held_()[8]; const Value e_82800 = c.fn->held_()[9]; const Value N8_82791 = c.fn->held_()[10]; const Value NH2_82792 = c.fn->held_()[11];  Value m3_82826 = c[0]; Value dp_82827 = c[1]; Value h4_82828 = c[2]; Value tex2_82829 = c[3]; Value sh3_82830 = c[4]; 
Value w_82831 = (less(side7_82803, Value(0.0), 0) ? m3_82826 : Value((-num(m3_82826))));
(void)({ const Value t186194 = V3_82790; ({ const Value t186195[] = {({ Value t186196 = add(x_82808, Value((num(get(f3_82804, NM(115), SITE(122424))) * num(w_82831)))); add(t186196, Value(((num(get(f3_82804, NM(128), SITE(122425))) * num(side7_82803)) * num(dp_82827)))); }), add(Value(y_82810), h4_82828), Value(({ double t186197 = (num(z_82809) - (num(get(f3_82804, NM(128), SITE(122426))) * num(w_82831))); (t186197 + ((num(get(f3_82804, NM(115), SITE(122427))) * num(side7_82803)) * num(dp_82827))); })), Value(f13772(tex2_82829, d_82801, e_82800, N8_82791)), Value(f13773(({ const Value t186198[] = {h4_82828, b0_82814, t_82816}; call(G.clamp4_222, undefined, t186198, uint32_t(3)); }), d_82801, NH2_82792)), Value(0.0), sh3_82830}; invoke(t186194, NM(2), SITE(122428), t186195, uint32_t(7)); }); });
return undefined;
}
// function 106932
Value w13782(const Call& c) { (void)c;   const Value D9_82843 = c.fn->held_()[0];  Value __82863 = c[0]; Value i_82864 = c[1]; 
return ({ Value t186224 = add(TX(8787), i_82864); f13778(t186224, 1.5, 0.0, 0.52, 50.0, f13780(1.5, 0.52, add(TX(8788), add(i_82864, Value(1.0))), undefined), undefined, D9_82843); });
}
// function 106944
Value w13789(const Call& c) { (void)c;      
return Value((-8.2));
}
// u 106974
Value w13793(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_82932 = c.fn->held_()[0];  Value m3_82942 = c[0]; 
return Value(({ Value t186296 = ({ Value t186295 = get(d_82932, NM(7), SITE(122513)); add(t186295, Value(({ double t186294 = (num(m3_82942) - num(element(get(d_82932, NM(82), SITE(122514)), 0.0))); (t186294 * num(get(d_82932, NM(554), SITE(122515)))); }))); }); (num(t186296) / num(get(self, NM(3147), SITE(122516)))); }));
}
// half 107447
Value w13813(const Call& c) { Globals& G = *now_; (void)c;     Value p_83013 = c[0]; Value a2_83014 = c[1]; Value b_83015 = c[2]; Value keep4_83016 = c[3]; 
Value out10_83017 = Value(array());
{ double i_83020 = 0.0; double j_83021 = (num(lengthOf(p_83013, SITE(122605))) - 1.0);
for (; ({ double t186421 = i_83020; less(Value(t186421), lengthOf(p_83013, SITE(122606)), 0); }); (void)(j_83021 = ({ const double t186419 = i_83020; i_83020 = (t186419 + 1.0); t186419; }))) {
{
double e_83022 = f13814(element(p_83013, j_83021), b_83015, a2_83014, keep4_83016); double f3_83023 = f13814(element(p_83013, i_83020), b_83015, a2_83014, keep4_83016);
if (!((e_83022 >= 0.0) == (f3_83023 >= 0.0))) {
{
double t_83024 = (e_83022 / (e_83022 - f3_83023));
(void)({ const Value t186422 = out10_83017; ({ const Value t186423[] = {listed({({ const Value t186424[] = {element(element(p_83013, j_83021), 0.0), element(element(p_83013, i_83020), 0.0), Value(t_83024)}; call(G.mix3_223, undefined, t186424, uint32_t(3)); }), ({ const Value t186425[] = {element(element(p_83013, j_83021), 1.0), element(element(p_83013, i_83020), 1.0), Value(t_83024)}; call(G.mix3_223, undefined, t186425, uint32_t(3)); })})}; invoke(t186422, NM(2), SITE(122607), t186423, uint32_t(1)); }); });
}
}
if ((f3_83023 >= 0.0)) {
(void)({ const Value t186426 = out10_83017; ({ const Value t186427[] = {element(p_83013, i_83020)}; invoke(t186426, NM(2), SITE(122608), t186427, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_83017, SITE(122609)), Value(2.0), 1) && less(({ const Value t186428[] = {({ const Value t186429[] = {out10_83017}; call(G.area4_3405, undefined, t186429, uint32_t(1)); })}; call(G.abs10_3404, undefined, t186428, uint32_t(1)); }), Value(0.001), 1)) ? out10_83017 : null);
}
// function 109205
Value w13905(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_83298 = c.fn->held_()[0]; const Value l_83296 = c.fn->held_()[1];  Value q2_83303 = c[0]; Value i_83304 = c[1]; 
Value m3_83305 = ({ const Value t187144 = self; ({ const Value t187145[] = {q2_83303}; invoke(t187144, NM(479), SITE(123073), t187145, uint32_t(1)); }); }); bool moves_83306 = (less(m3_83305, Value(0.0), 1) && less(m3_83305, Value(G.WAY3_3499), 0));
double u_83307 = (1.0 - ({ Value t187149 = ({ const Value t187146[] = {m3_83305, Value(0.2), Value((G.OUT3_3493 - 0.5))}; call(G.ease_225, undefined, t187146, uint32_t(3)); }); (num(t187149) * (1.0 - num(({ const Value t187147[] = {m3_83305, Value((({ double t187148 = G.WAY3_3499; (t187148 - G.OUT3_3493); }) + 0.5)), Value((G.WAY3_3499 - 0.2))}; call(G.ease_225, undefined, t187147, uint32_t(3)); })))); })); Value sd_83308 = (less(m3_83305, Value((G.WAY3_3499 / 2.0)), 0) ? get(A3_83298, NM(100), SITE(123074)) : Value((-num(get(A3_83298, NM(100), SITE(123075)))))); Value so_83309 = (less(sd_83308, Value(0.0), 1) ? ({ double t187150 = G.ER_3491; add(Value(t187150), element(get(q2_83303, NM(77), SITE(123076)), 1.0)); }) : Value(({ double t187151 = G.EL_3490; (t187151 - num(element(get(q2_83303, NM(77), SITE(123077)), 1.0))); })));
(void)({ const Value t187152 = l_83296; ({ const Value t187153[] = {({ Obj* t187154 = object(8); copyInto(t187154, q2_83303); t187154->put(NM(49), ({ const Value t187155 = get(q2_83303, NM(49), SITE(123078)); !t187155.none() ? t187155 : i_83304; })); t187154->put(NM(83), ({ const Value t187156[] = {Value(({ double t187160 = ({ Value t187159 = ({ Value t187158 = get(self, NM(53), SITE(123079)); add(t187158, ({ const Value t187157 = get(q2_83303, NM(237), SITE(123080)); truthy(t187157) ? t187157 : Value(0.0); })); }); (num(t187159) - (num(i_83304) * 0.5)); }); (t187160 + (num(m3_83305) * 0.06)); })), ({ Value t187161 = get(self, NM(53), SITE(123081)); add(t187161, element(get(q2_83303, NM(77), SITE(123082)), 0.0)); }), Value(u_83307)}; call(G.mix3_223, undefined, t187156, uint32_t(3)); })); t187154->put(NM(112), ({ const Value t187162[] = {({ const Value t187163 = self; ({ const Value t187164[] = {q2_83303}; invoke(t187163, NM(2011), SITE(123083), t187164, uint32_t(1)); }); }), so_83309, Value(u_83307)}; call(G.mix3_223, undefined, t187162, uint32_t(3)); })); t187154->put(NM(918), Value((-num(get(A3_83298, NM(100), SITE(123084)))))); t187154->put(NM(111), (moves_83306 ? Value((({ double t187166 = (num(m3_83305) * 2.0); (t187166 / num(({ const Value t187165[] = {get(q2_83303, NM(135), SITE(123085))}; call(G.stride_3500, undefined, t187165, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t187154->put(NM(336), Value((({ Value t187167 = get(q2_83303, NM(167), SITE(123086)); (num(t187167) * (1.0 + (0.35 * num(get(A3_83298, NM(1022), SITE(123087)))))); }) > 2.4))); t187154->put(NM(70), get(q2_83303, NM(3164), SITE(123088))); Value{t187154}; })}; invoke(t187152, NM(2), SITE(123089), t187153, uint32_t(1)); }); });
return undefined;
}
// left 110508
Value w13952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83443 = c[0]; Value z_83444 = c[1]; 
Value h4_83445 = ({ const Value t187474 = self; ({ const Value t187475[] = {X_83443, z_83444}; invoke(t187474, NM(3172), SITE(123388), t187475, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(123390)), NM(92), SITE(123391))) ? ({ const Value t187476 = self; ({ const Value t187477[] = {X_83443, Value((num(z_83444) - 30.0)), h4_83445}; invoke(t187476, NM(3173), SITE(123389), t187477, uint32_t(3)); }); }) : h4_83445);
}
// function 110957
Value w14047(const Call& c) { (void)c;   const Value X2_83888 = c.fn->held_()[0]; const Value r_83889 = c.fn->held_()[1];  Value q2_83893 = c[0]; 
return Value(({ double t188405 = std::fabs((num(X2_83888) - num(get(q2_83893, NM(77), SITE(124268))))); less(Value(t188405), add(Value(60.0), r_83889), 0); }));
}
// function 111223
Value w14100(const Call& c) { (void)c;     Value g_84161 = c[0]; 
return Value(!equal(get(g_84161, NM(56), SITE(124737)), Value(2.0)));
}
// function 111250
Value w14111(const Call& c) { (void)c;   Box* X_84195 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84197 = c[0]; 
return ({ const Value t189040 = ({ const Value t189038 = get(q2_84197, NM(926), SITE(124776)); !truthy(t189038) ? t189038 : Value(({ Value t189037 = add(X_84195->v, Value(2.6)); less(t189037, get(q2_84197, NM(95), SITE(124777)), 1); })); }); !truthy(t189040) ? t189040 : Value(({ double t189039 = (num(X_84195->v) - 0.9); less(Value(t189039), get(q2_84197, NM(96), SITE(124778)), 0); })); });
}
// e 111299
Value f14116(Value p_84244, Value side7_84156) { 
return (less(side7_84156, Value(0.0), 0) ? get(p_84244, NM(1665), SITE(124791)) : get(p_84244, NM(1678), SITE(124792)));
}
// function 111649
Value w14174(const Call& c) { (void)c;   const Value feet3_84597 = c.fn->held_()[0];  Value m4_84615 = c[0]; 
return element(feet3_84597, m4_84615);
}
// beside 111806
Value w14182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84679 = c[0]; Value out10_84680 = c[1]; Value ground5_84681 = c[2]; 
Value c2_84682 = get(i_84679, NM(1729), SITE(126003)); Value q2_84683 = get(i_84679, NM(554), SITE(126004)); Value n3_84684 = ({ const Value t190066[] = {Value(std::ceil((({ Value t190067 = get(c2_84682, NM(223), SITE(126005)); (num(t190067) - num(get(c2_84682, NM(222), SITE(126006)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_222, undefined, t190066, uint32_t(3)); }); Value V3_84685 = Value(array()); Value at14_84686 = Value(function(w14183, "at14", 1, {n3_84684, c2_84682, i_84679, out10_84680, q2_84683, ground5_84681, self}, 2));
Value a2_84687 = ({ const Value t190068[] = {Value(0.0)}; call(at14_84686, undefined, t190068, uint32_t(1)); });
{ double e_84696 = 1.0;
for (; less(Value(e_84696), n3_84684, 2); (e_84696 = (e_84696 + 1.0))) {
{
Value b_84697 = ({ const Value t190070[] = {Value(e_84696)}; call(at14_84686, undefined, t190070, uint32_t(1)); });
(void)({ const Value t190071 = V3_84685; ({ const Value t190072[] = {element(a2_84687, 0.0), ({ Value t190073 = element(a2_84687, 1.0); add(t190073, get(c2_84682, NM(224), SITE(126007))); }), element(a2_84687, 2.0), element(a2_84687, 3.0), Value(1.0), element(b_84697, 0.0), ({ Value t190074 = element(b_84697, 1.0); add(t190074, get(c2_84682, NM(224), SITE(126008))); }), element(b_84697, 2.0), element(b_84697, 3.0), Value(1.0), element(b_84697, 0.0), ({ Value t190075 = element(b_84697, 1.0); add(t190075, get(c2_84682, NM(225), SITE(126009))); }), element(b_84697, 2.0), element(b_84697, 3.0), Value(0.0), element(a2_84687, 0.0), ({ Value t190076 = element(a2_84687, 1.0); add(t190076, get(c2_84682, NM(224), SITE(126010))); }), element(a2_84687, 2.0), element(a2_84687, 3.0), Value(1.0), element(b_84697, 0.0), ({ Value t190077 = element(b_84697, 1.0); add(t190077, get(c2_84682, NM(225), SITE(126011))); }), element(b_84697, 2.0), element(b_84697, 3.0), Value(0.0), element(a2_84687, 0.0), ({ Value t190078 = element(a2_84687, 1.0); add(t190078, get(c2_84682, NM(225), SITE(126012))); }), element(a2_84687, 2.0), element(a2_84687, 3.0), Value(0.0)}; invoke(t190071, NM(2), SITE(126013), t190072, uint32_t(30)); }); });
(void)(a2_84687 = b_84697);
}
} }
(void)({ const Value t190082 = ({ const Value t190079 = get(self, NM(312), SITE(126014)); ({ const Value t190080[] = {TX(2420), ({ const Value t190081[] = {V3_84685}; construct(global(NM(510), SITE(126015)), t190081, uint32_t(1)); })}; invoke(t190079, NM(1733), SITE(126016), t190080, uint32_t(2)); }); }); set(i_84679, NM(235), t190082, SITE(126017)); t190082; });
return undefined;
}
// throws 111929
Value w14204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84877 = c[0]; Value put6_84878 = c[1]; Value half5_84879 = c[2]; Value lean5_84880 = c[3]; Value deep4_84881 = c[4]; Value u_84882 = c[5]; 
Value c2_84883 = get(i_84877, NM(1729), SITE(126268)); Value T4_84884 = ({ Value t190342; t190342 = ({ const Value t190343 = get(c2_84883, NM(341), SITE(126269)); if (t190343.none()) goto L190341; get(t190343, NM(404), SITE(126270)); }); L190341: t190342; });
if (truthy(({ const bool t190344 = !truthy(T4_84884); t190344 ? Value(t190344) : get(self, NM(325), SITE(126271)); }))) {
return undefined;
}
Value V3_84885 = Value(array()); Value h4_84886 = get(T4_84884, NM(182), SITE(126272)); double n3_84887 = std::ceil((num(half5_84879) / 10.0)); double low9_84888 = Jmax(0.0, num(get(c2_84883, NM(224), SITE(126273)))); double v0_84889 = (less(get(c2_84883, NM(224), SITE(126277)), Value(0.0), 0) ? ({ Value t190346 = get(c2_84883, NM(225), SITE(126274)); (num(t190346) / ({ Value t190345 = get(c2_84883, NM(225), SITE(126275)); (num(t190345) - num(get(c2_84883, NM(224), SITE(126276)))); })); }) : 1.0);
{ double e_84892 = 0.0;
for (; (e_84892 < n3_84887); (e_84892 = (e_84892 + 1.0))) {
{
double a3_84893 = ({ double t190349 = (-num(half5_84879)); (t190349 + (({ double t190348 = (2.0 * num(half5_84879)); (t190348 * e_84892); }) / n3_84887)); }); double b_84894 = (a3_84893 + ((2.0 * num(half5_84879)) / n3_84887));
if ((less(({ const Value t190350[] = {Value(a3_84893)}; call(u_84882, undefined, t190350, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t190351[] = {Value(b_84894)}; call(u_84882, undefined, t190351, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t190352(listed({listed({Value(a3_84893), Value(v0_84889)}), listed({Value(b_84894), Value(v0_84889)}), listed({Value(b_84894), Value(0.0)}), listed({Value(a3_84893), Value(v0_84889)}), listed({Value(b_84894), Value(0.0)}), listed({Value(a3_84893), Value(0.0)})})); t190352.next();) { const Value t190353 = listOf(t190352.now()); Value x_84895 = element(t190353, 0.0); Value v_84896 = element(t190353, 1.0);
(void)({ const Value t190354 = V3_84885; ({ Arr* t190355 = array(6); spread(t190355, ({ const Value t190356[] = {x_84895, Value(0.0)}; call(put6_84878, undefined, t190356, uint32_t(2)); })); t190355->push(({ const Value t190357[] = {x_84895}; call(u_84882, undefined, t190357, uint32_t(1)); })); t190355->push(v_84896); t190355->push(Value(0.0)); t190355->push((truthy(v_84896) ? Value(low9_84888) : get(c2_84883, NM(225), SITE(126278)))); spread(t190355, lean5_84880); const Value t190355r = invoke(t190354, NM(2), SITE(126279), t190355->a, uint32_t(t190355->n)); keep(t190355); t190355r; }); });
}
}
} }
for (Walk t190358(get(T4_84884, NM(344), SITE(126280))); t190358.next();) { const Value t190359 = listOf(t190358.now()); Value m3_84897 = element(t190359, 0.0); Value H6_84898 = element(t190359, 1.0);
{
if (less(Value(std::fabs(num(m3_84897))), half5_84879, 1)) {
continue;
}
Value q2_84899 = ({ const Value t190360[] = {m3_84897, Value(0.0)}; call(put6_84878, undefined, t190360, uint32_t(2)); }); double a3_84900 = ({ Value t190361 = get(c2_84883, NM(222), SITE(126281)); Jmax(num(t190361), (num(m3_84897) - 3.0)); }); double b_84901 = ({ Value t190362 = get(c2_84883, NM(223), SITE(126282)); Jmin(num(t190362), num(add(m3_84897, Value(3.0)))); }); double vt_84902 = Jmax(0.0, ({ double t190364 = ((num(get(c2_84883, NM(225), SITE(126283))) - num(H6_84898)) - 1.0); (t190364 / ({ Value t190363 = get(c2_84883, NM(225), SITE(126284)); (num(t190363) - num(get(c2_84883, NM(224), SITE(126285)))); })); })); double ht_84903 = ({ Value t190366 = get(c2_84883, NM(225), SITE(126286)); (num(t190366) - (vt_84902 * ({ Value t190365 = get(c2_84883, NM(225), SITE(126287)); (num(t190365) - num(get(c2_84883, NM(224), SITE(126288)))); }))); });
for (Walk t190367(listed({listed({Value(a3_84900), Value(1.0)}), listed({Value(b_84901), Value(1.0)}), listed({Value(b_84901), Value(0.0)}), listed({Value(a3_84900), Value(1.0)}), listed({Value(b_84901), Value(0.0)}), listed({Value(a3_84900), Value(0.0)})})); t190367.next();) { const Value t190368 = listOf(t190367.now()); Value x_84904 = element(t190368, 0.0); Value v_84905 = element(t190368, 1.0);
(void)({ const Value t190369 = V3_84885; ({ Arr* t190370 = array(6); spread(t190370, q2_84899); t190370->push(({ const Value t190371[] = {x_84904}; call(u_84882, undefined, t190371, uint32_t(1)); })); t190370->push(Value((truthy(v_84905) ? v0_84889 : vt_84902))); t190370->push(Value((num(x_84904) - num(m3_84897)))); t190370->push(Value((truthy(v_84905) ? low9_84888 : ht_84903))); spread(t190370, lean5_84880); const Value t190370r = invoke(t190369, NM(2), SITE(126289), t190370->a, uint32_t(t190370->n)); keep(t190370); t190370r; }); });
}
}
}

double a2_84891 = 0.0;
{ double e_84912 = 1.0;
for (; ({ double t190373 = e_84912; less(Value(t190373), lengthOf(h4_84886, SITE(126290)), 2); }); (e_84912 = (e_84912 + 1.0))) {
{
if (((({ double t190374 = e_84912; less(Value(t190374), lengthOf(h4_84886, SITE(126291)), 0); }) && (std::fabs(({ Value t190375 = element(h4_84886, e_84912); (num(t190375) - num(element(h4_84886, a2_84891))); })) < 0.5)) && (({ double t190376 = e_84912; (t190376 - a2_84891); }) < 12.0))) {
continue;
}
double m0_84913 = ({ double t190379 = (-num(half5_84879)); Jmax(t190379, num(({ Value t190378 = get(T4_84884, NM(222), SITE(126292)); add(t190378, Value(({ double t190377 = a2_84891; (t190377 * num(get(T4_84884, NM(397), SITE(126293)))); }))); }))); }); double m1_84914 = Jmin(num(half5_84879), num(({ Value t190381 = get(T4_84884, NM(222), SITE(126294)); add(t190381, Value(({ double t190380 = e_84912; (t190380 * num(get(T4_84884, NM(397), SITE(126295)))); }))); }))); Value H6_84915 = element(h4_84886, a2_84891);
if ((less(H6_84915, Value(2.4), 1) && (m1_84914 > m0_84913))) {
{
(void)({ Value t190384 = ({ const Value t190382[] = {Value(m0_84913), Value(0.0)}; call(put6_84878, undefined, t190382, uint32_t(2)); }); f14205(t190384, ({ const Value t190383[] = {Value(m1_84914), Value(0.0)}; call(put6_84878, undefined, t190383, uint32_t(2)); }), H6_84915, H6_84915, V3_84885, lean5_84880); });
for (Walk t190385(listed({listed({Value(m0_84913), element(h4_84886, (a2_84891 - 1.0))}), listed({Value(m1_84914), element(h4_84886, e_84912)})})); t190385.next();) { const Value t190386 = listOf(t190385.now()); Value m3_84916 = element(t190386, 0.0); Value near13_84917 = element(t190386, 1.0);
if (!less(near13_84917, Value((num(H6_84915) - 1.5)), 1)) {
(void)({ Value t190389 = ({ const Value t190387[] = {m3_84916, Value(0.0)}; call(put6_84878, undefined, t190387, uint32_t(2)); }); f14205(t190389, ({ const Value t190388[] = {m3_84916, deep4_84881}; call(put6_84878, undefined, t190388, uint32_t(2)); }), H6_84915, H6_84915, V3_84885, lean5_84880); });
}
}
}
}
(void)(a2_84891 = e_84912);
}
} }
if (truthy(lengthOf(V3_84885, SITE(126296)))) {
(void)({ const Value t190393 = ({ const Value t190390 = get(self, NM(312), SITE(126297)); ({ const Value t190391[] = {TX(1354), ({ const Value t190392[] = {V3_84885}; construct(global(NM(510), SITE(126298)), t190392, uint32_t(1)); })}; invoke(t190390, NM(1733), SITE(126299), t190391, uint32_t(2)); }); }); set(i_84877, NM(1035), t190393, SITE(126300)); t190393; });
}
return undefined;
}
// drive 112412
Value w14248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85173 = c[0]; Value a2_85174 = c[1]; Value dt_85175 = c[2]; 
(void)({ const Value t191078 = s2_85173; set(self, NM(53), t191078, SITE(127062)); t191078; });
(void)({ const Value t191079 = a2_85174; set(self, NM(80), t191079, SITE(127063)); t191079; });
Value F6_85176 = get(self, NM(3215), SITE(127064));
if (!truthy(F6_85176)) {
return undefined;
}
double k_85177 = Jmin(1.0, (num(dt_85175) / 25.0)); double k4_85178 = Jmin(1.0, (num(dt_85175) / 4.0)); double vz_85179 = (num(({ const Value t191083 = ({ Value t191081; t191081 = ({ const Value t191082 = get(self, NM(1256), SITE(127065)); if (t191082.none()) goto L191080; element(t191082, 1.0); }); L191080: t191081; }); truthy(t191083) ? t191083 : Value(0.0); })) * num(dt_85175));
for (Walk t191084(F6_85176); t191084.next();) { const Value t191085 = listOf(t191084.now()); Value id_85180 = element(t191085, 0.0); Value e_85181 = element(t191085, 1.0);
{
(void)({ const Value t191086 = e_85181; const Value t191088 = get(t191086, NM(221), SITE(127066)); const Value t191089 = add(t191088, Value(({ double t191090 = (num(s2_85173) - num(get(e_85181, NM(77), SITE(127067)))); (t191090 / num(get(e_85181, NM(168), SITE(127068)))); }))); set(t191086, NM(221), t191089, SITE(127069)); t191089; });
(void)({ const Value t191092 = ({ const Value t191091[] = {get(e_85181, NM(221), SITE(127070))}; call(G.lifeOf_3598, undefined, t191091, uint32_t(1)); }); set(e_85181, NM(873), t191092, SITE(127071)); t191092; });
(void)({ const Value t191093 = self; ({ const Value t191094[] = {e_85181, Value((num(s2_85173) - num(get(e_85181, NM(77), SITE(127072))))), dt_85175, a2_85174}; invoke(t191093, NM(2504), SITE(127073), t191094, uint32_t(4)); }); });
if (truthy(vz_85179)) {
{
(void)({ const Value t191095 = self; ({ const Value t191096[] = {e_85181, Value(vz_85179), Value(0.0), a2_85174}; invoke(t191095, NM(2504), SITE(127074), t191096, uint32_t(4)); }); });
(void)({ const Value t191097 = s2_85173; set(e_85181, NM(77), t191097, SITE(127075)); t191097; });
}
}
(void)({ const Value t191098 = e_85181; const Value t191100 = get(t191098, NM(1385), SITE(127076)); const Value t191101 = add(t191100, Value((num(get(e_85181, NM(926), SITE(127077))) * k_85177))); set(t191098, NM(1385), t191101, SITE(127078)); t191101; });
(void)({ const Value t191102 = e_85181; const Value t191104 = get(t191102, NM(926), SITE(127079)); const double t191105 = (num(t191104) - (num(get(e_85181, NM(926), SITE(127080))) * k_85177)); set(t191102, NM(926), Value(t191105), SITE(127081)); t191105; });
(void)({ const Value t191106 = e_85181; const Value t191108 = get(t191106, NM(108), SITE(127082)); const Value t191109 = add(t191108, Value((num(get(e_85181, NM(533), SITE(127083))) * k_85177))); set(t191106, NM(108), t191109, SITE(127084)); t191109; });
(void)({ const Value t191110 = e_85181; const Value t191112 = get(t191110, NM(533), SITE(127085)); const double t191113 = (num(t191112) - (num(get(e_85181, NM(533), SITE(127086))) * k_85177)); set(t191110, NM(533), Value(t191113), SITE(127087)); t191113; });
(void)({ const Value t191114 = e_85181; const Value t191116 = get(t191114, NM(4), SITE(127088)); const Value t191117 = add(t191116, Value((({ Value t191118 = get(e_85181, NM(3229), SITE(127089)); (num(t191118) - num(get(e_85181, NM(4), SITE(127090)))); }) * k4_85178))); set(t191114, NM(4), t191117, SITE(127091)); t191117; });
(void)({ const Value t191119 = e_85181; const Value t191121 = get(t191119, NM(182), SITE(127092)); const Value t191122 = add(t191121, Value((({ Value t191123 = get(e_85181, NM(2920), SITE(127093)); (num(t191123) - num(get(e_85181, NM(182), SITE(127094)))); }) * k4_85178))); set(t191119, NM(182), t191122, SITE(127095)); t191122; });
(void)({ const Value t191124 = e_85181; const Value t191126 = get(t191124, NM(1198), SITE(127096)); const Value t191127 = add(t191126, Value((({ Value t191128 = get(e_85181, NM(3230), SITE(127097)); (num(t191128) - num(get(e_85181, NM(1198), SITE(127098)))); }) * k4_85178))); set(t191124, NM(1198), t191127, SITE(127099)); t191127; });
(void)({ const Value t191129 = e_85181; const Value t191131 = get(t191129, NM(112), SITE(127100)); const Value t191132 = add(t191131, Value(({ double t191135 = ((-num(dt_85175)) * 0.16); Jmax(t191135, ({ double t191134 = (num(dt_85175) * 0.16); Jmin(t191134, ({ Value t191133 = get(e_85181, NM(101), SITE(127101)); (num(t191133) - num(get(e_85181, NM(112), SITE(127102)))); })); })); }))); set(t191129, NM(112), t191132, SITE(127103)); t191132; });
if (truthy(({ const Value t191140 = get(e_85181, NM(3228), SITE(127104)); !truthy(t191140) ? t191140 : Value(less(({ const Value t191136 = e_85181; const Value t191138 = get(t191136, NM(235), SITE(127105)); const Value t191139 = add(t191138, Value((num(dt_85175) / 1.8))); set(t191136, NM(235), t191139, SITE(127106)); t191139; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t191141 = get(e_85181, NM(3228), SITE(127107)); set(e_85181, NM(122), t191141, SITE(127108)); t191141; });
(void)({ const Value t191142 = get(e_85181, NM(2198), SITE(127109)); set(e_85181, NM(110), t191142, SITE(127110)); t191142; });
(void)({ const Value t191143 = null; set(e_85181, NM(3228), t191143, SITE(127111)); t191143; });
(void)({ const double t191144 = 0.0; set(e_85181, NM(2198), Value(t191144), SITE(127112)); t191144; });
(void)({ const double t191145 = 0.0; set(e_85181, NM(235), Value(t191145), SITE(127113)); t191145; });
}
}
if (((!truthy(get(e_85181, NM(101), SITE(127114))) && less(get(e_85181, NM(112), SITE(127115)), Value(0.004), 0)) || less(get(e_85181, NM(221), SITE(127116)), Value(1.02), 1))) {
(void)({ const Value t191146 = F6_85176; ({ const Value t191147[] = {id_85180}; invoke(t191146, NM(496), SITE(127117), t191147, uint32_t(1)); }); });
}
}
}
return undefined;
}
// lid 114777
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85664 = c[0]; 
(void)({ const Value t192365[] = {P14_85664, ({ const Value t192366[] = {G.PICK_3678}; call(G.shell2_3633, undefined, t192366, uint32_t(1)); }), Value(function(w14385, "", 0, {P14_85664}, 2))}; call(G.inside9_3635, undefined, t192365, uint32_t(3)); });
(void)({ const Value t192367 = P14_85664; ({ const Value t192368[] = {({ const Value t192369[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3628, undefined, t192369, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t192367, NM(236), SITE(127713), t192368, uint32_t(4)); }); });
return undefined;
}
// function 114778
Value w14385(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85664 = c.fn->held_()[0];   
return ({ const Value t192370 = P14_85664; ({ const Value t192371[] = {({ const Value t192372[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3628, undefined, t192372, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t192370, NM(181), SITE(127714), t192371, uint32_t(3)); }); });
}
// nose 114959
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85691 = c[0]; 
Value roof4_85692 = ({ const Value t192598[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t192598, uint32_t(7)); });
(void)({ const Value t192599 = P14_85691; ({ const Value t192600[] = {roof4_85692, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t192599, NM(236), SITE(127775), t192600, uint32_t(4)); }); });
(void)({ const Value t192601[] = {P14_85691, ({ const Value t192602[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t192602, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_3671, undefined, t192601, uint32_t(5)); });
Value c2_85693 = ({ const Value t192603[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3627, undefined, t192603, uint32_t(8)); });
(void)({ const Value t192604 = P14_85691; ({ const Value t192605[] = {TX(8898), Value(1.4), TX(1424), Value(0.35)}; invoke(t192604, NM(1805), SITE(127776), t192605, uint32_t(4)); }); });
(void)({ const Value t192606 = P14_85691; ({ const Value t192607[] = {c2_85693, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.3), G.SH_3636, Value(0.0)})})}; invoke(t192606, NM(236), SITE(127777), t192607, uint32_t(4)); }); });
(void)({ Value t192608 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4585(P14_85691, t192608, TX(12), made(SHAPE(2053), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t192609 = P14_85691; ({ const Value t192610[] = {({ const Value t192611[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t192611, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192609, NM(236), SITE(127778), t192610, uint32_t(4)); }); });
(void)({ const Value t192612[] = {P14_85691, TX(8899), TX(8900)}; call(G.line5_3651, undefined, t192612, uint32_t(3)); });
(void)({ const Value t192613[] = {P14_85691, Value(90.0)}; call(G.vanface_3681, undefined, t192613, uint32_t(2)); });
(void)({ const Value t192614[] = {P14_85691, ({ const Value t192615[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192615, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3653, undefined, t192614, uint32_t(4)); });
(void)({ const Value t192616[] = {P14_85691, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2549), Value(0.7), Value(1.2)}; call(G.slats_3652, undefined, t192616, uint32_t(9)); });
(void)({ const Value t192617[] = {P14_85691, Value(38.0), Value(70.0), TX(2510), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6676, undefined, t192617, uint32_t(7)); });
(void)({ const Value t192618[] = {P14_85691, Value(56.0), TX(1830)}; call(G.plate4_6677, undefined, t192618, uint32_t(3)); });
return undefined;
}
// first 115158
Value w14410(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85731 = c[0]; Value back5_85732 = c[1]; 
if (truthy(back5_85732)) {
(void)({ const Value t192840[] = {P14_85731, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2510), Value(true)}; call(G.ears2_3644, undefined, t192840, uint32_t(7)); });
}
double y_85733 = 211.0;
(void)({ const Value t192841 = P14_85731; ({ const Value t192842[] = {({ const Value t192843[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3628, undefined, t192843, uint32_t(5)); }), TX(2510)}; invoke(t192841, NM(181), SITE(127837), t192842, uint32_t(2)); }); });
(void)({ const Value t192844 = P14_85731; ({ const Value t192845[] = {({ const Value t192846[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3628, undefined, t192846, uint32_t(4)); }), TX(2510)}; invoke(t192844, NM(96), SITE(127838), t192845, uint32_t(2)); }); });
Value t_85734 = ({ const Value t192847[] = {Value(y_85733), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t192847, uint32_t(7)); });
(void)({ const Value t192848 = P14_85731; ({ const Value t192849[] = {t_85734, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t192848, NM(181), SITE(127839), t192849, uint32_t(2)); }); });
(void)({ const Value t192850 = P14_85731; ({ const Value t192851[] = {t_85734, Value(y_85733), Value(248.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192850, NM(236), SITE(127840), t192851, uint32_t(4)); }); });
(void)({ const Value t192852 = P14_85731; ({ const Value t192853[] = {glue({TX(8910)}), Value(1.0), TX(1424), Value(0.5)}; invoke(t192852, NM(183), SITE(127841), t192853, uint32_t(4)); }); });
for (Walk t192854(listed({Value(36.0)})); t192854.next();) { Value x_85736 = t192854.now();
(void)({ const Value t192855 = P14_85731; ({ const Value t192856[] = {glue({TX(1643), x_85736, TX(1), Value(y_85733), TX(2502), x_85736, TX(8911)}), Value(1.8), TX(2510), Value(1.0)}; invoke(t192855, NM(1805), SITE(127842), t192856, uint32_t(4)); }); });
}
double sd_85735 = (truthy(back5_85732) ? 1.0 : (-1.0));
(void)({ const Value t192857 = P14_85731; ({ const Value t192858[] = {({ const Value t192859[] = {Value((82.0 * sd_85735)), Value(208.0), Value(6.4)}; call(G.ov_3629, undefined, t192859, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t192857, NM(181), SITE(127843), t192858, uint32_t(2)); }); });
(void)({ const Value t192860 = P14_85731; ({ const Value t192861[] = {({ const Value t192862[] = {Value((82.0 * sd_85735)), Value(208.0), Value(6.4)}; call(G.ov_3629, undefined, t192862, uint32_t(3)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t192860, NM(183), SITE(127844), t192861, uint32_t(4)); }); });
return undefined;
}
// first 115816
Value w14463(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85836 = c[0]; 
(void)({ const Value t193668 = P14_85836; ({ const Value t193669[] = {({ const Value t193670[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3630, undefined, t193670, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193668, NM(181), SITE(128069), t193669, uint32_t(2)); }); });
(void)({ const Value t193671 = P14_85836; ({ const Value t193672[] = {({ const Value t193673[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3630, undefined, t193673, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193671, NM(236), SITE(128070), t193672, uint32_t(4)); }); });
for (Walk t193674(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t193674.next();) { Value x_85837 = t193674.now();
{
(void)({ const Value t193675 = P14_85836; ({ const Value t193676[] = {({ const Value t193677[] = {Value((num(x_85837) - 11.0)), Value(301.0), add(x_85837, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3628, undefined, t193677, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t193675, NM(181), SITE(128071), t193676, uint32_t(2)); }); });
(void)({ const Value t193678 = P14_85836; ({ const Value t193679[] = {({ const Value t193680[] = {Value((num(x_85837) - 11.0)), Value(301.0), add(x_85837, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3628, undefined, t193680, uint32_t(5)); }), Value(0.8), TX(2562), Value(0.8)}; invoke(t193678, NM(183), SITE(128072), t193679, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 116751
Value w14531(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85992 = c[0]; 
(void)({ const Value t194499 = P14_85992; ({ const Value t194500[] = {({ const Value t194501[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3628, undefined, t194501, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194499, NM(181), SITE(128310), t194500, uint32_t(3)); }); });
(void)f4601(P14_85992, made(SHAPE(2066), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2532)}), Value(function(w14532, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t194502[] = {P14_85992, Value(53.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6677, undefined, t194502, uint32_t(5)); });
(void)({ const Value t194503[] = {P14_85992, Value(86.0), Value(278.0), TX(1426)}; call(G.tops_3707, undefined, t194503, uint32_t(4)); });
return undefined;
}
// crowd2 117879
Value w14612(const Call& c) { (void)c;     Value P14_86224 = c[0]; Value l_86225 = c[1]; Value t195888 = c[2]; if (t195888.undef()) t195888 = Value(0.9); Value s2_86226 = t195888; 
return ({ const Value t195889 = l_86225; ({ const Value t195890[] = {Value(function(w14613, "", 1, {P14_86224, s2_86226}, 2))}; invoke(t195889, NM(21), SITE(128773), t195890, uint32_t(1)); }); });
}
// face 118433
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86335 = c[0]; 
(void)({ const Value t196498 = P14_86335; ({ const Value t196499[] = {({ const Value t196500[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3628, undefined, t196500, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196498, NM(181), SITE(128969), t196499, uint32_t(3)); }); });
return undefined;
}
// dash 119089
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86480 = c[0]; 
(void)({ const Value t197328 = P14_86480; ({ const Value t197329[] = {({ const Value t197330[] = {TX(9234)}; call(G.s_3757, undefined, t197330, uint32_t(1)); }), TX(2510)}; invoke(t197328, NM(181), SITE(129228), t197329, uint32_t(2)); }); });
(void)({ const Value t197331 = P14_86480; ({ const Value t197332[] = {({ const Value t197333[] = {TX(9235)}; call(G.s_3757, undefined, t197333, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t197331, NM(236), SITE(129229), t197332, uint32_t(4)); }); });
(void)({ const Value t197334 = P14_86480; ({ const Value t197335[] = {({ const Value t197336[] = {TX(9236)}; call(G.s_3757, undefined, t197336, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t197334, NM(181), SITE(129230), t197335, uint32_t(2)); }); });
(void)({ const Value t197337 = P14_86480; ({ const Value t197338[] = {({ const Value t197339[] = {TX(9236)}; call(G.s_3757, undefined, t197339, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t197337, NM(236), SITE(129231), t197338, uint32_t(4)); }); });
(void)({ const Value t197340 = P14_86480; ({ const Value t197341[] = {({ const Value t197342[] = {TX(9237)}; call(G.s_3757, undefined, t197342, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t197340, NM(183), SITE(129232), t197341, uint32_t(4)); }); });
(void)({ const Value t197343 = P14_86480; ({ const Value t197344[] = {({ const Value t197345[] = {TX(9238)}; call(G.s_3757, undefined, t197345, uint32_t(1)); }), TX(2549)}; invoke(t197343, NM(181), SITE(129233), t197344, uint32_t(2)); }); });
for (Walk t197346(listed({Value(28.6), Value(51.8)})); t197346.next();) { Value a2_86482 = t197346.now();
{
(void)({ const Value t197347 = P14_86480; ({ const Value t197348[] = {({ const Value t197349[] = {glue({a2_86482, TX(9239), add(a2_86482, Value(21.8)), TX(9239), add(a2_86482, Value(21.2)), TX(9240), add(a2_86482, Value(1.0)), TX(9241)})}; call(G.s_3757, undefined, t197349, uint32_t(1)); }), TX(1424)}; invoke(t197347, NM(181), SITE(129234), t197348, uint32_t(2)); }); });
{ double y_86483 = (-34.2);
for (; (y_86483 > (-41.0)); (void)(y_86483 = (y_86483 - 2.0))) {
(void)({ const Value t197351 = P14_86480; ({ const Value t197352[] = {glue({TX(1643), add(a2_86482, Value(0.8)), TX(1), Value(y_86483), TX(2502), add(a2_86482, Value(21.0)), TX(1), Value(y_86483)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t197351, NM(183), SITE(129235), t197352, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t197353 = P14_86480; ({ const Value t197354[] = {({ const Value t197355[] = {TX(9242)}; call(G.s_3757, undefined, t197355, uint32_t(1)); }), TX(1424)}; invoke(t197353, NM(181), SITE(129236), t197354, uint32_t(2)); }); });
(void)({ const Value t197356 = P14_86480; ({ const Value t197357[] = {({ const Value t197358[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_3761, undefined, t197358, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t197356, NM(181), SITE(129237), t197357, uint32_t(2)); }); });
(void)({ const Value t197359 = P14_86480; ({ const Value t197360[] = {({ const Value t197361[] = {TX(9243)}; call(G.s_3757, undefined, t197361, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t197359, NM(181), SITE(129238), t197360, uint32_t(2)); }); });
(void)({ const Value t197362 = P14_86480; ({ const Value t197363[] = {({ const Value t197364[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3760, undefined, t197364, uint32_t(3)); }), TX(2549)}; invoke(t197362, NM(181), SITE(129239), t197363, uint32_t(2)); }); });
(void)({ const Value t197365 = P14_86480; ({ const Value t197366[] = {({ const Value t197367[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3760, undefined, t197367, uint32_t(3)); }), TX(1424)}; invoke(t197365, NM(181), SITE(129240), t197366, uint32_t(2)); }); });
for (Walk t197368(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t197368.next();) { Value y_86484 = t197368.now();
(void)({ const Value t197369 = P14_86480; ({ const Value t197370[] = {glue({TX(1643), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_86484, Value(34.0))), 2.0))))), TX(1), y_86484, TX(9244), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_86484, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t197369, NM(183), SITE(129241), t197370, uint32_t(4)); }); });
}
Value F6_86481 = ({ const Value t197371[] = {TX(9245)}; call(G.m_3758, undefined, t197371, uint32_t(1)); });
(void)({ const Value t197372 = P14_86480; ({ const Value t197373[] = {F6_86481, TX(2510)}; invoke(t197372, NM(181), SITE(129242), t197373, uint32_t(2)); }); });
(void)({ const Value t197374 = P14_86480; ({ const Value t197375[] = {F6_86481, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t197374, NM(236), SITE(129243), t197375, uint32_t(4)); }); });
(void)({ const Value t197376 = P14_86480; ({ const Value t197377[] = {F6_86481, Value(0.4), TX(1424), Value(0.6)}; invoke(t197376, NM(183), SITE(129244), t197377, uint32_t(4)); }); });
(void)({ const Value t197378 = P14_86480; ({ const Value t197379[] = {({ const Value t197380[] = {TX(9246)}; call(G.s_3757, undefined, t197380, uint32_t(1)); }), TX(1424)}; invoke(t197378, NM(96), SITE(129245), t197379, uint32_t(2)); }); });
(void)({ const Value t197381 = P14_86480; ({ const Value t197382[] = {({ const Value t197383[] = {TX(9247)}; call(G.s_3757, undefined, t197383, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t197381, NM(181), SITE(129246), t197382, uint32_t(2)); }); });
(void)({ const Value t197384 = P14_86480; ({ const Value t197385[] = {({ const Value t197386[] = {TX(9248)}; call(G.s_3757, undefined, t197386, uint32_t(1)); }), TX(1424)}; invoke(t197384, NM(181), SITE(129247), t197385, uint32_t(2)); }); });
(void)({ const Value t197387 = P14_86480; ({ const Value t197388[] = {({ const Value t197389[] = {TX(9249)}; call(G.s_3757, undefined, t197389, uint32_t(1)); }), TX(1424)}; invoke(t197387, NM(181), SITE(129248), t197388, uint32_t(2)); }); });
(void)({ const Value t197390 = P14_86480; ({ const Value t197391[] = {({ const Value t197392[] = {TX(9250)}; call(G.s_3757, undefined, t197392, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t197390, NM(181), SITE(129249), t197391, uint32_t(2)); }); });
return undefined;
}
// bonnet 121856
Value w14831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87266 = c[0]; 
Value b_87267 = ({ const Value t203027[] = {TX(10316)}; call(G.shut_3784, undefined, t203027, uint32_t(1)); });
(void)({ const Value t203028 = P14_87266; ({ const Value t203029[] = {b_87267, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203028, NM(236), SITE(131187), t203029, uint32_t(4)); }); });
(void)({ const Value t203030 = P14_87266; ({ const Value t203031[] = {({ const Value t203032[] = {TX(10317)}; call(G.run4_3785, undefined, t203032, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203030, NM(183), SITE(131188), t203031, uint32_t(4)); }); });
(void)({ const Value t203033 = P14_87266; ({ const Value t203034[] = {({ const Value t203035[] = {TX(10318)}; call(G.run4_3785, undefined, t203035, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203033, NM(183), SITE(131189), t203034, uint32_t(4)); }); });
(void)({ const Value t203036 = P14_87266; ({ const Value t203037[] = {({ const Value t203038[] = {TX(10319)}; call(G.run4_3785, undefined, t203038, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203036, NM(183), SITE(131190), t203037, uint32_t(4)); }); });
(void)({ const Value t203039 = P14_87266; ({ const Value t203040[] = {({ const Value t203041[] = {TX(10320)}; call(G.shut_3784, undefined, t203041, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t203039, NM(236), SITE(131191), t203040, uint32_t(4)); }); });
return undefined;
}
// dash 127290
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88551 = c[0]; 
(void)({ const Value t212730 = P14_88551; ({ const Value t212731[] = {TX(12278), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t212730, NM(181), SITE(134801), t212731, uint32_t(2)); }); });
(void)({ const Value t212732 = P14_88551; ({ const Value t212733[] = {TX(12279), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t212732, NM(236), SITE(134802), t212733, uint32_t(4)); }); });
(void)({ const Value t212734 = P14_88551; ({ const Value t212735[] = {TX(12280), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t212734, NM(236), SITE(134803), t212735, uint32_t(4)); }); });
Value H6_88552 = TX(12281);
(void)({ const Value t212736 = P14_88551; ({ const Value t212737[] = {H6_88552, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t212736, NM(181), SITE(134804), t212737, uint32_t(2)); }); });
(void)({ const Value t212738 = P14_88551; ({ const Value t212739[] = {TX(12282), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t212738, NM(236), SITE(134805), t212739, uint32_t(4)); }); });
(void)({ const Value t212740 = P14_88551; ({ const Value t212741[] = {TX(12283), Value(0.35), TX(1424), Value(0.9)}; invoke(t212740, NM(183), SITE(134806), t212741, uint32_t(4)); }); });
(void)({ const Value t212742 = P14_88551; ({ const Value t212743[] = {TX(12284), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212742, NM(181), SITE(134807), t212743, uint32_t(2)); }); });
for (Walk t212744(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t212744.next();) { const Value t212745 = listOf(t212744.now()); Value x_88555 = element(t212745, 0.0); Value w_88556 = element(t212745, 1.0);
{
(void)({ const Value t212746 = P14_88551; ({ const Value t212747[] = {({ const Value t212748[] = {x_88555, Value((-28.0)), add(w_88556, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3906, undefined, t212748, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t212746, NM(181), SITE(134808), t212747, uint32_t(2)); }); });
(void)({ const Value t212749 = P14_88551; ({ const Value t212750[] = {({ const Value t212751[] = {x_88555, Value((-28.0)), w_88556, Value(13.4), Value(2.6)}; call(G.oct_3906, undefined, t212751, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212749, NM(181), SITE(134809), t212750, uint32_t(2)); }); });
(void)({ const Value t212752 = P14_88551; ({ const Value t212753[] = {({ const Value t212754[] = {x_88555, Value((-28.0)), w_88556, Value(13.4), Value(2.6)}; call(G.oct_3906, undefined, t212754, uint32_t(5)); }), Value(0.25), TX(1424), Value(1.0)}; invoke(t212752, NM(183), SITE(134810), t212753, uint32_t(4)); }); });
}
}
(void)({ const Value t212755 = P14_88551; ({ const Value t212756[] = {({ const Value t212757[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t212757, uint32_t(5)); }), TX(1424)}; invoke(t212755, NM(181), SITE(134811), t212756, uint32_t(2)); }); });
(void)({ const Value t212758 = P14_88551; ({ const Value t212759[] = {({ const Value t212760[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t212760, uint32_t(5)); }), TX(1424)}; invoke(t212758, NM(181), SITE(134812), t212759, uint32_t(2)); }); });
for (Walk t212761(listed({Value((-26.0)), Value((-30.6))})); t212761.next();) { Value y_88557 = t212761.now();
{
(void)({ const Value t212762 = P14_88551; ({ const Value t212763[] = {({ const Value t212764[] = {Value((-27.0)), y_88557, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t212764, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t212762, NM(183), SITE(134813), t212763, uint32_t(4)); }); });
(void)({ const Value t212765 = P14_88551; ({ const Value t212766[] = {({ const Value t212767[] = {Value((-27.0)), y_88557, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_3836, undefined, t212767, uint32_t(5)); }), Value((num(y_88557) - 1.2)), add(y_88557, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t212765, NM(236), SITE(134814), t212766, uint32_t(4)); }); });
}
}
(void)({ const Value t212768 = P14_88551; ({ const Value t212769[] = {TX(12285), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t212768, NM(181), SITE(134815), t212769, uint32_t(2)); }); });
(void)({ const Value t212770 = P14_88551; ({ const Value t212771[] = {TX(12286), Value(0.25), TX(2532), Value(0.6)}; invoke(t212770, NM(183), SITE(134816), t212771, uint32_t(4)); }); });
Value O2_88553 = TX(12287);
(void)({ const Value t212772 = P14_88551; ({ const Value t212773[] = {O2_88553, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212772, NM(181), SITE(134817), t212773, uint32_t(2)); }); });
(void)({ const Value t212774 = P14_88551; ({ const Value t212775[] = {O2_88553, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t212774, NM(183), SITE(134818), t212775, uint32_t(4)); }); });
(void)({ const Value t212776[] = {P14_88551, G.ALFA_3905}; call(G.dark4_3898, undefined, t212776, uint32_t(2)); });
(void)({ const Value t212777 = P14_88551; ({ const Value t212778[] = {({ const Value t212779[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3835, undefined, t212779, uint32_t(3)); }), TX(1424)}; invoke(t212777, NM(181), SITE(134819), t212778, uint32_t(2)); }); });
{ double i_88558 = 0.0;
for (; (i_88558 < 7.0); (i_88558 = (i_88558 + 1.0))) {
{
double x_88559 = (27.2 + (i_88558 * 2.7)); bool g_88560 = (i_88558 < 3.0);
(void)({ const Value t212781 = P14_88551; ({ const Value t212782[] = {({ const Value t212783[] = {Value(x_88559), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3836, undefined, t212783, uint32_t(5)); }), (g_88560 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t212781, NM(181), SITE(134820), t212782, uint32_t(2)); }); });
if (g_88560) {
{
(void)({ const Value t212784 = P14_88551; ({ const Value t212785[] = {({ const Value t212786[] = {Value(x_88559), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_3836, undefined, t212786, uint32_t(5)); }), (truthy(i_88558) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t212784, NM(181), SITE(134821), t212785, uint32_t(2)); }); });
(void)({ const Value t212787 = P14_88551; ({ const Value t212788[] = {({ const Value t212789[] = {Value(x_88559), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_3836, undefined, t212789, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212787, NM(236), SITE(134822), t212788, uint32_t(4)); }); });
}
} else {
(void)({ const Value t212790 = P14_88551; ({ const Value t212791[] = {({ const Value t212792[] = {Value(x_88559), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3836, undefined, t212792, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t212790, NM(183), SITE(134823), t212791, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t212793 = P14_88551; ({ const Value t212794[] = {TX(12288), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t212793, NM(181), SITE(134824), t212794, uint32_t(2)); }); });
for (Walk t212795(listed({Value(29.0), Value(41.4)})); t212795.next();) { Value x_88561 = t212795.now();
(void)({ const Value t212796[] = {P14_88551, x_88561, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3862, undefined, t212796, uint32_t(6)); });
}
(void)({ const Value t212797 = P14_88551; ({ const Value t212798[] = {({ const Value t212799[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3836, undefined, t212799, uint32_t(5)); }), TX(1424)}; invoke(t212797, NM(181), SITE(134825), t212798, uint32_t(2)); }); });
(void)({ const Value t212800 = P14_88551; ({ const Value t212801[] = {({ const Value t212802[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3836, undefined, t212802, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t212800, NM(183), SITE(134826), t212801, uint32_t(4)); }); });
(void)({ const Value t212803 = P14_88551; ({ const Value t212804[] = {TX(12289), TX(1424), Value(0.18)}; invoke(t212803, NM(181), SITE(134827), t212804, uint32_t(3)); }); });
for (Walk t212805(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t212805.next();) { const Value t212806 = listOf(t212805.now()); Value x_88562 = element(t212806, 0.0); Value y_88563 = element(t212806, 1.0); Value r_88564 = element(t212806, 2.0);
{
(void)({ const Value t212807 = P14_88551; ({ const Value t212808[] = {({ const Value t212809[] = {x_88562, y_88563, add(r_88564, Value(0.7))}; call(G.ell_3835, undefined, t212809, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t212807, NM(181), SITE(134828), t212808, uint32_t(2)); }); });
(void)({ const Value t212810 = P14_88551; ({ const Value t212811[] = {({ const Value t212812[] = {x_88562, y_88563, r_88564}; call(G.ell_3835, undefined, t212812, uint32_t(3)); }), TX(1424)}; invoke(t212810, NM(181), SITE(134829), t212811, uint32_t(2)); }); });
{ double k_88565 = (-2.0);
for (; (k_88565 < 3.0); (k_88565 = (k_88565 + 1.0))) {
(void)({ const Value t212814 = P14_88551; ({ const Value t212815[] = {glue({TX(1643), Value((num(x_88562) - std::sqrt(({ double t212817 = (num(r_88564) * num(r_88564)); (t212817 - (({ double t212816 = k_88565; (t212816 * k_88565); }) * 1.8)); })))), TX(1), add(y_88563, Value((k_88565 * 1.34))), TX(2502), add(x_88562, Value(std::sqrt(({ double t212819 = (num(r_88564) * num(r_88564)); (t212819 - (({ double t212818 = k_88565; (t212818 * k_88565); }) * 1.8)); })))), TX(1), add(y_88563, Value((k_88565 * 1.34)))}), Value(0.4), TX(2532), Value(0.7)}; invoke(t212814, NM(183), SITE(134830), t212815, uint32_t(4)); }); });
} }
(void)({ const Value t212820 = P14_88551; ({ const Value t212821[] = {({ const Value t212822[] = {x_88562, y_88563, Value(1.0)}; call(G.ell_3835, undefined, t212822, uint32_t(3)); }), TX(2532)}; invoke(t212820, NM(181), SITE(134831), t212821, uint32_t(2)); }); });
}
}
Value G16_88554 = TX(12290);
(void)({ const Value t212823 = P14_88551; ({ const Value t212824[] = {G16_88554, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t212823, NM(236), SITE(134832), t212824, uint32_t(4)); }); });
(void)({ const Value t212825 = P14_88551; ({ const Value t212826[] = {G16_88554, Value(0.4), TX(1424), Value(0.8)}; invoke(t212825, NM(183), SITE(134833), t212826, uint32_t(4)); }); });
(void)({ const Value t212827 = P14_88551; ({ const Value t212828[] = {({ const Value t212829[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_3836, undefined, t212829, uint32_t(5)); }), TX(1424)}; invoke(t212827, NM(181), SITE(134834), t212828, uint32_t(2)); }); });
(void)({ const Value t212830[] = {P14_88551, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3841, undefined, t212830, uint32_t(5)); });
return undefined;
}
// draw 130851
Value w15239(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89679 = c[0]; Value L3_89680 = c[1]; Value X_89681 = c[2]; 
const Value t219335 = listOf(({ const Value t219334[] = {P14_89679, L3_89680, X_89681, made(SHAPE(2086), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3956, undefined, t219334, uint32_t(4)); })); Value x_89682 = element(t219335, 0.0); Value y_89683 = element(t219335, 1.0);
(void)({ const Value t219336[] = {P14_89679, ({ const Value t219337[] = {Value((num(x_89682) * 0.52)), Value(0.0), Value((num(x_89682) * 0.42)), Value((num(y_89683) - 3.0)), Value(4.0)}; call(G.between4_3967, undefined, t219337, uint32_t(5)); }), Value(0.0), y_89683, Value(0.1)}; call(G.raise_3959, undefined, t219336, uint32_t(5)); });
(void)({ const Value t219338[] = {P14_89679, ({ const Value t219339[] = {Value((num(x_89682) * 0.52)), Value(0.0), Value((num(x_89682) * 0.42)), Value((num(y_89683) - 3.0)), Value(4.0)}; call(G.two5_3965, undefined, t219339, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3958, undefined, t219338, uint32_t(4)); });
Value q2_89684 = ({ const Value t219340[] = {Value((num(L3_89680) - 40.0))}; call(X_89681, undefined, t219340, uint32_t(1)); });
(void)({ const Value t219341[] = {P14_89679, Value((num(({ const Value t219342[] = {Value(4.0)}; call(X_89681, undefined, t219342, uint32_t(1)); })) * 0.84)), Value((num(q2_89684) * 0.78)), Value(0.0), add(L3_89680, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219341, uint32_t(8)); });
(void)({ const Value t219343[] = {P14_89679, Value((num(q2_89684) * 0.5)), Value((num(q2_89684) * 0.84)), Value((num(L3_89680) - 56.0)), Value((num(L3_89680) - 28.0))}; call(G.lid4_3963, undefined, t219343, uint32_t(5)); });
return undefined;
}
// born 131514
Value w15342(const Call& c) { (void)c;      
return ({ const Value t220119[] = {({ const Value t220120[] = {TX(13393), TX(13394)}; construct(global(NM(3257), SITE(137600)), t220120, uint32_t(2)); }), made(SHAPE(2126), {TX(13395)})}; construct(global(NM(3258), SITE(137601)), t220119, uint32_t(2)); });
}
// function 131718
Value w15365(const Call& c) { (void)c;   const Value o_90146 = c.fn->held_()[0];  Value p_90148 = c[0]; 
Value m3_90149 = ({ const Value t220435 = o_90146; ({ const Value t220436[] = {get(p_90148, NM(1733), SITE(137917))}; invoke(t220435, NM(176), SITE(137918), t220436, uint32_t(1)); }); }); Value t_90150 = ({ const Value t220437 = o_90146; ({ const Value t220438[] = {get(p_90148, NM(1321), SITE(137919))}; invoke(t220437, NM(176), SITE(137920), t220438, uint32_t(1)); }); });
(void)({ const Value t220439 = o_90146; ({ const Value t220440[] = {get(p_90148, NM(1733), SITE(137921))}; invoke(t220439, NM(496), SITE(137922), t220440, uint32_t(1)); }); });
(void)({ const Value t220441 = o_90146; ({ const Value t220442[] = {get(p_90148, NM(1321), SITE(137923))}; invoke(t220441, NM(496), SITE(137924), t220442, uint32_t(1)); }); });
return ({ Obj* t220443 = object(3); copyInto(t220443, p_90148); t220443->put(NM(1733), m3_90149); t220443->put(NM(1321), t_90150); Value{t220443}; });
}
// function 132196
Value w15426(const Call& c) { (void)c;     Value i_90439 = c[0]; 
return Value(equal(({ Value t220974; t220974 = ({ const Value t220976 = ({ const Value t220975 = i_90439; if (t220975.none()) goto L220973; get(t220975, NM(235), SITE(138369)); }); if (t220976.none()) goto L220973; get(t220976, NM(56), SITE(138370)); }); L220973: t220974; }), TX(8503)));
}
// function 133582
Value w15538(const Call& c) { (void)c;   const double X_91283 = num(c.fn->held_()[0]);  Value t_91284 = c[0]; 
return Value(((X_91283 > (num(get(t_91284, NM(95), SITE(140233))) - 8.0)) && less(Value(X_91283), add(get(t_91284, NM(96), SITE(140234)), Value(8.0)), 0)));
}
// function 134320
Value w15596(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_91524 = c.fn->held_()[0]; const Value L3_91525 = c.fn->held_()[1];   
return ({ const Value t224274 = get(self, NM(979), SITE(141245)); ({ const Value t224275[] = {self, K_91524, L3_91525}; invoke(t224274, NM(980), SITE(141246), t224275, uint32_t(3)); }); });
}
// list3 134877
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91945 = c[0]; 
Value v_91946 = ({ const Value t225069 = G.kept13_4124; ({ const Value t225070[] = {s2_91945}; invoke(t225069, NM(176), SITE(141950), t225070, uint32_t(1)); }); });
if (!truthy(v_91946)) {
(void)({ const Value t225071 = G.kept13_4124; ({ const Value t225072[] = {s2_91945, (v_91946 = ({ const Value t225076 = ({ const Value t225074 = ({ const Value t225073 = s2_91945; invoke(t225073, NM(1056), SITE(141951), nullptr, uint32_t(0)); }); ({ const Value t225075[] = {regex(TX(1388), "")}; invoke(t225074, NM(20), SITE(141952), t225075, uint32_t(1)); }); }); ({ const Value t225077[] = {Value(function(w15655, "", 1, {}, 2))}; invoke(t225076, NM(16), SITE(141953), t225077, uint32_t(1)); }); }))}; invoke(t225071, NM(179), SITE(141954), t225072, uint32_t(2)); }); });
}
return v_91946;
}
// function 135809
Value w15745(const Call& c) { (void)c;   const Value x_92328 = c.fn->held_()[0]; const double m3_92322 = num(c.fn->held_()[1]); const Value y_92329 = c.fn->held_()[2];  const Value t226408 = listOf(c[0]); Value a2_92330 = element(t226408, 0.0); Value b_92331 = element(t226408, 1.0); 
return listed({add(add(add(x_92328, Value(1.2)), Value(m3_92322)), a2_92330), add(y_92329, b_92331)});
}
// speaker3 135879
Value w15753(const Call& c) { (void)c;     Value D9_92355 = c[0]; Value b_92356 = c[1]; Value h4_92357 = c[2]; Value r_92358 = c[3]; Value t226514 = c[4]; if (t226514.undef()) t226514 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92359 = t226514; 
(void)({ const Value t226515 = D9_92355; ({ const Value t226516[] = {({ const Value t226517 = D9_92355; ({ const Value t226518[] = {b_92356, h4_92357, r_92358}; invoke(t226517, NM(15), SITE(142671), t226518, uint32_t(3)); }); }), col_92359}; invoke(t226515, NM(181), SITE(142672), t226516, uint32_t(2)); }); });
(void)({ const Value t226519 = D9_92355; ({ const Value t226520[] = {({ const Value t226521 = D9_92355; ({ const Value t226522[] = {b_92356, h4_92357, r_92358}; invoke(t226521, NM(15), SITE(142673), t226522, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t226519, NM(47), SITE(142674), t226520, uint32_t(4)); }); });
(void)({ const Value t226523 = D9_92355; ({ const Value t226524[] = {({ const Value t226525 = D9_92355; ({ const Value t226526[] = {b_92356, h4_92357, Value((num(r_92358) * 0.72))}; invoke(t226525, NM(15), SITE(142675), t226526, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226523, NM(47), SITE(142676), t226524, uint32_t(4)); }); });
return undefined;
}
// function 136014
Value w15762(const Call& c) { (void)c;     const Value t226689 = listOf(c[0]); Value u_92387 = element(t226689, 0.0); Value v_92388 = element(t226689, 1.0); 
return listed({u_92387, Value((num(v_92388) - 0.9))});
}
// door 136147
Value w15769(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92407 = c[0]; 
(void)({ const Value t226828 = D9_92407; ({ const Value t226829[] = {TX(13636), Value(0.8), TX(1423), Value(0.9)}; invoke(t226828, NM(183), SITE(142818), t226829, uint32_t(4)); }); });
(void)({ const Value t226830 = D9_92407; ({ const Value t226831[] = {TX(13637), Value(0.3), TX(1424), Value(0.7)}; invoke(t226830, NM(183), SITE(142819), t226831, uint32_t(4)); }); });
(void)({ const Value t226832 = D9_92407; ({ const Value t226833[] = {({ const Value t226834 = D9_92407; ({ const Value t226835[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t226834, NM(15), SITE(142820), t226835, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226832, NM(181), SITE(142821), t226833, uint32_t(4)); }); });
(void)({ const Value t226836 = D9_92407; ({ const Value t226837[] = {TX(13638), Value(1.6), TX(1423), Value(1.0), Value(3.0)}; invoke(t226836, NM(183), SITE(142822), t226837, uint32_t(5)); }); });
(void)({ const Value t226838 = D9_92407; ({ const Value t226839[] = {TX(13639), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226838, NM(183), SITE(142823), t226839, uint32_t(5)); }); });
(void)({ const Value t226840[] = {D9_92407, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1423)}; call(G.crank4_4144, undefined, t226840, uint32_t(6)); });
(void)({ const Value t226841 = D9_92407; ({ const Value t226842[] = {TX(13640), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t226841, NM(181), SITE(142824), t226842, uint32_t(4)); }); });
(void)({ const Value t226843 = D9_92407; ({ const Value t226844[] = {TX(13641), Value(0.7), TX(1423), Value(0.8), Value(5.0)}; invoke(t226843, NM(183), SITE(142825), t226844, uint32_t(5)); }); });
{ double i_92408 = 0.0;
for (; (i_92408 < 5.0); (i_92408 = (i_92408 + 1.0))) {
(void)({ const Value t226846 = D9_92407; ({ const Value t226847[] = {listed({listed({Value(5.0), Value((31.0 + (i_92408 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_92408 * 2.0)))})}), Value(0.35), TX(1424), Value(0.45)}; invoke(t226846, NM(183), SITE(142826), t226847, uint32_t(4)); }); });
} }
(void)({ const Value t226848 = D9_92407; ({ const Value t226849[] = {TX(13642), Value(0.5), TX(2549), Value(0.6)}; invoke(t226848, NM(183), SITE(142827), t226849, uint32_t(4)); }); });
return undefined;
}
// function 136865
Value w15831(const Call& c) { (void)c;   Box* q2_92627 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box10_92626 = c.fn->held_()[1]; const Value C5_92629 = c.fn->held_()[2]; const double mid5_92631 = num(c.fn->held_()[3]);  Value c2_92671 = c[0]; 
return Value(((equal(get(c2_92671, NM(135), SITE(143699)), TX(6354)) && ({ Value t227969 = ({ Value t227968 = get(q2_92627->v, NM(607), SITE(143700)); add(t227968, Value(({ double t227967 = ({ Value t227966 = get(c2_92671, NM(126), SITE(143701)); (num(t227966) - num(get(c2_92671, NM(8), SITE(143702)))); }); (t227967 * num(get(q2_92627->v, NM(135), SITE(143703)))); }))); }); less(t227969, Value((num(get(box10_92626, NM(182), SITE(143704))) - 124.0)), 1); })) && (equal(get(C5_92629, NM(84), SITE(143713)), TX(9)) ? ({ double t227972 = (mid5_92631 + ({ double t227971 = ({ Value t227970 = get(c2_92671, NM(7), SITE(143705)); (num(t227970) - num(get(c2_92671, NM(126), SITE(143706)))); }); (t227971 * num(get(q2_92627->v, NM(135), SITE(143707)))); })); (t227972 < (num(get(box10_92626, NM(4), SITE(143708))) * 0.44)); }) : ({ double t227975 = (mid5_92631 + ({ Value t227974 = ({ Value t227973 = get(c2_92671, NM(7), SITE(143709)); add(t227973, get(c2_92671, NM(126), SITE(143710))); }); (num(t227974) * num(get(q2_92627->v, NM(135), SITE(143711)))); })); (t227975 > (num(get(box10_92626, NM(4), SITE(143712))) * 0.56)); }))));
}
// function 136959
Value w15837(const Call& c) { (void)c;   const Value box10_92626 = c.fn->held_()[0]; const double mid5_92631 = num(c.fn->held_()[1]); Box* q2_92627 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t227991 = listOf(c[0]); Value a2_92688 = element(t227991, 0.0); Value b_92689 = element(t227991, 1.0); Value top2_92690 = element(t227991, 3.0); 
return listed({({ Value t227992 = add(get(box10_92626, NM(7), SITE(143733)), Value(mid5_92631)); add(t227992, Value((num(a2_92688) * num(get(q2_92627->v, NM(135), SITE(143734)))))); }), ({ Value t227993 = add(get(box10_92626, NM(7), SITE(143735)), Value(mid5_92631)); add(t227993, Value((num(b_92689) * num(get(q2_92627->v, NM(135), SITE(143736)))))); }), Value(({ Value t227995 = ({ Value t227994 = get(box10_92626, NM(8), SITE(143737)); add(t227994, get(q2_92627->v, NM(607), SITE(143738))); }); (num(t227995) - (num(top2_92690) * num(get(q2_92627->v, NM(135), SITE(143739))))); }))});
}
// step 137414
Value w15872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92818 = c[0]; Value dt_92819 = c[1]; Value wind_92820 = c[2]; 
bool on13_92821 = less(get(t_92818, NM(2322), SITE(143882)), Value(0.0), 1); double want_92822 = (on13_92821 ? ({ double t228221 = (0.75 * num(({ const Value t228219[] = {Value(((num(get(t_92818, NM(3404), SITE(143883))) - 430.0) / 420.0))}; call(G.clamp17_4192, undefined, t228219, uint32_t(1)); }))); (t228221 + (0.25 * num(({ const Value t228220[] = {Value(((num(get(t_92818, NM(2515), SITE(143884))) - 70.0) / 40.0))}; call(G.clamp17_4192, undefined, t228220, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t228222 = self; const Value t228224 = get(t228222, NM(1275), SITE(143885)); const Value t228225 = add(t228224, Value(({ double t228226 = (want_92822 - num(get(self, NM(1275), SITE(143886)))); (t228226 * Jmin(1.0, (num(dt_92819) / (less(Value(want_92822), get(self, NM(1275), SITE(143887)), 1) ? 5.0 : 22.0)))); }))); set(t228222, NM(1275), t228225, SITE(143888)); t228225; });
(void)({ const Value t228227 = self; const Value t228229 = get(t228227, NM(273), SITE(143889)); const Value t228230 = add(t228229, Value(({ double t228231 = (num(wind_92820) - num(get(self, NM(273), SITE(143890)))); (t228231 * Jmin(1.0, (num(dt_92819) * 2.0))); }))); set(t228227, NM(273), t228230, SITE(143891)); t228230; });
(void)({ const Value t228232 = self; const Value t228234 = get(t228232, NM(123), SITE(143892)); const Value t228235 = add(t228234, dt_92819); set(t228232, NM(123), t228235, SITE(143893)); t228235; });
for (Walk t228236(get(self, NM(183), SITE(143894))); t228236.next();) { Value q2_92823 = t228236.now();
(void)({ const Value t228237 = q2_92823; const Value t228239 = get(t228237, NM(1136), SITE(143895)); const Value t228240 = add(t228239, Value((num(dt_92819) * (1.0 + (num(get(self, NM(273), SITE(143896))) * 0.12))))); set(t228237, NM(1136), t228240, SITE(143897)); t228240; });
}
if (truthy(({ const Value t228241 = get(self, NM(183), SITE(143898)); ({ const Value t228242[] = {Value(function(w15873, "", 1, {}, 2))}; invoke(t228241, NM(55), SITE(143899), t228242, uint32_t(1)); }); }))) {
(void)({ const Value t228245 = ({ const Value t228243 = get(self, NM(183), SITE(143900)); ({ const Value t228244[] = {Value(function(w15874, "", 1, {}, 2))}; invoke(t228243, NM(52), SITE(143901), t228244, uint32_t(1)); }); }); set(self, NM(183), t228245, SITE(143902)); t228245; });
}
if (((({ const Value t228246 = self; const Value t228248 = get(t228246, NM(856), SITE(143903)); const double t228249 = (num(t228248) - num(dt_92819)); set(t228246, NM(856), Value(t228249), SITE(143904)); t228249; }) <= 0.0) && less(get(self, NM(1275), SITE(143905)), Value(0.12), 1))) {
{
Value R3_92826 = get(global(NM(14), SITE(143906)), NM(1270), SITE(143907)); Value h4_92827 = get(self, NM(1275), SITE(143908));
if (less(lengthOf(get(self, NM(183), SITE(143909)), SITE(143910)), Value(5.0), 0)) {
(void)({ const Value t228250 = get(self, NM(183), SITE(143911)); ({ const Value t228251[] = {made(SHAPE(2183), {Value(((num(call(R3_92826, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t228253 = (0.13 + ({ double t228252 = (0.22 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))); (t228252 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))); })); (t228253 + (0.06 * num(h4_92827))); })), Value(({ double t228254 = (0.28 + (0.42 * num(call(R3_92826, undefined, nullptr, uint32_t(0))))); (t228254 * (0.6 + (0.5 * num(h4_92827)))); })), Value((0.45 + (0.6 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t228255 = double(i32(num(add(get(self, NM(115), SITE(143912)), Value(7717.0)))) | i32(0.0)); set(self, NM(115), Value(t228255), SITE(143913)); t228255; }))})}; invoke(t228250, NM(2), SITE(143914), t228251, uint32_t(1)); }); });
}
(void)({ const double t228258 = ({ double t228257 = (0.15 + ({ double t228256 = (0.8 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))); (t228256 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))); })); (t228257 / num(add(Value(0.4), h4_92827))); }); set(self, NM(856), Value(t228258), SITE(143915)); t228258; });
}
}
return undefined;
}
// thumb 137749
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value o_92999 = c[0]; Value u_93000 = c[1]; 
(void)({ const Value t228531[] = {o_92999, Value(G.STAND2_4228), Value((-1.0)), Value((-3.0)), TX(762), TX(2111)}; call(G.pose2_4244, undefined, t228531, uint32_t(6)); });
Value s2_93001 = ({ const Value t228532[] = {Value((num(u_93000) * 4.0))}; call(G.ease9_4208, undefined, t228532, uint32_t(1)); });
(void)({ const Value t228534 = ({ const Value t228533[] = {Value(0.05), Value(0.5), s2_93001}; call(G.mix13_4207, undefined, t228533, uint32_t(3)); }); put(o_92999, Value(11.0), t228534); t228534; });
(void)({ const Value t228536 = ({ const Value t228535[] = {Value((-0.62)), Value(0.04), s2_93001}; call(G.mix13_4207, undefined, t228535, uint32_t(3)); }); put(o_92999, Value(12.0), t228536); t228536; });
return undefined;
}
// piece 139543
Value w16021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93676 = c[0]; Value ox_93677 = c[1]; Value y_93678 = c[2]; Value k_93679 = c[3]; Value o_93680 = c[4]; Value a2_93681 = c[5]; Value b_93682 = c[6]; Value a22_93683 = c[7]; Value b2_93684 = c[8]; Value y02_93685 = c[9]; Value y12_93686 = c[10]; Value h0_93687 = c[11]; Value h1_93688 = c[12]; 
if (((num(b_93682) - num(a2_93681)) < 0.01)) {
return undefined;
}
double sx_93689 = ({ double t230970 = (num(b2_93684) - num(a22_93683)); (t230970 / (num(b_93682) - num(a2_93681))); }); double sh3_93690 = ({ double t230971 = (-(num(h1_93688) - num(h0_93687))); (t230971 / (num(b_93682) - num(a2_93681))); }); Value A3_93691 = add(ox_93677, Value((num(a2_93681) * num(k_93679))));
(void)({ const Value t230972 = x_93676; invoke(t230972, NM(31), SITE(146056), nullptr, uint32_t(0)); });
(void)({ const Value t230973 = x_93676; ({ const Value t230974[] = {Value(sx_93689), Value(sh3_93690), Value(0.0), Value(1.0), Value(({ Value t230975 = add(ox_93677, Value((num(a22_93683) * num(k_93679)))); (num(t230975) - (num(A3_93691) * sx_93689)); })), Value(({ double t230976 = ((-num(h0_93687)) * num(k_93679)); (t230976 - (num(A3_93691) * sh3_93690)); }))}; invoke(t230973, NM(1499), SITE(146057), t230974, uint32_t(6)); }); });
(void)({ const Value t230977 = x_93676; invoke(t230977, NM(159), SITE(146058), nullptr, uint32_t(0)); });
(void)({ const Value t230978 = x_93676; ({ const Value t230979[] = {Value((num(A3_93691) - 0.6)), Value((num(y_93678) - (num(y12_93686) * num(k_93679)))), Value((((num(b_93682) - num(a2_93681)) * num(k_93679)) + 1.2)), Value(({ double t230980 = ((num(y12_93686) - num(y02_93685)) * num(k_93679)); (t230980 + (truthy(y02_93685) ? 0.6 : 6.0)); }))}; invoke(t230978, NM(214), SITE(146059), t230979, uint32_t(4)); }); });
(void)({ const Value t230981 = x_93676; invoke(t230981, NM(290), SITE(146060), nullptr, uint32_t(0)); });
(void)f1633(x_93676, get(self, NM(110), SITE(146061)), ox_93677, y_93678, k_93679, o_93680);
(void)({ const Value t230982 = x_93676; invoke(t230982, NM(38), SITE(146062), nullptr, uint32_t(0)); });
return undefined;
}
// ease10 140219
Value w16069(const Call& c) { (void)c;     Value x_94042 = c[0]; 
return Value((less(x_94042, Value(0.0), 2) ? 0.0 : (less(x_94042, Value(1.0), 3) ? 1.0 : ({ double t231902 = (num(x_94042) * num(x_94042)); (t231902 * (3.0 - (2.0 * num(x_94042)))); }))));
}
// function 141096
Value w16142(const Call& c) { (void)c;   const Value r_94561 = c.fn->held_()[0]; const Value l_94560 = c.fn->held_()[1];  Value v_94562 = c[0]; const Value t233091 = listOf(c[1]); Value a2_94563 = element(t233091, 0.0); Value b_94564 = element(t233091, 1.0); Value top2_94565 = element(t233091, 2.0); 
return ((less(a2_94563, r_94561, 0) && less(b_94564, l_94560, 1)) ? Value(Jmin(num(v_94562), num(top2_94565))) : v_94562);
}
// save 141968
Value w16231(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234464[] = {G.G15_4329, G.D7_4338}; call(G.write_4332, undefined, t234464, uint32_t(2)); });
}
// function 141972
Value w16233(const Call& c) { (void)c;   const Value id_94951 = c.fn->held_()[0];  Value p_94952 = c[0]; 
return Value(equal(get(p_94952, NM(49), SITE(149339)), id_94951));
}
// stalled 142956
Value w16331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_95200 = get(self, NM(2757), SITE(150282)); Value W8_95201 = get(self, NM(1041), SITE(150283)); Value n3_95202 = get(self, NM(939), SITE(150284));
({ const Value t235412 = p_95200; const Value t235414 = get(t235412, NM(1551), SITE(150285)); const double t235415 = (num(t235414) + 1.0); set(t235412, NM(1551), Value(t235415), SITE(150286)); t235415; });
(void)({ const double t235416 = 0.0; set(self, NM(3583), Value(t235416), SITE(150287)); t235416; });
Value c2_95203 = get(p_95200, NM(1551), SITE(150288));
if (less(c2_95203, Value(1.0), 1)) {
(void)({ const Value t235417 = self; ({ const Value t235418[] = {Value(0.15), Value(1.0), TX(13985), made(SHAPE(2267), {Value(1.2)})}; invoke(t235417, NM(3596), SITE(150289), t235418, uint32_t(4)); }); });
}
if (equal(c2_95203, Value(1.0))) {
(void)({ const Value t235419 = self; ({ const Value t235420[] = {Value(0.55), Value(1.0), listed({TX(13977), TX(13981), TX(13982)}), made(SHAPE(2265), {Value(0.15)})}; invoke(t235419, NM(3596), SITE(150290), t235420, uint32_t(4)); }); });
} else {
if (equal(c2_95203, Value(2.0))) {
(void)({ const Value t235421 = self; ({ const Value t235422[] = {Value(0.85), Value(1.0), TX(731), made(SHAPE(2265), {Value(0.3)})}; invoke(t235421, NM(3596), SITE(150291), t235422, uint32_t(4)); }); });
} else {
if ((equal(c2_95203, Value(3.0)) || (Jmod(num(c2_95203), 4.0) == 3.0))) {
{
(void)({ const Value t235423 = self; ({ const Value t235424[] = {Value(2.0), TX(731), made(SHAPE(2265), {Value(0.8)})}; invoke(t235423, NM(2767), SITE(150292), t235424, uint32_t(3)); }); });
(void)({ const Value t235425 = self; ({ const Value t235426[] = {W8_95201, Value(1.0), listed({TX(13976), TX(315), TX(1220)}), made(SHAPE(2267), {Value(1.8)})}; invoke(t235425, NM(3596), SITE(150293), t235426, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_95203), 4.0) == 0.0)) {
(void)({ const Value t235427 = self; ({ const Value t235428[] = {Value(0.8), Value(1.0), (less(W8_95201, Value(0.5), 1) ? listed({TX(13987), TX(974)}) : TX(974)), made(SHAPE(2270), {Value(0.4), Value(0.6)})}; invoke(t235427, NM(3596), SITE(150294), t235428, uint32_t(4)); }); });
} else {
(void)({ const Value t235429 = self; ({ const Value t235430[] = {Value(0.5), Value(1.0), (less(W8_95201, Value(0.6), 1) ? listed({TX(13983), TX(731), TX(13981)}) : listed({TX(13981), TX(731)})), made(SHAPE(2265), {Value(0.3)})}; invoke(t235429, NM(3596), SITE(150295), t235430, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t235431 = get(self, NM(122), SITE(150296)); set(n3_95202, NM(3591), t235431, SITE(150297)); t235431; });
return undefined;
}
// function 143074
Value w16338(const Call& c) { (void)c;     Value p_95224 = c[0]; 
return Value(less(get(p_95224, NM(3609), SITE(150436)), Value(1.0), 1));
}
// function 143742
Value w16440(const Call& c) { Globals& G = *now_; (void)c;     Value e_95522 = c[0]; 
return Value(({ double t236818 = ({ double t236816 = ({ Value t236813 = ({ Value t236810 = ({ const Value t236807[] = {e_95522, TX(2022)}; call(G.at12_4391, undefined, t236807, uint32_t(2)); }); add(t236810, Value(({ double t236809 = (0.6 * num(({ const Value t236808[] = {e_95522, TX(14006), TX(166)}; call(G.at12_4391, undefined, t236808, uint32_t(3)); }))); (t236809 * num(get(e_95522, NM(1620), SITE(151576)))); }))); }); (num(t236813) * num(({ Value t236812 = ({ double t236811 = (num(get(e_95522, NM(3664), SITE(151577))) * 1.2); add(Value(t236811), get(e_95522, NM(326), SITE(151578))); }); add(t236812, Value((0.25 * num(get(e_95522, NM(263), SITE(151579)))))); }))); }); (t236816 * num(({ const Value t236814 = e_95522; ({ const Value t236815[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t236814, NM(395), SITE(151580), t236815, uint32_t(3)); }); }))); }); (t236818 * num(({ const Value t236817[] = {get(e_95522, NM(104), SITE(151581)), Value(10.0), Value(15.0)}; call(G.up3_4389, undefined, t236817, uint32_t(3)); }))); }));
}
// function 143843
Value w16534(const Call& c) { Globals& G = *now_; (void)c;     Value e_95616 = c[0]; 
return Value((({ double t237468 = ({ double t237466 = ({ Value t237463 = ({ const Value t237460 = e_95616; ({ const Value t237461[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t237460, NM(395), SITE(151895), t237461, uint32_t(3)); }); }); (num(t237463) * num(({ Value t237462 = get(e_95616, NM(326), SITE(151896)); add(t237462, Value((0.8 * num(get(e_95616, NM(3664), SITE(151897)))))); }))); }); (t237466 * num(({ const Value t237464 = e_95616; ({ const Value t237465[] = {TX(3334), TX(182), TX(52)}; invoke(t237464, NM(53), SITE(151898), t237465, uint32_t(3)); }); }))); }); (t237468 * num(({ const Value t237467[] = {get(e_95616, NM(104), SITE(151899)), Value(9.0), Value(14.0)}; call(G.up3_4389, undefined, t237467, uint32_t(3)); }))); }) * 1.3));
}
// function 143864
Value w16553(const Call& c) { Globals& G = *now_; (void)c;     Value e_95635 = c[0]; 
return Value((({ Value t237625 = ({ Value t237623 = ({ const Value t237611[] = {e_95635, TX(14036)}; call(G.at12_4391, undefined, t237611, uint32_t(2)); }); add(t237623, ({ const Value t237622 = ({ const Value t237619 = ({ const Value t237616 = ({ const Value t237612 = e_95635; ({ const Value t237613[] = {TX(14048), Value(600.0)}; invoke(t237612, NM(2193), SITE(151958), t237613, uint32_t(2)); }); }); truthy(t237616) ? t237616 : ({ const Value t237614 = e_95635; ({ const Value t237615[] = {TX(14049), Value(600.0)}; invoke(t237614, NM(2193), SITE(151959), t237615, uint32_t(2)); }); }); }); truthy(t237619) ? t237619 : ({ const Value t237617 = e_95635; ({ const Value t237618[] = {TX(8153), Value(600.0)}; invoke(t237617, NM(2193), SITE(151960), t237618, uint32_t(2)); }); }); }); truthy(t237622) ? t237622 : ({ const Value t237620 = e_95635; ({ const Value t237621[] = {TX(8149), Value(500.0)}; invoke(t237620, NM(2193), SITE(151961), t237621, uint32_t(2)); }); }); })); }); (num(t237625) * num(({ const Value t237624[] = {e_95635, Value(1.0), Value(2.6)}; call(G.airy_4396, undefined, t237624, uint32_t(3)); }))); }) * 0.9));
}
// function 143881
Value w16569(const Call& c) { Globals& G = *now_; (void)c;     Value e_95651 = c[0]; 
return Value((({ double t237788 = ({ double t237787 = ({ double t237784 = ({ Value t237782 = ({ Value t237780 = ({ const Value t237776 = e_95651; ({ const Value t237777[] = {Value(900.0)}; invoke(t237776, NM(197), SITE(152024), t237777, uint32_t(1)); }); }); add(t237780, Value((0.5 * num(({ const Value t237778 = e_95651; ({ const Value t237779[] = {TX(52)}; invoke(t237778, NM(53), SITE(152025), t237779, uint32_t(1)); }); }))))); }); (num(t237782) * num(({ const Value t237781[] = {e_95651, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4392, undefined, t237781, uint32_t(4)); }))); }); (t237784 * num(({ const Value t237783[] = {get(e_95651, NM(104), SITE(152026)), Value(14.0), Value(19.0)}; call(G.up3_4389, undefined, t237783, uint32_t(3)); }))); }); (t237787 * num(((equal(get(e_95651, NM(78), SITE(152028)), TX(33)) || equal(get(e_95651, NM(78), SITE(152029)), TX(34))) ? Value(1.0) : ({ const Value t237785 = e_95651; ({ const Value t237786[] = {Value(125.0), Value(262.0)}; invoke(t237785, NM(395), SITE(152027), t237786, uint32_t(2)); }); })))); }); (t237788 * ((equal(get(e_95651, NM(1901), SITE(152030)), Value(6.0)) || equal(get(e_95651, NM(1901), SITE(152031)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 143887
Value w16575(const Call& c) { Globals& G = *now_; (void)c;     Value e_95657 = c[0]; 
return Value((({ double t237835 = ({ Value t237833 = ({ const Value t237831[] = {e_95657, TX(52), TX(1906), TX(54), TX(2024), TX(14024)}; call(G.at12_4391, undefined, t237831, uint32_t(6)); }); (num(t237833) * num(({ const Value t237832[] = {e_95657, Value(13.5), Value(19.0)}; call(G.hours_4392, undefined, t237832, uint32_t(3)); }))); }); (t237835 * num(({ const Value t237834[] = {get(e_95657, NM(104), SITE(152048)), Value(20.0), Value(26.0)}; call(G.up3_4389, undefined, t237834, uint32_t(3)); }))); }) * 0.4));
}
// lim4 143975
Value w16644(const Call& c) { (void)c;     Value x_95729 = c[0]; Value t238118 = c[1]; if (t238118.undef()) t238118 = Value(0.0); Value a2_95730 = t238118; Value t238119 = c[2]; if (t238119.undef()) t238119 = Value(1.0); Value b_95731 = t238119; 
return (less(x_95729, a2_95730, 0) ? a2_95730 : (less(x_95729, b_95731, 1) ? b_95731 : x_95729));
}
// function 144082
Value w16707(const Call& c) { (void)c;     Value e_95797 = c[0]; 
return Value((({ double t238588 = ({ Value t238585 = ({ const Value t238581 = e_95797; ({ const Value t238582[] = {TX(88), TX(182), TX(1903), TX(1854)}; invoke(t238581, NM(53), SITE(152428), t238582, uint32_t(4)); }); }); (num(t238585) * num(add(({ const Value t238583 = e_95797; ({ const Value t238584[] = {Value((-6.0)), Value(0.0)}; invoke(t238583, NM(377), SITE(152429), t238584, uint32_t(2)); }); }), Value(0.3)))); }); (t238588 * num(({ const Value t238586 = e_95797; ({ const Value t238587[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t238586, NM(395), SITE(152430), t238587, uint32_t(3)); }); }))); }) * 1.2));
}
// function 144101
Value w16725(const Call& c) { (void)c;     Value e_95815 = c[0]; 
return Value((({ Value t238690 = ({ const Value t238686 = e_95815; ({ const Value t238687[] = {TX(3334), TX(182), TX(52)}; invoke(t238686, NM(53), SITE(152494), t238687, uint32_t(3)); }); }); (num(t238690) * num(({ const Value t238688 = e_95815; ({ const Value t238689[] = {Value((-1.0)), Value(3.0)}; invoke(t238688, NM(377), SITE(152495), t238689, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144107
Value w16731(const Call& c) { (void)c;     Value e_95821 = c[0]; 
return Value((({ Value t238720 = ({ const Value t238716 = e_95821; ({ const Value t238717[] = {TX(182), TX(52), TX(3334), TX(199)}; invoke(t238716, NM(53), SITE(152514), t238717, uint32_t(4)); }); }); (num(t238720) * ({ double t238719 = ({ double t238718 = (0.9 * num(get(e_95821, NM(263), SITE(152515)))); (t238718 + (0.7 * num(get(e_95821, NM(3664), SITE(152516))))); }); (t238719 + (0.25 * num(get(e_95821, NM(326), SITE(152517))))); })); }) * 0.8));
}
// function 144119
Value w16741(const Call& c) { (void)c;     Value e_95831 = c[0]; 
return Value((({ double t238796 = ({ Value t238793 = ({ const Value t238790 = e_95831; ({ const Value t238791[] = {TX(1854), TX(57)}; invoke(t238790, NM(53), SITE(152553), t238791, uint32_t(2)); }); }); (num(t238793) * num(({ Value t238792 = get(e_95831, NM(326), SITE(152554)); add(t238792, Value((0.4 * num(get(e_95831, NM(3664), SITE(152555)))))); }))); }); (t238796 * num(add(Value(0.6), ({ const Value t238794 = e_95831; ({ const Value t238795[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t238794, NM(395), SITE(152556), t238795, uint32_t(3)); }); })))); }) * 1.2));
}
// sense 144202
Value w16794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95887 = c[0]; 
const Value t239190 = o_95887; needObject(t239190); Value land_95888 = get(t239190, NM(78), SITE(152798)); Value t239191 = get(t239190, NM(490), SITE(152799)); if (t239191.undef()) t239191 = Value(object()); Value a2_95889 = t239191; Value t239192 = get(t239190, NM(102), SITE(152800)); if (t239192.undef()) t239192 = Value(12.0); Value hour_95890 = t239192; Value t239193 = get(t239190, NM(263), SITE(152801)); if (t239193.undef()) t239193 = Value(160.0); Value day17_95891 = t239193; Value t239194 = get(t239190, NM(395), SITE(152802)); if (t239194.undef()) t239194 = Value(2026.0); Value year_95892 = t239194; Value region2_95893 = (truthy(({ const Value t239199 = get(a2_95889, NM(376), SITE(152804)); !truthy(t239199) ? t239199 : Value(({ Value t239198 = ({ Value t239196; t239196 = ({ const Value t239197 = element(G.TAG_4413, land_95888); if (t239197.none()) goto L239195; element(t239197, get(a2_95889, NM(376), SITE(152805))); }); L239195: t239196; }); !equal(t239198, ({ 0.0; undefined; })); })); })) ? get(a2_95889, NM(376), SITE(152803)) : element(G.HOME5_4414, land_95888)); Value h4_95894 = ({ const Value t239200 = get(a2_95889, NM(40), SITE(152806)); !t239200.none() ? t239200 : Value(300.0); }); Value tags_95895 = ({ const Value t239201[] = {({ const Value t239206 = ({ const Value t239205 = ({ Value t239203; t239203 = ({ const Value t239204 = element(G.TAG_4413, land_95888); if (t239204.none()) goto L239202; element(t239204, region2_95893); }); L239202: t239203; }); truthy(t239205) ? t239205 : TX(2); }); ({ const Value t239207[] = {TX(197)}; invoke(t239206, NM(20), SITE(152807), t239207, uint32_t(1)); }); })}; construct(global(NM(454), SITE(152808)), t239201, uint32_t(1)); });
if ((equal(land_95888, TX(42)) || (equal(region2_95893, TX(175)) && equal(land_95888, TX(35))))) {
{
if (less(h4_95894, Value(1950.0), 1)) {
(void)({ const Value t239208 = tags_95895; ({ const Value t239209[] = {TX(1854)}; invoke(t239208, NM(496), SITE(152809), t239209, uint32_t(1)); }); });
}
if (less(h4_95894, Value(1300.0), 0)) {
(void)({ const Value t239210 = tags_95895; ({ const Value t239211[] = {TX(14009)}; invoke(t239210, NM(496), SITE(152810), t239211, uint32_t(1)); }); });
}
if (less(h4_95894, Value(2300.0), 1)) {
(void)({ const Value t239212 = tags_95895; ({ const Value t239213[] = {TX(1799)}; invoke(t239212, NM(496), SITE(152811), t239213, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t239216 = get(a2_95889, NM(99), SITE(152812)); !truthy(t239216) ? t239216 : Value(!truthy(({ const Value t239214 = tags_95895; ({ const Value t239215[] = {TX(52)}; invoke(t239214, NM(57), SITE(152813), t239215, uint32_t(1)); }); }))); }))) {
(void)({ const Value t239217 = tags_95895; ({ const Value t239218[] = {TX(52)}; invoke(t239217, NM(232), SITE(152814), t239218, uint32_t(1)); }); });
}
double doy_95896 = (Jmod((Jmod((num(add(day17_95891, Value(std::floor((num(hour_95890) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_95897 = Jmod((Jmod(num(hour_95890), 24.0) + 24.0), 24.0); Value sun_95898 = ({ const Value t239225 = get(o_95887, NM(262), SITE(152815)); !t239225.none() ? t239225 : Value((truthy(({ Value t239223; t239223 = ({ const Value t239224 = get(o_95887, NM(119), SITE(152821)); if (t239224.none()) goto L239222; get(t239224, NM(321), SITE(152822)); }); L239222: t239223; })) ? ({ Value t239221 = get(get(({ const Value t239219 = get(o_95887, NM(119), SITE(152816)); ({ const Value t239220[] = {hour_95890}; invoke(t239219, NM(321), SITE(152817), t239220, uint32_t(1)); }); }), NM(262), SITE(152818)), NM(324), SITE(152819)); (num(t239221) * G.DEG2_4412); }) : (less(get(o_95887, NM(203), SITE(152820)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_95899 = (truthy(get(o_95887, NM(282), SITE(152823))) ? (hr_95897 < 12.5) : (hr_95897 < 12.8)); Value rain2_95900 = ({ const Value t239226[] = {((({ Value t239230 = get(a2_95889, NM(491), SITE(152827)); !equal(t239230, ({ 0.0; undefined; })); }) && !truthy(get(a2_95889, NM(453), SITE(152828)))) ? ({ const Value t239227 = get(a2_95889, NM(103), SITE(152824)); !t239227.none() ? t239227 : Value(0.0); }) : ({ const Value t239229 = ({ const Value t239228 = get(a2_95889, NM(103), SITE(152825)); !t239228.none() ? t239228 : get(o_95887, NM(103), SITE(152826)); }); !t239229.none() ? t239229 : Value(0.0); }))}; call(G.lim4_4410, undefined, t239226, uint32_t(1)); });
if (less(rain2_95900, Value(0.08), 1)) {
{
(void)({ const Value t239231 = get(self, NM(122), SITE(152829)); set(self, NM(3669), t239231, SITE(152830)); t239231; });
(void)({ const bool t239232 = true; set(self, NM(3670), Value(t239232), SITE(152831)); t239232; });
}
}
Value S37_95901 = self; Value dayly_95902 = ({ const Value t239233[] = {sun_95898, Value((-3.0)), Value(6.0)}; call(G.up4_4411, undefined, t239233, uint32_t(3)); }); Value E2_95903 = made(SHAPE(2287), {land_95888, region2_95893, tags_95895, Value(doy_95896), Value(hr_95897), sun_95898, Value((am_95899 ? 1.0 : 0.0)), Value((less(sun_95898, Value(38.0), 1) || (((hr_95897 > 11.0) && (hr_95897 < 15.5)) && less(sun_95898, Value(12.0), 1)))), h4_95894, ({ const Value t239235 = ({ const Value t239234 = get(a2_95889, NM(104), SITE(152832)); !t239234.none() ? t239234 : get(o_95887, NM(104), SITE(152833)); }); !t239235.none() ? t239235 : Value(15.0); }), (less(get(a2_95889, NM(889), SITE(152834)), Value(0.5), 1) ? Value(0.0) : rain2_95900), (less(get(a2_95889, NM(889), SITE(152835)), Value(0.5), 1) ? rain2_95900 : Value(0.0)), ({ const Value t239240 = ({ const Value t239238 = ({ const Value t239236 = get(self, NM(3670), SITE(152836)); !truthy(t239236) ? t239236 : Value(less(rain2_95900, Value(0.06), 0)); }); !truthy(t239238) ? t239238 : Value((({ Value t239237 = get(self, NM(122), SITE(152837)); (num(t239237) - num(get(self, NM(3669), SITE(152838)))); }) < 600.0)); }); !truthy(t239240) ? t239240 : Value((({ Value t239239 = get(self, NM(122), SITE(152839)); (num(t239239) - num(get(self, NM(3669), SITE(152840)))); }) > 4.0)); }), ({ const Value t239241[] = {({ const Value t239242 = get(a2_95889, NM(847), SITE(152841)); !t239242.none() ? t239242 : Value(0.0); })}; call(G.lim4_4410, undefined, t239241, uint32_t(1)); }), ({ const Value t239243 = get(a2_95889, NM(319), SITE(152842)); !t239243.none() ? t239243 : Value(3.0); }), ({ const Value t239244[] = {({ const Value t239245 = get(a2_95889, NM(1181), SITE(152843)); !t239245.none() ? t239245 : Value(0.0); })}; call(G.lim4_4410, undefined, t239244, uint32_t(1)); }), ({ const Value t239246[] = {({ const Value t239247 = get(a2_95889, NM(189), SITE(152844)); !t239247.none() ? t239247 : Value(0.0); })}; call(G.lim4_4410, undefined, t239246, uint32_t(1)); }), ({ const Value t239248 = get(a2_95889, NM(1147), SITE(152845)); !t239248.none() ? t239248 : Value(0.0); }), Value((!!truthy(get(a2_95889, NM(453), SITE(152846))) && !(equal(land_95888, TX(1577)) && !equal(({ Value t239250; t239250 = ({ const Value t239252 = ({ const Value t239251 = get(o_95887, NM(119), SITE(152847)); if (t239251.none()) goto L239249; get(t239251, NM(78), SITE(152848)); }); if (t239252.none()) goto L239249; const Value t239253 = get(t239252, NM(1867), SITE(152849)); if (t239253.none()) goto L239249; ({ const Value t239254[] = {get(o_95887, NM(119), SITE(152850)), get(self, NM(1755), SITE(152851))}; call(t239253, t239252, t239254, uint32_t(2)); }); }); L239249: t239250; }), TX(655))))), (equal(land_95888, TX(1577)) ? ({ const Value t239261 = ({ Value t239256; t239256 = ({ const Value t239258 = ({ const Value t239257 = get(o_95887, NM(119), SITE(152852)); if (t239257.none()) goto L239255; get(t239257, NM(78), SITE(152853)); }); if (t239258.none()) goto L239255; const Value t239259 = get(t239258, NM(1867), SITE(152854)); if (t239259.none()) goto L239255; ({ const Value t239260[] = {get(o_95887, NM(119), SITE(152855)), get(self, NM(1755), SITE(152856))}; call(t239259, t239258, t239260, uint32_t(2)); }); }); L239255: t239256; }); truthy(t239261) ? t239261 : TX(2); }) : TX(2)), dayly_95902, ({ const Value t239262[] = {Value((-num(sun_95898))), Value(5.0), Value(11.0)}; call(G.up4_4411, undefined, t239262, uint32_t(3)); }), Value((am_95899 ? 0.0 : ({ Value t239265 = ({ const Value t239263[] = {sun_95898, Value((-10.0)), Value((-3.0))}; call(G.up4_4411, undefined, t239263, uint32_t(3)); }); (num(t239265) * (1.0 - num(({ const Value t239264[] = {sun_95898, Value(5.0), Value(12.0)}; call(G.up4_4411, undefined, t239264, uint32_t(3)); })))); }))), Value((am_95899 ? ({ Value t239268 = ({ const Value t239266[] = {sun_95898, Value((-11.0)), Value((-4.0))}; call(G.up4_4411, undefined, t239266, uint32_t(3)); }); (num(t239268) * (1.0 - num(({ const Value t239267[] = {sun_95898, Value(8.0), Value(18.0)}; call(G.up4_4411, undefined, t239267, uint32_t(3)); })))); }) : 0.0)), ({ const Value t239272 = ({ const Value t239269[] = {({ const Value t239270 = global(NM(511), SITE(152857)); ({ const Value t239271[] = {year_95892, Value(0.0), Value(doy_95896)}; invoke(t239270, NM(512), SITE(152858), t239271, uint32_t(3)); }); })}; construct(global(NM(511), SITE(152859)), t239269, uint32_t(1)); }); invoke(t239272, NM(3675), SITE(152860), nullptr, uint32_t(0)); }), Value(function(w16795, "sees", 2, {S37_95901}, 2)), Value(equal(({ const Value t239276 = ({ const Value t239273[] = {({ const Value t239274 = global(NM(511), SITE(152861)); ({ const Value t239275[] = {year_95892, Value(0.0), Value(doy_95896)}; invoke(t239274, NM(512), SITE(152862), t239275, uint32_t(3)); }); })}; construct(global(NM(511), SITE(152863)), t239273, uint32_t(1)); }); invoke(t239276, NM(3675), SITE(152864), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t239277 = S37_95901; ({ const Value t239278[] = {TX(181), Value(900.0)}; invoke(t239277, NM(3676), SITE(152865), t239278, uint32_t(2)); }); }), Value(function(w16796, "at", 0, {tags_95895}, 2)), Value(function(w16798, "sun_", 2, {sun_95898}, 2)), Value(function(w16799, "year", 2, {Value(doy_95896)}, 2)), Value(function(w16800, "near", 1, {S37_95901}, 2)), Value(function(w16801, "wave", 1, {S37_95901}, 2))});
(void)({ const double t239286 = (truthy(({ const Value t239284 = E2_95903; ({ const Value t239285[] = {TX(2410), TX(1743)}; invoke(t239284, NM(53), SITE(152868), t239285, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t239283 = ({ const Value t239279 = E2_95903; ({ const Value t239280[] = {TX(191), TX(1746)}; invoke(t239279, NM(53), SITE(152866), t239280, uint32_t(2)); }); }); !truthy(t239283) ? t239283 : Value(!truthy(({ const Value t239281 = E2_95903; ({ const Value t239282[] = {TX(52)}; invoke(t239281, NM(53), SITE(152867), t239282, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_95903, NM(540), Value(t239286), SITE(152869)); t239286; });
(void)({ const bool t239287 = less(get(E2_95903, NM(847), SITE(152870)), Value(0.5), 1); set(E2_95903, NM(3677), Value(t239287), SITE(152871)); t239287; });
(void)({ const Value t239310 = (truthy(({ const Value t239308 = tags_95895; ({ const Value t239309[] = {TX(2972)}; invoke(t239308, NM(57), SITE(152880), t239309, uint32_t(1)); }); })) ? TX(2972) : (truthy(({ const Value t239306 = tags_95895; ({ const Value t239307[] = {TX(316)}; invoke(t239306, NM(57), SITE(152879), t239307, uint32_t(1)); }); })) ? TX(316) : (truthy(({ const Value t239304 = tags_95895; ({ const Value t239305[] = {TX(52)}; invoke(t239304, NM(57), SITE(152878), t239305, uint32_t(1)); }); })) ? TX(52) : (truthy(({ const bool t239303 = (equal(land_95888, TX(42)) || (equal(region2_95893, TX(175)) && equal(land_95888, TX(35)))); t239303 ? Value(t239303) : ({ const Value t239301 = tags_95895; ({ const Value t239302[] = {TX(14003)}; invoke(t239301, NM(57), SITE(152877), t239302, uint32_t(1)); }); }); })) ? TX(14016) : (truthy(({ const Value t239299 = tags_95895; ({ const Value t239300[] = {TX(1761)}; invoke(t239299, NM(57), SITE(152876), t239300, uint32_t(1)); }); })) ? TX(1761) : (truthy(({ const Value t239298 = ({ const Value t239295 = ({ const Value t239292 = ({ const Value t239288 = tags_95895; ({ const Value t239289[] = {TX(1854)}; invoke(t239288, NM(57), SITE(152872), t239289, uint32_t(1)); }); }); !truthy(t239292) ? t239292 : Value(!truthy(({ const Value t239290 = tags_95895; ({ const Value t239291[] = {TX(205)}; invoke(t239290, NM(57), SITE(152873), t239291, uint32_t(1)); }); }))); }); truthy(t239295) ? t239295 : ({ const Value t239293 = tags_95895; ({ const Value t239294[] = {TX(8156)}; invoke(t239293, NM(57), SITE(152874), t239294, uint32_t(1)); }); }); }); truthy(t239298) ? t239298 : ({ const Value t239296 = tags_95895; ({ const Value t239297[] = {TX(2047)}; invoke(t239296, NM(57), SITE(152875), t239297, uint32_t(1)); }); }); })) ? TX(1854) : TX(205))))))); set(E2_95903, NM(3678), t239310, SITE(152881)); t239310; });
return E2_95903;
}
// join 144400
Value w16817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95975 = c[0]; Value t239553 = c[1]; if (t239553.undef()) t239553 = null; Value wait_95976 = t239553; 
Value V3_95977 = element(G.VOX_4417, v_95975); Value m3_95978 = element(V3_95977, 7.0); const Value t239554 = listOf(element(V3_95977, 2.0)); Value a2_95979 = element(t239554, 0.0); Value b_95980 = element(t239554, 1.0); Value spot6_95981 = ({ const Value t239559 = get(m3_95978, NM(826), SITE(153119)); !truthy(t239559) ? t239559 : ({ Value t239556; t239556 = element(({ const Value t239557 = get(self, NM(455), SITE(153120)); if (t239557.none()) goto L239555; ({ const Value t239558[] = {Value(function(w16818, "", 1, {m3_95978, b_95980, self}, 2))}; invoke(t239557, NM(52), SITE(153121), t239558, uint32_t(1)); }); }), 0.0); L239555: t239556; }); }); Value home2_95982 = ({ const Value t239562 = get(m3_95978, NM(447), SITE(153122)); !truthy(t239562) ? t239562 : ({ const Value t239560 = get(self, NM(86), SITE(153123)); ({ const Value t239561[] = {Value(function(w16819, "", 1, {b_95980, self}, 2))}; invoke(t239560, NM(52), SITE(153124), t239561, uint32_t(1)); }); }); }); Value at14_95983 = (truthy(({ Value t239566; t239566 = ({ const Value t239567 = home2_95982; if (t239567.none()) goto L239565; lengthOf(t239567, SITE(153127)); }); L239565: t239566; })) ? element(home2_95982, double(i32(({ Value t239564 = ({ const Value t239563 = self; invoke(t239563, NM(1269), SITE(153125), nullptr, uint32_t(0)); }); (num(t239564) * num(lengthOf(home2_95982, SITE(153126)))); })) | i32(0.0))) : null); Value all6_95984 = ({ const Value t239568 = self; ({ const Value t239569[] = {v_95975}; invoke(t239568, NM(2808), SITE(153128), t239569, uint32_t(1)); }); }); Value who4_95985 = (truthy(get(m3_95978, NM(909), SITE(153132))) ? ({ const Value t239574 = ({ Arr* t239570 = array(1); spread(t239570, ({ const Value t239571[] = {({ const Value t239572 = all6_95984; ({ const Value t239573[] = {Value(function(w16820, "", 1, {}, 2))}; invoke(t239572, NM(16), SITE(153129), t239573, uint32_t(1)); }); })}; construct(global(NM(454), SITE(153130)), t239571, uint32_t(1)); })); Value{t239570}; }); ({ const Value t239575[] = {Value(function(w16821, "", 1, {self}, 2))}; invoke(t239574, NM(52), SITE(153131), t239575, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_95978, NM(1915), SITE(153133)))) {
(void)({ const Value t239578 = ({ Value t239577 = add(get(self, NM(122), SITE(153134)), Value(150.0)); add(t239577, Value((150.0 * num(({ const Value t239576 = self; invoke(t239576, NM(1269), SITE(153135), nullptr, uint32_t(0)); }))))); }); set(self, NM(3672), t239578, SITE(153136)); t239578; });
}
Value z_95986 = undefined; Value x_95987 = undefined; double vx_95988 = 0.0;
if (truthy(spot6_95981)) {
{
(void)(z_95986 = Value(({ double t239579 = (num(a2_95979) * 0.6); Jmax(t239579, num(get(spot6_95981, NM(108), SITE(153137)))); })));
(void)(x_95987 = get(spot6_95981, NM(77), SITE(153138)));
}
} else {
if (truthy(at14_95983)) {
{
(void)(z_95986 = Value(({ double t239582 = (num(a2_95979) * 0.6); Jmax(t239582, num(({ Value t239581 = get(at14_95983, NM(108), SITE(153139)); add(t239581, Value((120.0 * (num(({ const Value t239580 = self; invoke(t239580, NM(1269), SITE(153140), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_95987 = ({ Value t239584 = get(at14_95983, NM(77), SITE(153141)); add(t239584, Value((340.0 * (num(({ const Value t239583 = self; invoke(t239583, NM(1269), SITE(153142), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_95986 = Value((num(a2_95979) * ({ double t239586 = (num(b_95980) / num(a2_95979)); Jpow(t239586, num(({ const Value t239585 = self; invoke(t239585, NM(1269), SITE(153143), nullptr, uint32_t(0)); }))); }))));
(void)(x_95987 = ({ Value t239593 = ({ Value t239589 = get(self, NM(1755), SITE(153144)); add(t239589, Value(({ Value t239588 = z_95986; (num(t239588) * ((2.2 * num(({ const Value t239587 = self; invoke(t239587, NM(1269), SITE(153145), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t239593, Value(({ double t239592 = Jmin(400.0, (num(({ const Value t239590 = get(get(self, NM(216), SITE(153146)), NM(1830), SITE(153147)); truthy(t239590) ? t239590 : Value(0.0); })) * 8.0)); (t239592 * num(({ const Value t239591 = self; invoke(t239591, NM(1269), SITE(153148), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_95978, NM(940), SITE(153149)))) {
{
(void)(vx_95988 = ({ Value t239597 = ({ const Value t239594 = self; ({ const Value t239595[] = {get(m3_95978, NM(940), SITE(153150))}; invoke(t239594, NM(1377), SITE(153151), t239595, uint32_t(1)); }); }); (num(t239597) * (less(({ const Value t239596 = self; invoke(t239596, NM(1269), SITE(153152), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_95987 = Value(({ Value t239601 = get(self, NM(1755), SITE(153153)); (num(t239601) - ({ double t239600 = ({ double t239598 = Jsign(vx_95988); (t239598 * num(z_95986)); }); (t239600 * (1.1 + (0.5 * num(({ const Value t239599 = self; invoke(t239599, NM(1269), SITE(153154), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_95989 = ({ const Value t239602 = self; invoke(t239602, NM(1269), SITE(153155), nullptr, uint32_t(0)); }); Value t_95990 = get(self, NM(122), SITE(153156)); Value r_95991 = made(SHAPE(2289), {v_95975, V3_95977, x_95987, z_95986, ({ const Value t239603 = get(m3_95978, NM(182), SITE(153157)); truthy(t239603) ? t239603 : Value(0.0); }), Value(vx_95988), Value((1.0 + ({ double t239605 = (equal(v_95975, TX(14066)) ? 0.1 : (truthy(({ const bool t239604 = equal(v_95975, TX(1038)); t239604 ? Value(t239604) : get(m3_95978, NM(909), SITE(153158)); })) ? 0.05 : 0.035)); (t239605 * ((2.0 * num(sd_95989)) - 1.0)); }))), (truthy(lengthOf(who4_95985, SITE(153161))) ? element(who4_95985, double(i32(({ Value t239607 = ({ const Value t239606 = self; invoke(t239606, NM(1269), SITE(153159), nullptr, uint32_t(0)); }); (num(t239607) * num(lengthOf(who4_95985, SITE(153160)))); })) | i32(0.0))) : null), Value(0.0), add(t_95990, Value((truthy(({ const Value t239609 = get(m3_95978, NM(940), SITE(153163)); !truthy(t239609) ? t239609 : Value((std::fabs(vx_95988) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t239608 = self; invoke(t239608, NM(1269), SITE(153162), nullptr, uint32_t(0)); }))))))), add(t_95990, ({ const Value t239616 = wait_95976; !t239616.none() ? t239616 : Value(({ double t239615 = (less(lengthOf(get(self, NM(790), SITE(153166)), SITE(153167)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t239610 = self; invoke(t239610, NM(1269), SITE(153164), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t239611 = self; invoke(t239611, NM(1269), SITE(153165), nullptr, uint32_t(0)); }))))); (t239615 + ({ Value t239614 = ({ const Value t239612 = get(m3_95978, NM(3687), SITE(153168)); truthy(t239612) ? t239612 : Value(0.0); }); (num(t239614) * (less(get(self, NM(523), SITE(153170)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t239613 = self; invoke(t239613, NM(1269), SITE(153169), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t239617 = get(m3_95978, NM(3687), SITE(153171)); !truthy(t239617) ? t239617 : Value(less(get(self, NM(2818), SITE(153172)), t_95990, 1)); }))) {
(void)({ const double t239621 = ({ Value t239620 = get(r_95991, NM(494), SITE(153173)); Jmax(num(t239620), num(({ Value t239619 = get(self, NM(2818), SITE(153174)); add(t239619, Value((12.0 * num(({ const Value t239618 = self; invoke(t239618, NM(1269), SITE(153175), nullptr, uint32_t(0)); }))))); }))); }); set(r_95991, NM(494), Value(t239621), SITE(153176)); t239621; });
}
(void)({ const Value t239622 = get(self, NM(790), SITE(153177)); ({ const Value t239623[] = {r_95991}; invoke(t239622, NM(2), SITE(153178), t239623, uint32_t(1)); }); });
(void)({ Value t239625; t239625 = ({ const Value t239626 = get(self, NM(112), SITE(153179)); const Value t239627 = get(t239626, NM(508), SITE(153180)); if (t239627.none()) goto L239624; ({ const Value t239628[] = {(truthy(get(r_95991, NM(909), SITE(153182))) ? ({ const Value t239629 = all6_95984; ({ const Value t239630[] = {Value(function(w16823, "", 1, {r_95991}, 2))}; invoke(t239629, NM(52), SITE(153181), t239630, uint32_t(1)); }); }) : all6_95984)}; call(t239627, t239626, t239628, uint32_t(1)); }); }); L239624: t239625; });
(void)({ Value t239632; t239632 = ({ const Value t239633 = self; const Value t239634 = get(t239633, NM(1913), SITE(153183)); if (t239634.none()) goto L239631; ({ const Value t239635[] = {made(SHAPE(2290), {t_95990, v_95975, Value(({ Value t239636 = x_95987; (num(t239636) - num(get(self, NM(1755), SITE(153184)))); })), z_95986})}; call(t239634, t239633, t239635, uint32_t(1)); }); }); L239631: t239632; });
return r_95991;
}
// spread 144686
Value w16858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_96149 = get(self, NM(216), SITE(153664)); Value S37_96150 = ({ const Value t240144 = construct(global(NM(454), SITE(153665)), nullptr, uint32_t(0)); set(self, NM(1125), t240144, SITE(153666)); t240144; }); Value wind_96151 = ({ const Value t240145[] = {get(e_96149, NM(273), SITE(153667)), Value(1.8), Value(5.0)}; call(G.up4_4411, undefined, t240145, uint32_t(3)); });
for (Walk t240146(get(self, NM(3667), SITE(153668))); t240146.next();) { const Value t240147 = listOf(t240146.now()); Value id_96154 = element(t240147, 0.0);
if (truthy(({ const Value t240148 = regex(TX(14080), ""); ({ const Value t240149[] = {id_96154}; invoke(t240148, NM(210), SITE(153669), t240149, uint32_t(1)); }); }))) {
(void)({ const Value t240150 = S37_96150; ({ const Value t240151[] = {id_96154}; invoke(t240150, NM(232), SITE(153670), t240151, uint32_t(1)); }); });
}
}
for (Walk t240152(get(self, NM(455), SITE(153671))); t240152.next();) { Value i_96155 = t240152.now();
{
double d_96156 = ({ double t240154 = ({ Value t240153 = get(i_96155, NM(77), SITE(153672)); (num(t240153) - num(get(self, NM(1755), SITE(153673)))); }); Jhypot(t240154, num(get(i_96155, NM(108), SITE(153674)))); }); Value id_96157 = ({ Value t240155 = get(i_96155, NM(85), SITE(153675)); add(t240155, Value(double(i32(num(get(i_96155, NM(77), SITE(153676)))) | i32(0.0)))); });
if ((d_96156 > 3200.0)) {
continue;
}
{ const Value t240156 = get(i_96155, NM(85), SITE(153677)); int t240157 = -1; if (t240157 < 0 && equal(t240156, TX(1778))) t240157 = 0; if (t240157 < 0 && equal(t240156, TX(7232))) t240157 = 1; if (t240157 < 0 && equal(t240156, TX(14081))) t240157 = 2; if (t240157 < 0 && equal(t240156, TX(14082))) t240157 = 3; if (t240157 < 0 && equal(t240156, TX(14083))) t240157 = 4; if (t240157 < 0 && equal(t240156, TX(8383))) t240157 = 5; if (t240157 < 0 && equal(t240156, TX(14084))) t240157 = 6; if (t240157 < 0 && equal(t240156, TX(14085))) t240157 = 7; if (t240157 < 0 && equal(t240156, TX(14086))) t240157 = 8; if (t240157 < 0 && equal(t240156, TX(14087))) t240157 = 9; if (t240157 < 0 && equal(t240156, TX(7672))) t240157 = 10; if (t240157 < 0 && equal(t240156, TX(14088))) t240157 = 11; if (t240157 < 0 && equal(t240156, TX(7549))) t240157 = 12; if (t240157 < 0 && equal(t240156, TX(14089))) t240157 = 13; if (t240157 < 0 && equal(t240156, TX(186))) t240157 = 14; if (t240157 < 0 && equal(t240156, TX(187))) t240157 = 15; if (t240157 < 0 && equal(t240156, TX(14090))) t240157 = 16; if (t240157 < 0 && equal(t240156, TX(7610))) t240157 = 17; if (t240157 < 0 && equal(t240156, TX(14091))) t240157 = 18; switch (t240157) {
case 0: {
(void)({ const Value t240158 = self; ({ const Value t240159[] = {id_96157, TX(1789), get(i_96155, NM(77), SITE(153678)), get(i_96155, NM(108), SITE(153679)), Value(97.0), Value((num(wind_96151) * double(less(get(e_96149, NM(104), SITE(153680)), Value((-20.0)), 1)))), made(SHAPE(2308), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t240160[] = {get(i_96155, NM(106), SITE(153681)), Value(50.0)}; call(G.hash_226, undefined, t240160, uint32_t(2)); })))))})}; invoke(t240158, NM(3700), SITE(153682), t240159, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t240161 = self; ({ const Value t240162[] = {id_96157, TX(7232), get(i_96155, NM(77), SITE(153683)), get(i_96155, NM(108), SITE(153684)), Value(101.0), Value((less(get(e_96149, NM(104), SITE(153685)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t240161, NM(3700), SITE(153686), t240162, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t240163 = self; ({ const Value t240164[] = {id_96157, TX(3782), get(i_96155, NM(77), SITE(153687)), get(i_96155, NM(108), SITE(153688)), Value(82.0), Value(({ Value t240166 = ({ Value t240165 = get(e_96149, NM(3664), SITE(153689)); add(t240165, get(e_96149, NM(326), SITE(153690))); }); (num(t240166) * double((less(get(e_96149, NM(102), SITE(153691)), Value(4.0), 1) || less(get(e_96149, NM(102), SITE(153692)), Value(1.0), 0)))); })), made(SHAPE(215), {Value(2.0)})}; invoke(t240163, NM(3700), SITE(153693), t240164, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t240167 = self; ({ const Value t240168[] = {id_96157, TX(1911), get(i_96155, NM(77), SITE(153694)), get(i_96155, NM(108), SITE(153695)), Value(78.0), get(e_96149, NM(326), SITE(153696)), made(SHAPE(215), {Value(5.0)})}; invoke(t240167, NM(3700), SITE(153697), t240168, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t240169 = self; ({ const Value t240170[] = {id_96157, TX(1911), get(i_96155, NM(77), SITE(153698)), get(i_96155, NM(108), SITE(153699)), Value(78.0), get(e_96149, NM(326), SITE(153700)), made(SHAPE(215), {Value(5.0)})}; invoke(t240169, NM(3700), SITE(153701), t240170, uint32_t(7)); }); });
if (!equal(get(i_96155, NM(85), SITE(153702)), TX(14084))) {
(void)({ const Value t240171 = self; ({ const Value t240172[] = {add(id_96157, TX(1390)), TX(3782), add(get(i_96155, NM(77), SITE(153703)), Value(14.0)), get(i_96155, NM(108), SITE(153704)), Value(80.0), Value(({ Value t240174 = ({ Value t240173 = get(e_96149, NM(326), SITE(153705)); add(t240173, get(e_96149, NM(3664), SITE(153706))); }); (num(t240174) * double((less(get(e_96149, NM(102), SITE(153707)), Value(4.0), 1) || less(get(e_96149, NM(102), SITE(153708)), Value(1.0), 0)))); })), made(SHAPE(215), {Value(2.0)})}; invoke(t240171, NM(3700), SITE(153709), t240172, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t240175 = self; ({ const Value t240176[] = {id_96157, TX(3782), get(i_96155, NM(77), SITE(153710)), get(i_96155, NM(108), SITE(153711)), Value(80.0), ({ const Value t240177[] = {({ Value t240180 = ({ Value t240178 = get(e_96149, NM(3664), SITE(153712)); add(t240178, Value((num(get(e_96149, NM(263), SITE(153713))) * 0.8))); }); add(t240180, Value(({ Value t240179 = get(e_96149, NM(326), SITE(153714)); (num(t240179) * double(less(get(e_96149, NM(102), SITE(153715)), Value(18.0), 1))); }))); })}; call(G.lim4_4410, undefined, t240177, uint32_t(1)); }), made(SHAPE(215), {Value(2.0)})}; invoke(t240175, NM(3700), SITE(153716), t240176, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t240181 = self; ({ const Value t240182[] = {id_96157, TX(4404), get(i_96155, NM(77), SITE(153717)), get(i_96155, NM(108), SITE(153718)), Value(84.0), Value((num(wind_96151) * (0.4 + (0.6 * num(({ const Value t240183 = e_96149; ({ const Value t240184[] = {Value(9.0)}; invoke(t240183, NM(70), SITE(153719), t240184, uint32_t(1)); }); })))))), made(SHAPE(2309), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t240185[] = {get(i_96155, NM(106), SITE(153720)), Value(51.0)}; call(G.hash_226, undefined, t240185, uint32_t(2)); })))))})}; invoke(t240181, NM(3700), SITE(153721), t240182, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t240186 = self; ({ const Value t240187[] = {id_96157, TX(14092), get(i_96155, NM(77), SITE(153722)), get(i_96155, NM(108), SITE(153723)), Value(88.0), ({ const Value t240188[] = {get(e_96149, NM(273), SITE(153724)), Value(2.5), Value(6.0)}; call(G.up4_4411, undefined, t240188, uint32_t(3)); }), made(SHAPE(2310), {Value(8.0), Value(60.0)})}; invoke(t240186, NM(3700), SITE(153725), t240187, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t240189 = self; ({ const Value t240190[] = {id_96157, TX(14091), get(i_96155, NM(77), SITE(153726)), get(i_96155, NM(108), SITE(153727)), Value(98.0), Value(1.0), made(SHAPE(236), {Value(80.0)})}; invoke(t240189, NM(3700), SITE(153728), t240190, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t240191 = G.SEEN3_4409; element(t240191, get(i_96155, NM(85), SITE(153729))); }))) {
for (Walk t240192(({ Value t240194 = G.SEEN3_4409; element(t240194, get(i_96155, NM(85), SITE(153730))); })); t240192.next();) { const Value t240193 = listOf(t240192.now()); Value k_96158 = element(t240193, 0.0); Value L3_96159 = element(t240193, 1.0); Value on13_96160 = element(t240193, 2.0); Value more7_96161 = element(t240193, 3.0);
(void)({ const Value t240195 = self; ({ const Value t240196[] = {add(add(TX(14093), k_96158), id_96157), k_96158, get(i_96155, NM(77), SITE(153731)), get(i_96155, NM(108), SITE(153732)), L3_96159, ({ const Value t240197[] = {({ const Value t240198[] = {e_96149}; call(on13_96160, undefined, t240198, uint32_t(1)); })}; call(G.lim4_4410, undefined, t240197, uint32_t(1)); }), ({ Obj* t240199 = object(3); t240199->put(NM(182), Value(3.0)); t240199->put(NM(13), Value(33.0)); copyInto(t240199, more7_96161); Value{t240199}; })}; invoke(t240195, NM(3700), SITE(153733), t240196, uint32_t(7)); }); });
}
}
}
}
Value see3_96152 = ({ const Value t240204 = ({ const Value t240202 = ({ Arr* t240200 = array(1); spread(t240200, ({ const Value t240201 = get(self, NM(3667), SITE(153734)); invoke(t240201, NM(1296), SITE(153735), nullptr, uint32_t(0)); })); Value{t240200}; }); ({ const Value t240203[] = {Value(function(w16859, "", 1, {}, 2))}; invoke(t240202, NM(52), SITE(153736), t240203, uint32_t(1)); }); }); ({ const Value t240205[] = {Value(function(w16860, "", 2, {}, 2))}; invoke(t240204, NM(67), SITE(153737), t240205, uint32_t(1)); }); }); Value kinds4_96153 = construct(global(NM(454), SITE(153738)), nullptr, uint32_t(0));
for (Walk t240206(see3_96152); t240206.next();) { Value d_96165 = t240206.now();
{
if (truthy(({ const bool t240209 = less(get(kinds4_96153, NM(177), SITE(153739)), Value(1.0), 1); t240209 ? Value(t240209) : ({ const Value t240207 = kinds4_96153; ({ const Value t240208[] = {get(d_96165, NM(135), SITE(153740))}; invoke(t240207, NM(57), SITE(153741), t240208, uint32_t(1)); }); }); }))) {
(void)({ const Value t240210 = S37_96150; ({ const Value t240211[] = {get(d_96165, NM(49), SITE(153742))}; invoke(t240210, NM(496), SITE(153743), t240211, uint32_t(1)); }); });
} else {
(void)({ const Value t240212 = kinds4_96153; ({ const Value t240213[] = {get(d_96165, NM(135), SITE(153744))}; invoke(t240212, NM(232), SITE(153745), t240213, uint32_t(1)); }); });
}
}
}
for (Walk t240214(({ const Value t240215 = get(self, NM(452), SITE(153746)); truthy(t240215) ? t240215 : Value(array()); })); t240214.next();) { Value i_96166 = t240214.now();
if ((equal(get(e_96149, NM(78), SITE(153747)), TX(35)) || equal(get(e_96149, NM(78), SITE(153748)), TX(42)))) {
(void)({ const Value t240216 = self; ({ const Value t240217[] = {add(TX(1205), Value(double(i32(num(get(i_96166, NM(77), SITE(153749)))) | i32(0.0)))), TX(1205), ({ const Value t240218[] = {get(self, NM(1755), SITE(153750)), get(i_96166, NM(77), SITE(153751)), get(i_96166, NM(75), SITE(153752))}; call(G.lim4_4410, undefined, t240218, uint32_t(3)); }), add(Value(30.0), ({ const Value t240219 = get(i_96166, NM(451), SITE(153753)); truthy(t240219) ? t240219 : Value(12.0); })), Value(84.0), Value((truthy(get(e_96149, NM(3677), SITE(153754))) ? 0.5 : 1.0))}; invoke(t240216, NM(3700), SITE(153755), t240217, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t240222 = ({ const Value t240220 = get(e_96149, NM(3674), SITE(153756)); ({ const Value t240221[] = {TX(57)}; invoke(t240220, NM(57), SITE(153757), t240221, uint32_t(1)); }); }); !truthy(t240222) ? t240222 : Value(equal(get(e_96149, NM(78), SITE(153758)), TX(42))); }))) {
(void)({ const Value t240223 = self; ({ const Value t240224[] = {TX(1205), TX(1205), ({ const Value t240226 = self; Value t240225 = get(t240226, NM(3701), SITE(153759)); if (t240225.none()) { t240225 = get(self, NM(1755), SITE(153761)); set(t240226, NM(3701), t240225, SITE(153760)); } t240225; }), Value(60.0), Value(86.0), Value((truthy(get(e_96149, NM(3677), SITE(153762))) ? 0.5 : 1.0))}; invoke(t240223, NM(3700), SITE(153763), t240224, uint32_t(6)); }); });
}
if (truthy(({ const bool t240230 = (equal(get(e_96149, NM(376), SITE(153764)), TX(155)) && equal(get(e_96149, NM(78), SITE(153765)), TX(35))); t240230 ? Value(t240230) : ({ const bool t240229 = equal(get(e_96149, NM(78), SITE(153766)), TX(33)); !t240229 ? Value(t240229) : ({ const Value t240227 = e_96149; ({ const Value t240228[] = {TX(199)}; invoke(t240227, NM(53), SITE(153767), t240228, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t240231 = self; ({ const Value t240232[] = {TX(14094), TX(14092), Value(((Jround((num(get(self, NM(1755), SITE(153768))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t240235 = ({ const Value t240233[] = {get(e_96149, NM(273), SITE(153769)), Value(3.0), Value(7.0)}; call(G.up4_4411, undefined, t240233, uint32_t(3)); }); (num(t240235) * double(less(({ const Value t240234[] = {Value(Jround((num(get(self, NM(1755), SITE(153770))) / 900.0))), Value(7.0)}; call(G.hash_226, undefined, t240234, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2310), {Value(8.0), Value(50.0)})}; invoke(t240231, NM(3700), SITE(153771), t240232, uint32_t(7)); }); });
}
for (Walk t240236(({ Arr* t240237 = array(1); spread(t240237, ({ const Value t240238 = get(self, NM(3667), SITE(153772)); invoke(t240238, NM(442), SITE(153773), nullptr, uint32_t(0)); })); Value{t240237}; })); t240236.next();) { Value id_96167 = t240236.now();
if (!truthy(({ const Value t240239 = S37_96150; ({ const Value t240240[] = {id_96167}; invoke(t240239, NM(57), SITE(153774), t240240, uint32_t(1)); }); }))) {
(void)({ const Value t240241 = get(self, NM(3667), SITE(153775)); ({ const Value t240242[] = {id_96167}; invoke(t240241, NM(496), SITE(153776), t240242, uint32_t(1)); }); });
}
}
(void)({ const Value t240257 = ({ const Value t240255 = ({ const Value t240253 = ({ const Value t240251 = ({ const Value t240249 = ({ const Value t240247 = ({ const Value t240245 = ({ const Value t240244 = ({ Value t240243 = G.CARPET_4418; element(t240243, get(e_96149, NM(78), SITE(153777))); }); truthy(t240244) ? t240244 : Value(array()); }); ({ const Value t240246[] = {Value(function(w16861, "", 1, {self}, 2))}; invoke(t240245, NM(52), SITE(153778), t240246, uint32_t(1)); }); }); ({ const Value t240248[] = {Value(function(w16862, "", 1, {e_96149}, 2))}; invoke(t240247, NM(16), SITE(153779), t240248, uint32_t(1)); }); }); ({ const Value t240250[] = {Value(function(w16863, "", 1, {}, 2))}; invoke(t240249, NM(52), SITE(153780), t240250, uint32_t(1)); }); }); ({ const Value t240252[] = {Value(function(w16864, "", 2, {}, 2))}; invoke(t240251, NM(67), SITE(153781), t240252, uint32_t(1)); }); }); ({ const Value t240254[] = {Value(0.0), Value(2.0)}; invoke(t240253, NM(211), SITE(153782), t240254, uint32_t(2)); }); }); ({ const Value t240256[] = {Value(function(w16865, "", 1, {}, 2))}; invoke(t240255, NM(16), SITE(153783), t240256, uint32_t(1)); }); }); set(self, NM(3668), t240257, SITE(153784)); t240257; });
return undefined;
}
// function 146451
Value w17082(const Call& c) { (void)c;   const Value N8_96961 = c.fn->held_()[0]; Box* who4_96959 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_96972 = c[0]; 
return Value(!truthy(element(element(N8_96961, who4_96959->v), c2_96972)));
}
// function 146533
Value w17111(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_97039 = c.fn->held_()[0];  Value a2_97040 = c[0]; Value v_97041 = c[1]; 
return add(a2_97040, ({ const Value t243147 = ({ Value t243144; t243144 = lengthOf(({ const Value t243145 = element(v_97041, k2_97039); if (t243145.none()) goto L243143; ({ const Value t243146[] = {Value(function(w17112, "", 1, {self}, 2))}; invoke(t243145, NM(52), SITE(156405), t243146, uint32_t(1)); }); }), SITE(156406)); L243143: t243144; }); truthy(t243147) ? t243147 : Value(0.0); }));
}
// stand 147166
Value w17159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97286 = c[0]; Value c2_97287 = c[1]; Value B12_97288 = c[2]; Value k_97289 = c[3]; Value box10_97290 = c[4]; Value foot8_97291 = c[5]; 
(void)({ const Value t243904[] = {c2_97287, B12_97288, Value((0.6 * num(k_97289)))}; call(foot8_97291, undefined, t243904, uint32_t(3)); });
(void)({ const Value t243905 = G.DARK11_4473; set(x_97286, NM(158), t243905, SITE(157081)); t243905; });
(void)({ const double t243906 = Jmax(1.5, (0.06 * num(k_97289))); set(x_97286, NM(162), Value(t243906), SITE(157082)); t243906; });
(void)({ const Value t243907 = x_97286; invoke(t243907, NM(159), SITE(157083), nullptr, uint32_t(0)); });
(void)({ const Value t243908 = x_97286; ({ const Value t243909[] = {Value((num(c2_97287) - (0.5 * num(k_97289)))), Value((num(B12_97288) - (0.05 * num(k_97289))))}; invoke(t243908, NM(166), SITE(157084), t243909, uint32_t(2)); }); });
(void)({ const Value t243910 = x_97286; ({ const Value t243911[] = {add(c2_97287, Value((0.5 * num(k_97289)))), Value((num(B12_97288) - (0.05 * num(k_97289))))}; invoke(t243910, NM(165), SITE(157085), t243911, uint32_t(2)); }); });
(void)({ const Value t243912 = x_97286; ({ const Value t243913[] = {add(c2_97287, Value((0.4 * num(k_97289)))), Value((num(B12_97288) - (0.05 * num(k_97289))))}; invoke(t243912, NM(166), SITE(157086), t243913, uint32_t(2)); }); });
(void)({ const Value t243914 = x_97286; ({ const Value t243915[] = {add(c2_97287, Value((0.4 * num(k_97289)))), Value((num(B12_97288) - (0.85 * num(k_97289))))}; invoke(t243914, NM(165), SITE(157087), t243915, uint32_t(2)); }); });
(void)({ const Value t243916 = x_97286; ({ const Value t243917[] = {add(c2_97287, Value((0.28 * num(k_97289)))), Value((num(B12_97288) - (0.85 * num(k_97289))))}; invoke(t243916, NM(165), SITE(157088), t243917, uint32_t(2)); }); });
(void)({ const Value t243918 = x_97286; invoke(t243918, NM(163), SITE(157089), nullptr, uint32_t(0)); });
(void)({ const Value t243919 = G.INK7_4469; set(x_97286, NM(25), t243919, SITE(157090)); t243919; });
for (Walk t243920(listed({Value((-0.48)), Value(0.48)})); t243920.next();) { Value d_97292 = t243920.now();
{
(void)({ const Value t243921 = x_97286; invoke(t243921, NM(159), SITE(157091), nullptr, uint32_t(0)); });
(void)({ const Value t243922 = x_97286; ({ const Value t243923[] = {add(c2_97287, Value((num(d_97292) * num(k_97289)))), Value((num(B12_97288) - (0.03 * num(k_97289)))), Value((0.05 * num(k_97289))), Value(0.0), Value(G.TAU65_4467)}; invoke(t243922, NM(175), SITE(157092), t243923, uint32_t(5)); }); });
(void)({ const Value t243924 = x_97286; invoke(t243924, NM(161), SITE(157093), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243925[] = {Value((num(c2_97287) - (0.45 * num(k_97289)))), Value((num(B12_97288) - (1.02 * num(k_97289)))), Value((0.74 * num(k_97289))), Value((0.34 * num(k_97289))), TX(3893), G.INK7_4469, Value(0.9), Value(1.0)}; call(box10_97290, undefined, t243925, uint32_t(8)); });
(void)({ const Value t243926[] = {Value((num(c2_97287) - (0.42 * num(k_97289)))), Value((num(B12_97288) - (0.68 * num(k_97289)))), Value((0.66 * num(k_97289))), Value((0.13 * num(k_97289))), TX(3914), G.INK7_4469, Value(0.8), Value(1.5)}; call(box10_97290, undefined, t243926, uint32_t(8)); });
(void)({ const Value t243927[] = {Value((num(c2_97287) - (0.43 * num(k_97289)))), Value((num(B12_97288) - (1.17 * num(k_97289)))), Value((0.7 * num(k_97289))), Value((0.15 * num(k_97289))), TX(1629), G.INK7_4469, Value(0.8), Value(1.5)}; call(box10_97290, undefined, t243927, uint32_t(8)); });
{ double n3_97293 = 0.0;
for (; (n3_97293 < 6.0); (n3_97293 = (n3_97293 + 1.0))) {
{
(void)({ const Value t243929 = TX(1661); set(x_97286, NM(25), t243929, SITE(157094)); t243929; });
(void)({ const Value t243930 = x_97286; ({ const Value t243931[] = {Value(({ double t243932 = (num(c2_97287) - (0.38 * num(k_97289))); (t243932 + ((n3_97293 * 0.115) * num(k_97289))); })), Value((num(B12_97288) - (1.23 * num(k_97289)))), Value((0.035 * num(k_97289))), Value((0.06 * num(k_97289)))}; invoke(t243930, NM(44), SITE(157095), t243931, uint32_t(4)); }); });
}
} }
(void)({ const Value t243933 = TX(1629); set(x_97286, NM(25), t243933, SITE(157096)); t243933; });
(void)({ const Value t243934 = G.INK7_4469; set(x_97286, NM(158), t243934, SITE(157097)); t243934; });
(void)({ const Value t243935 = x_97286; invoke(t243935, NM(159), SITE(157098), nullptr, uint32_t(0)); });
(void)({ const Value t243936 = x_97286; ({ const Value t243937[] = {Value((num(c2_97287) - (0.47 * num(k_97289)))), Value((num(B12_97288) - (0.78 * num(k_97289)))), Value((0.1 * num(k_97289))), Value(0.0), Value(G.TAU65_4467)}; invoke(t243936, NM(175), SITE(157099), t243937, uint32_t(5)); }); });
(void)({ const Value t243938 = x_97286; invoke(t243938, NM(161), SITE(157100), nullptr, uint32_t(0)); });
(void)({ const Value t243939 = x_97286; invoke(t243939, NM(163), SITE(157101), nullptr, uint32_t(0)); });
return undefined;
}
// dirt 147911
Value w17209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_97589 = ({ Value t244940 = G.SITES_3322; element(t244940, ({ const Value t244939 = get(self, NM(3775), SITE(157927)); truthy(t244939) ? t244939 : ({ Value t244938 = G.LANDS2_3323; element(t244938, ({ const Value t244937 = get(get(self, NM(3519), SITE(157928)), NM(49), SITE(157929)); !t244937.none() ? t244937 : ({ Value t244934; t244934 = ({ const Value t244936 = ({ const Value t244935 = get(get(self, NM(3519), SITE(157930)), NM(119), SITE(157931)); if (t244935.none()) goto L244933; get(t244935, NM(78), SITE(157932)); }); if (t244936.none()) goto L244933; get(t244936, NM(49), SITE(157933)); }); L244933: t244934; }); })); }); })); });
return (truthy(({ Value t244946; t244946 = ({ const Value t244947 = S37_97589; if (t244947.none()) goto L244945; get(t244947, NM(66), SITE(157937)); }); L244945: t244946; })) ? ({ const Value t244943 = ({ const Value t244941[] = {({ const Value t244942[] = {get(S37_97589, NM(291), SITE(157934)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_97589, NM(483), SITE(157935)), TX(2410)) ? 0.72 : 0.26))}; call(G.mixc2_1629, undefined, t244942, uint32_t(3)); })}; call(G.css2_1628, undefined, t244941, uint32_t(1)); }); ({ const Value t244944[] = {regex(TX(14210), ""), Value(function(w17210, "", 4, {}, 2))}; invoke(t244943, NM(1537), SITE(157936), t244944, uint32_t(2)); }); }) : null);
}
// bk 148603
Value w17311(const Call& c) { (void)c;   const Value x_98174 = c.fn->held_()[0]; const Value m3_98176 = c.fn->held_()[1]; const Value y_98175 = c.fn->held_()[2];  Value a2_98189 = c[0]; Value b_98190 = c[1]; 
return listed({add(x_98174, Value((num(add(a2_98189, Value(0.3))) * num(m3_98176)))), Value((num(y_98175) - (num(b_98190) * num(m3_98176))))});
}
// pools 148619
Value w17312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_98195 = c[0]; Value k_98196 = c[1]; 
(void)({ const Value t246196 = element(element(ys_98195, 0.0), 0.0); set(self, NM(337), t246196, SITE(158991)); t246196; });
(void)({ const Value t246197 = element(element(ys_98195, 1.0), 0.0); set(self, NM(197), t246197, SITE(158992)); t246197; });
const Value t246198 = get(self, NM(988), SITE(158993)); needObject(t246198); Value c2_98197 = get(t246198, NM(128), SITE(158994)); Value lit6_98198 = get(t246198, NM(204), SITE(158995));
if (less(lit6_98198, Value(0.04), 0)) {
return undefined;
}
Value shut3_98199 = ({ Value t246200; t246200 = ({ const Value t246201 = get(get(self, NM(988), SITE(158996)), NM(1746), SITE(158997)); if (t246201.none()) goto L246199; get(t246201, NM(249), SITE(158998)); }); L246199: t246200; });
if (truthy(shut3_98199)) {
{
for (Walk t246202(({ const Value t246204 = get(self, NM(3779), SITE(158999)); truthy(t246204) ? t246204 : Value(array()); })); t246202.next();) { const Value t246203 = listOf(t246202.now()); Value x_98200 = element(t246203, 0.0); Value e_98201 = element(t246203, 2.0);
if (truthy(({ Value t246206; t246206 = ({ const Value t246207 = get(e_98201, NM(1615), SITE(159000)); if (t246207.none()) goto L246205; get(t246207, NM(266), SITE(159001)); }); L246205: t246206; }))) {
for (Walk t246208(ys_98195); t246208.next();) { const Value t246209 = listOf(t246208.now()); Value y_98202 = element(t246209, 0.0); Value r_98203 = element(t246209, 1.0);
{
(void)({ double t246210 = ((num(r_98203) * 0.9) * num(k_98196)); double t246211 = (0.9 * num(k_98196)); f1760(c2_98197, x_98200, y_98202, Value(t246210), Value(t246211), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t246212 = add(y_98202, Value((0.32 * num(k_98196)))); double t246213 = (1.5 * num(k_98196)); double t246214 = (0.13 * num(k_98196)); f1760(c2_98197, x_98200, t246212, Value(t246213), Value(t246214), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t246215(({ const Value t246217 = get(self, NM(3779), SITE(159002)); truthy(t246217) ? t246217 : Value(array()); })); t246215.next();) { const Value t246216 = listOf(t246215.now()); Value x_98204 = element(t246216, 0.0);
for (Walk t246218(ys_98195); t246218.next();) { const Value t246219 = listOf(t246218.now()); Value y_98205 = element(t246219, 0.0); Value r_98206 = element(t246219, 1.0);
(void)({ double t246220 = (num(r_98206) * num(k_98196)); double t246221 = (0.85 * num(k_98196)); Value t246222 = G.LAMP5_4482; f1760(c2_98197, x_98204, y_98205, Value(t246220), Value(t246221), t246222, Value((0.27 * num(lit6_98198)))); });
}
}
return undefined;
}
// function 148639
Value w17314(const Call& c) { (void)c;     Value v_98214 = c[0]; 
return Value((num(v_98214) * 255.0));
}
// function 148728
Value w17326(const Call& c) { (void)c;     Value q2_98270 = c[0]; 
return Value((equal(get(q2_98270, NM(56), SITE(159302)), TX(40)) || equal(get(q2_98270, NM(56), SITE(159303)), TX(41))));
}
// function 149465
Value w17380(const Call& c) { (void)c;   const Value w_98501 = c.fn->held_()[0];  Value d_98502 = c[0]; 
return ({ const Value t247270 = w_98501; ({ const Value t247271[] = {d_98502}; invoke(t247270, NM(1218), SITE(160158), t247271, uint32_t(1)); }); });
}
// function 150150
Value w17459(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_98704 = c.fn->held_()[0]; const Value seen2_98749 = c.fn->held_()[1]; const Value L0_98748 = c.fn->held_()[2]; const Value l_98728 = c.fn->held_()[3]; const double y_98724 = num(c.fn->held_()[4]); const double e_98729 = num(c.fn->held_()[5]); const Value t_98703 = c.fn->held_()[6];   
(void)f7(x_98704, (num((truthy(seen2_98749) ? L0_98748 : l_98728)) - 12.0), (y_98724 - 18.0), Value((e_98729 + 12.0)), Value((y_98724 + 26.0)), MISSING);
if (!truthy(seen2_98749)) {
return ({ double t248549 = Jround(({ double t248548 = std::fabs(num(({ const Value t248547 = get(t_98703, NM(1830), SITE(161779)); truthy(t248547) ? t248547 : Value(0.0); }))); (t248548 * num(get(G.U_21, NM(135), SITE(161780)))); })); f6(x_98704, t_98703, t248549, get(G.U_21, NM(115), SITE(161781)), l_98728, (y_98724 + 16.0), undefined); });
}
Value X_98843 = add(({ const Value t248550 = get(self, NM(1475), SITE(161782)); ({ const Value t248551[] = {l_98728, Value((y_98724 - 50.0)), Value(e_98729), Value((y_98724 - 15.0))}; invoke(t248550, NM(470), SITE(161783), t248551, uint32_t(4)); }); }), Value(8.0)); Value P14_98844 = get(self, NM(190), SITE(161784));
if (truthy(({ const bool t248558 = ((num(add(X_98843, Value(G.BIG_57))) - 4.0) > e_98729); t248558 ? Value(t248558) : ({ const Value t248557 = ({ const Value t248555 = ({ const Value t248553 = P14_98844; !truthy(t248553) ? t248553 : Value(({ Value t248552 = get(P14_98844, NM(7), SITE(161785)); less(t248552, add(X_98843, Value(G.BIG_57)), 0); })); }); !truthy(t248555) ? t248555 : Value(less(({ Value t248554 = get(P14_98844, NM(7), SITE(161786)); add(t248554, get(P14_98844, NM(4), SITE(161787))); }), X_98843, 1)); }); !truthy(t248557) ? t248557 : Value(less(({ Value t248556 = get(P14_98844, NM(8), SITE(161788)); add(t248556, get(P14_98844, NM(182), SITE(161789))); }), Value((y_98724 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t248559 = (num(X_98843) - 10.0); f7(x_98704, t248559, (y_98724 - 52.0), add(add(X_98843, Value(G.BIG_57)), Value(6.0)), Value((y_98724 - 10.0)), MISSING); });
(void)({ double t248562 = Jround(({ double t248561 = std::fabs(num(({ const Value t248560 = get(t_98703, NM(1830), SITE(161790)); truthy(t248560) ? t248560 : Value(0.0); }))); (t248561 * num(get(G.U_21, NM(135), SITE(161791)))); })); f6(x_98704, t_98703, t248562, get(G.U_21, NM(115), SITE(161792)), X_98843, (y_98724 - 20.0), undefined); });
return undefined;
}
// constructor 150412
Value w17486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98927 = c[0]; const Value t248724 = c[1]; needObject(t248724); Value t248725 = get(t248724, NM(523), SITE(161922)); if (t248725.undef()) t248725 = Value(function(w17487, "still12", 0, {}, 2)); Value still12_98928 = t248725; Value done2_98929 = get(t248724, NM(860), SITE(161923)); 
Box* go4_98930 = box();
(void)({ const Value t248726 = el2_98927; set(self, NM(324), t248726, SITE(161924)); t248726; });
(void)({ const Value t248727 = still12_98928; set(self, NM(523), t248727, SITE(161925)); t248727; });
(void)({ const double t248728 = 0.0; set(self, NM(122), Value(t248728), SITE(161926)); t248728; });
(void)({ const double t248729 = 0.0; set(self, NM(1271), Value(t248729), SITE(161927)); t248729; });
(void)({ const Value t248734 = glue({TX(14315), ({ const Value t248732 = ({ const Value t248730 = G.TEXT_4547; ({ const Value t248731[] = {Value(function(w17488, "", 1, {}, 2))}; invoke(t248730, NM(16), SITE(161928), t248731, uint32_t(1)); }); }); ({ const Value t248733[] = {TX(2)}; invoke(t248732, NM(17), SITE(161929), t248733, uint32_t(1)); }); }), TX(14316)}); set(el2_98927, NM(2351), t248734, SITE(161930)); t248734; });
(void)({ const Value t248737 = ({ const Value t248735 = el2_98927; ({ const Value t248736[] = {TX(18)}; invoke(t248735, NM(2369), SITE(161931), t248736, uint32_t(1)); }); }); set(self, NM(128), t248737, SITE(161932)); t248737; });
(void)({ const Value t248740 = ({ const Value t248738 = get(self, NM(128), SITE(161933)); ({ const Value t248739[] = {TX(19)}; invoke(t248738, NM(41), SITE(161934), t248739, uint32_t(1)); }); }); set(self, NM(7), t248740, SITE(161935)); t248740; });
(void)({ const bool t248741 = false; set(el2_98927, NM(952), Value(t248741), SITE(161936)); t248741; });
(void)({ Value t248745 = ({ const Value t248742 = el2_98927; ({ const Value t248743[] = {TX(14317)}; invoke(t248742, NM(2369), SITE(161937), t248743, uint32_t(1)); }); }); ({ const Value t248744 = Value(function(w17489, "", 0, {el2_98927, done2_98929, self}, 2)); set(t248745, NM(3546), t248744, SITE(161938)); t248744; }); });
go4_98930->v = Value(function(w17490, "go4", 1, {Value(reinterpret_cast<uint64_t>(go4_98930), 0), self}, 2));
(void)({ const Value t248746[] = {go4_98930->v}; call(global(NM(2412), SITE(161939)), undefined, t248746, uint32_t(1)); });
return self;
}
// function 150570
Value w17497(const Call& c) { (void)c;     Value a2_98983 = c[0]; 
return listed({element(a2_98983, 0.0), element(a2_98983, 2.0)});
}
// code 150667
Value w17517(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_99016 = c.fn->held_()[0]; const Value p_99014 = c.fn->held_()[1];  Value c2_99023 = c[0]; 
return ({ const Value t249125 = ({ const Value t249124[] = {c2_99023}; call(G.codes_4551, undefined, t249124, uint32_t(1)); }); ({ const Value t249126[] = {Value(function(w17518, "", 1, {side7_99016, p_99014, self}, 2))}; invoke(t249125, NM(55), SITE(162232), t249126, uint32_t(1)); }); });
}
// none 151740
Value w17617(const Call& c) { (void)c;      
return TX(14582);
}
// then 151760
Value w17622(const Call& c) { (void)c;     Value x_99181 = c[0]; Value k_99182 = c[1]; 
return ({ Arr* t249402 = array(4); spread(t249402, (equal(k_99182, TX(14602)) ? listed({listed({TX(2776), TX(14608), TX(14609)}), listed({TX(2), TX(14610)}), listed({TX(2776), TX(14611), TX(14597)})}) : listed({listed({TX(2), TX(14612)}), listed({TX(2776), TX(14613), TX(14597)}), listed({TX(2776), TX(14614), TX(14597)})}))); t249402->push(listed({TX(1392), TX(192)})); t249402->push(listed({TX(2), TX(14615)})); t249402->push(listed({TX(14616), TX(14617), TX(14618)})); Value{t249402}; });
}
// tease 151980
Value w17693(const Call& c) { (void)c;      
return TX(14867);
}
// function 152421
Value w17819(const Call& c) { (void)c;     Value x_99370 = c[0]; 
return Value((equal(get(get(get(x_99370, NM(77), SITE(162795)), NM(1984), SITE(162796)), NM(75), SITE(162797)), TX(2963)) || equal(get(get(get(x_99370, NM(77), SITE(162798)), NM(1984), SITE(162799)), NM(75), SITE(162800)), TX(2397))));
}
// function 152436
Value w17832(const Call& c) { Globals& G = *now_; (void)c;     Value x_99384 = c[0]; 
return Value((!truthy(({ const Value t249563[] = {x_99384}; call(G.open8_4593, undefined, t249563, uint32_t(1)); })) && equal(get(x_99384, NM(1337), SITE(162821)), Value(2.0))));
}
// edgeOf3 152881
Value w17880(const Call& c) { Globals& G = *now_; (void)c;     Value id_99476 = c[0]; Value m3_99477 = c[1]; Value s2_99478 = c[2]; 
return Value(({ double t249694 = ({ double t249692 = (num(element(G.EDGE5_4669, id_99476)) - 0.08); (t249692 + (0.07 * num(({ const Value t249691 = get(m3_99477, NM(2148), SITE(162877)); truthy(t249691) ? t249691 : Value(0.0); })))); }); (t249694 + (0.02 * Jmin(6.0, num(({ const Value t249693 = get(get(s2_99478, NM(1926), SITE(162878)), NM(1546), SITE(162879)); truthy(t249693) ? t249693 : Value(0.0); }))))); }));
}
// sprayPrice 152987
Value w17904(const Call& c) { Globals& G = *now_; (void)c;     Value i_99523 = c[0]; Value v_99524 = c[1]; 
Value c2_99525 = element(G.CARS4_4615, i_99523); double base10_99526 = ({ Value t249759 = ({ const Value t249756[] = {Value((500.0 + (num(get(c2_99525, NM(2016), SITE(162928))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp29_4600, undefined, t249756, uint32_t(3)); }); (num(t249759) * num(({ const Value t249758 = ({ Value t249757 = made(SHAPE(2461), {Value(0.4), Value(0.12), Value(2.2)}); element(t249757, get(c2_99525, NM(56), SITE(162929))); }); truthy(t249758) ? t249758 : Value(1.0); }))); });
return ({ const Value t249760[] = {Value((base10_99526 * num((equal(Value(kindOf(v_99524)), TX(1754)) ? Value(1.15) : (truthy(({ const Value t249764 = v_99524; ({ const Value t249765[] = {TX(4462)}; invoke(t249764, NM(354), SITE(162932), t249765, uint32_t(1)); }); })) ? get(({ Value t249763 = G.WILD3_1260; element(t249763, ({ const Value t249761 = v_99524; ({ const Value t249762[] = {Value(2.0)}; invoke(t249761, NM(211), SITE(162930), t249762, uint32_t(1)); }); })); }), NM(135), SITE(162931)) : Value(1.0))))))}; call(G.round52_4605, undefined, t249760, uint32_t(1)); });
}
// learn 153167
Value w17958(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99631 = c[0]; Value k_99632 = c[1]; 
if (!truthy(get(car3_99631, NM(1952), SITE(163072)))) {
(void)({ const Value t249972 = ({ const Value t249967[] = {({ const Value t249968[] = {({ Value t249971 = ({ const Value t249969 = get(car3_99631, NM(1973), SITE(163073)); truthy(t249969) ? t249969 : Value(0.0); }); add(t249971, Value(((100.0 - num(({ const Value t249970 = get(car3_99631, NM(1973), SITE(163074)); truthy(t249970) ? t249970 : Value(0.0); }))) * num(k_99632)))); }), Value(0.0), Value(100.0)}; call(G.clamp29_4600, undefined, t249968, uint32_t(3)); })}; call(G.r2_4601, undefined, t249967, uint32_t(1)); }); set(car3_99631, NM(1973), t249972, SITE(163075)); t249972; });
}
return undefined;
}
// fit 153596
Value w18019(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99726 = c[0]; Value c2_99727 = c[1]; 
return ({ const Value t250156 = ({ const Value t250155 = ({ const Value t250154[] = {s2_99726, c2_99727}; call(G.ready6_4716, undefined, t250154, uint32_t(2)); }); !truthy(t250155) ? t250155 : Value(!truthy(get(c2_99727, NM(1929), SITE(163218)))); }); !truthy(t250156) ? t250156 : Value(!truthy(get(c2_99727, NM(2087), SITE(163219)))); });
}
// tyres 153996
Value w18142(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99899 = c[0]; Value id_99900 = c[1]; Value kind3_99901 = c[2]; 
(void)({ const Value t250700[] = {s2_99899}; call(G.free2_4792, undefined, t250700, uint32_t(1)); });
Value c2_99902 = ({ const Value t250701[] = {s2_99899, id_99900}; call(G.own7_4719, undefined, t250701, uint32_t(2)); }); Value t_99903 = element(G.TYRES2_4634, kind3_99901); Value p_99904 = ({ const Value t250702[] = {get(c2_99902, NM(110), SITE(163638)), kind3_99901, get(get(c2_99902, NM(531), SITE(163639)), NM(299), SITE(163640))}; call(G.tyrePrice_4797, undefined, t250702, uint32_t(3)); });
(void)({ const Value t250703[] = {({ const Value t250707 = c2_99902; !truthy(t250707) ? t250707 : ({ const Value t250705 = ({ const Value t250704[] = {get(c2_99902, NM(110), SITE(163641))}; call(G.kindsFor_4636, undefined, t250704, uint32_t(1)); }); ({ const Value t250706[] = {kind3_99901}; invoke(t250705, NM(277), SITE(163642), t250706, uint32_t(1)); }); }); }), TX(15497)}; call(G.need2_4791, undefined, t250703, uint32_t(2)); });
(void)({ const Value t250708[] = {s2_99899, p_99904}; call(G.cash_4794, undefined, t250708, uint32_t(2)); });
(void)f4981(s2_99899, Value((-num(p_99904))), TX(3094));
if (less(get(get(c2_99902, NM(1696), SITE(163643)), NM(12), SITE(163644)), Value(12.0), 1)) {
(void)({ const Value t250712 = ({ const Value t250710 = ({ Arr* t250709 = array(2); spread(t250709, get(c2_99902, NM(870), SITE(163645))); t250709->push(get(c2_99902, NM(1696), SITE(163646))); Value{t250709}; }); ({ const Value t250711[] = {Value((-2.0))}; invoke(t250710, NM(211), SITE(163647), t250711, uint32_t(1)); }); }); set(c2_99902, NM(870), t250712, SITE(163648)); t250712; });
}
(void)({ const Value t250713 = made(SHAPE(753), {kind3_99901, Value(100.0)}); set(c2_99902, NM(1696), t250713, SITE(163649)); t250713; });
return undefined;
}
// horn 154006
Value w18143(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99905 = c[0]; Value id_99906 = c[1]; Value n3_99907 = c[2]; 
(void)({ const Value t250714[] = {s2_99905}; call(G.free2_4792, undefined, t250714, uint32_t(1)); });
Value c2_99908 = ({ const Value t250715[] = {s2_99905, id_99906}; call(G.own7_4719, undefined, t250715, uint32_t(2)); }); Value h4_99909 = ({ const Value t250716[] = {Value(num(n3_99907))}; call(G.hornAt_4731, undefined, t250716, uint32_t(1)); });
(void)({ const Value t250717[] = {({ const Value t250721 = ({ const Value t250718 = c2_99908; !truthy(t250718) ? t250718 : Value(!truthy(get(c2_99908, NM(1915), SITE(163650)))); }); !truthy(t250721) ? t250721 : Value(({ Value t250720 = get(c2_99908, NM(924), SITE(163651)); less(t250720, ({ const Value t250719[] = {s2_99905}; call(G.stamp2_4718, undefined, t250719, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250717, uint32_t(2)); });
(void)({ const Value t250722[] = {({ const Value t250726 = h4_99909; !truthy(t250726) ? t250726 : ({ const Value t250724 = ({ const Value t250723[] = {get(c2_99908, NM(110), SITE(163652))}; call(G.hornsFor_4733, undefined, t250723, uint32_t(1)); }); ({ const Value t250725[] = {h4_99909}; invoke(t250724, NM(277), SITE(163653), t250725, uint32_t(1)); }); }); }), TX(15498)}; call(G.need2_4791, undefined, t250722, uint32_t(2)); });
(void)({ const Value t250727[] = {Value(({ Value t250728 = get(c2_99908, NM(787), SITE(163654)); !equal(t250728, get(h4_99909, NM(115), SITE(163655))); })), TX(15499)}; call(G.need2_4791, undefined, t250727, uint32_t(2)); });
(void)({ const Value t250730 = s2_99905; Value t250729 = get(t250730, NM(3115), SITE(163656)); if (!truthy(t250729)) { t250729 = Value(array()); set(t250730, NM(3115), t250729, SITE(163657)); } t250729; });
Value k_99910 = ({ const Value t250731 = get(s2_99905, NM(3115), SITE(163658)); ({ const Value t250732[] = {get(h4_99909, NM(115), SITE(163659))}; invoke(t250731, NM(357), SITE(163660), t250732, uint32_t(1)); }); });
if (less(k_99910, Value(0.0), 0)) {
{
(void)({ const Value t250733[] = {s2_99905, get(h4_99909, NM(477), SITE(163661))}; call(G.cash_4794, undefined, t250733, uint32_t(2)); });
(void)f4981(s2_99905, Value((-num(get(h4_99909, NM(477), SITE(163662))))), TX(2919));
}
} else {
(void)({ const Value t250734 = get(s2_99905, NM(3115), SITE(163663)); ({ const Value t250735[] = {k_99910, Value(1.0)}; invoke(t250734, NM(318), SITE(163664), t250735, uint32_t(2)); }); });
}
if (truthy(({ const Value t250736[] = {c2_99908}; call(G.hornOf_4732, undefined, t250736, uint32_t(1)); }))) {
(void)({ const Value t250737 = get(s2_99905, NM(3115), SITE(163665)); ({ const Value t250738[] = {get(c2_99908, NM(787), SITE(163666))}; invoke(t250737, NM(2), SITE(163667), t250738, uint32_t(1)); }); });
}
(void)({ const Value t250739 = get(h4_99909, NM(115), SITE(163668)); set(c2_99908, NM(787), t250739, SITE(163669)); t250739; });
if (less(k_99910, Value(0.0), 0)) {
(void)({ const Value t250740[] = {s2_99905, (truthy(get(h4_99909, NM(2068), SITE(163678))) ? ({ const Value t250741[] = {s2_99905, TX(15500), listed({glue({get(h4_99909, NM(64), SITE(163670)), TX(15501), ({ const Value t250742[] = {get(c2_99908, NM(110), SITE(163671))}; call(G.the_4625, undefined, t250742, uint32_t(1)); }), TX(2762), ({ const Value t250743[] = {get(h4_99909, NM(477), SITE(163672))}; call(G.money_4604, undefined, t250743, uint32_t(1)); }), TX(15502)}), glue({TX(15503), ({ const Value t250744[] = {get(h4_99909, NM(64), SITE(163673))}; call(G.low6_4679, undefined, t250744, uint32_t(1)); }), TX(15504)})})}; call(G.say2_4613, undefined, t250741, uint32_t(3)); }) : ({ const Value t250745[] = {s2_99905, TX(315), listed({glue({TX(15505), ({ const Value t250746[] = {get(c2_99908, NM(110), SITE(163674))}; call(G.the_4625, undefined, t250746, uint32_t(1)); }), TX(2765), ({ const Value t250747[] = {get(h4_99909, NM(64), SITE(163675))}; call(G.low6_4679, undefined, t250747, uint32_t(1)); }), TX(15506)}), glue({get(h4_99909, NM(64), SITE(163676)), TX(2680), ({ const Value t250748[] = {get(h4_99909, NM(477), SITE(163677))}; call(G.money_4604, undefined, t250748, uint32_t(1)); }), TX(15507)})})}; call(G.say2_4613, undefined, t250745, uint32_t(3)); }))}; call(G.note_4681, undefined, t250740, uint32_t(2)); });
}
return undefined;
}
// homeSum 155212
Value w18245(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100161 = c[0]; 
Value z_100162 = ({ const Value t251612[] = {s2_100161}; call(global(NM(1975), SITE(164348)), undefined, t251612, uint32_t(1)); });
(void)({ const Value t251613 = Value(array()); set(z_100162, NM(2047), t251613, SITE(164349)); t251613; });
(void)({ const Value t251614 = G.A2_4795; ({ const Value t251615[] = {z_100162}; invoke(t251614, NM(447), SITE(164350), t251615, uint32_t(1)); }); });
return ({ Obj* t251616 = object(2); copyInto(t251616, ({ const Value t251617[] = {Value(({ Value t251618 = get(z_100162, NM(885), SITE(164351)); (num(t251618) - num(get(s2_100161, NM(885), SITE(164352)))); }))}; call(G.net3_4805, undefined, t251617, uint32_t(1)); })); t251616->put(NM(476), ({ const Value t251619[] = {get(z_100162, NM(2047), SITE(164353))}; call(G.movesText_4684, undefined, t251619, uint32_t(1)); })); Value{t251616}; });
}
// function 155697
Value w18294(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100259 = c[0]; 
return ({ const Value t251908[] = {glue({TX(15744), ({ const Value t251909[] = {get(c2_100259, NM(110), SITE(164686))}; call(G.the_4625, undefined, t251909, uint32_t(1)); })}), listed({TX(2865), get(c2_100259, NM(49), SITE(164687))}), made(SHAPE(2494), {glue({get(get(c2_100259, NM(1915), SITE(164688)), NM(12), SITE(164689)), TX(2948), (less(get(get(c2_100259, NM(1915), SITE(164690)), NM(12), SITE(164691)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2863)}), Value(1.0)})}; call(G.ch_4861, undefined, t251908, uint32_t(3)); });
}
// function 155766
Value w18321(const Call& c) { (void)c;   const Value k_100332 = c.fn->held_()[0];  Value d_100333 = c[0]; 
return Value(equal(element(d_100333, 0.0), k_100332));
}
// out 155906
Value w18420(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100501 = c[0]; Value id_100502 = c[1]; Value w_100503 = c[2]; 
Value m3_100504 = element(get(s2_100501, NM(1951), SITE(165897)), id_100502);
if (truthy(m3_100504)) {
(void)({ const double t253108 = ({ Value t253107 = get(m3_100504, NM(924), SITE(165898)); Jmax(num(t253107), num((truthy(w_100503) ? add(add(({ const Value t253105[] = {s2_100501}; call(G.stamp2_4718, undefined, t253105, uint32_t(1)); }), Value(1.0)), w_100503) : Value((({ Value t253106 = get(s2_100501, NM(395), SITE(165899)); (num(t253106) * G.WEEKS_4598); }) + 1.0))))); }); set(m3_100504, NM(924), Value(t253108), SITE(165900)); t253108; });
}
return undefined;
}
// known 155914
Value w18427(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100517 = c[0]; 
return ({ const Value t253124 = G.TALE_4871; ({ const Value t253125[] = {s2_100517}; invoke(t253124, NM(1877), SITE(165914), t253125, uint32_t(1)); }); });
}
// function 156801
Value w18510(const Call& c) { (void)c;   const Value c2_100710 = c.fn->held_()[0];  Value p_100711 = c[0]; 
return ({ const Value t253709 = p_100711; ({ const Value t253710[] = {Value(0.37), Value(0.28), Value(function(w18511, "", 1, {}, 2)), ({ Value t253712 = ({ const Value t253711 = get(get(c2_100710, NM(77), SITE(166669)), NM(3010), SITE(166670)); !t253711.none() ? t253711 : Value((-0.02)); }); add(t253712, Value((0.003 * std::sin((num(get(c2_100710, NM(122), SITE(166671))) * 2.2))))); })}; invoke(t253709, NM(431), SITE(166672), t253710, uint32_t(4)); }); });
}
// function 156901
Value w18544(const Call& c) { (void)c;     Value c2_100782 = c[0]; 
double u_100783 = Jmod(num(get(c2_100782, NM(122), SITE(166858))), 3.4); Value a2_100784 = add(element(get(get(c2_100782, NM(633), SITE(166859)), NM(374), SITE(166860)), 0.0), Value((3.3 * 0.28))); Value k_100785 = get(get(c2_100782, NM(2206), SITE(166861)), NM(135), SITE(166862));
if (!truthy(({ Value t253872; t253872 = ({ const Value t253873 = get(get(c2_100782, NM(77), SITE(166863)), NM(930), SITE(166864)); if (t253873.none()) goto L253871; get(t253873, NM(3921), SITE(166865)); }); L253871: t253872; }))) {
(void)({ const Value t253874 = get(c2_100782, NM(221), SITE(166866)); ({ const Value t253875[] = {({ const Value t253876 = c2_100782; ({ const Value t253877[] = {a2_100784}; invoke(t253876, NM(83), SITE(166867), t253877, uint32_t(1)); }); }), get(get(c2_100782, NM(2206), SITE(166868)), NM(8), SITE(166869)), Value(function(w18545, "", 1, {Value(u_100783)}, 2))}; invoke(t253874, NM(53), SITE(166870), t253875, uint32_t(3)); }); });
}
return undefined;
}
// backs2 157430
Value w18608(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100981 = c[0]; Value b_100982 = c[1]; 
Value l_100983 = Value(array());
{ Value q2_100984 = a2_100981;
for (; less(add(q2_100984, Value(0.3)), b_100982, 2); (void)(q2_100984 = ({ Value t254403 = q2_100984; add(t254403, Value(G.TICK2_4922)); }))) {
(void)({ const Value t254405 = l_100983; ({ const Value t254406[] = {q2_100984}; invoke(t254405, NM(2), SITE(167375), t254406, uint32_t(1)); }); });
} }
return l_100983;
}
// constructor 157448
Value w18615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_101002 = c[0]; Value x_101003 = c[1]; Value t254425 = c[2]; if (t254425.undef()) t254425 = Value(object()); Value o_101004 = t254425; 
(void)({ const Value t254426 = who4_101002; set(self, NM(909), t254426, SITE(167382)); t254426; });
(void)({ const Value t254427 = x_101003; set(self, NM(7), t254427, SITE(167383)); t254427; });
(void)({ const Value t254429 = ({ const Value t254428 = get(o_101004, NM(53), SITE(167384)); truthy(t254428) ? t254428 : Value(0.0); }); set(self, NM(122), t254429, SITE(167385)); t254429; });
(void)({ const Value t254430 = o_101004; set(self, NM(112), t254430, SITE(167386)); t254430; });
(void)({ const Value t254432 = (truthy(({ const bool t254431 = less(get(self, NM(122), SITE(167387)), Value(0.0), 1); !t254431 ? Value(t254431) : get(o_101004, NM(952), SITE(167388)); })) ? listed({listed({Value(0.0), x_101003, TX(61), made(SHAPE(903), {Value(1.0)})})}) : Value(array())); set(self, NM(135), t254432, SITE(167389)); t254432; });
if ((less(get(self, NM(122), SITE(167390)), Value(0.0), 1) && !truthy(get(o_101004, NM(952), SITE(167391))))) {
(void)({ const Value t254433 = get(self, NM(135), SITE(167392)); ({ const Value t254434[] = {listed({Value(0.0), x_101003, TX(61)})}; invoke(t254433, NM(2), SITE(167393), t254434, uint32_t(1)); }); });
}
return self;
}
// host 157511
Value w18641(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4953;
}
// under8 157835
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value p_101106 = c[0]; Value t254710 = c[1]; if (t254710.undef()) t254710 = Value(object()); Value s2_101107 = t254710; 
(void)({ const Value t254711 = p_101106; ({ const Value t254712[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t254711, NM(315), SITE(167556), t254712, uint32_t(3)); }); });
(void)({ const Value t254713 = p_101106; ({ const Value t254714[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7020)}; invoke(t254713, NM(126), SITE(167557), t254714, uint32_t(5)); }); });
for (Walk t254715(listed({Value(0.12), Value(0.62)})); t254715.next();) { Value a2_101109 = t254715.now();
(void)({ const Value t254716 = p_101106; ({ const Value t254717[] = {a2_101109, Value(0.05), Value(0.05), G.IRON_4965}; invoke(t254716, NM(112), SITE(167558), t254717, uint32_t(4)); }); });
}
Value c2_101108 = ({ const Value t254718 = get(s2_101107, NM(128), SITE(167559)); truthy(t254718) ? t254718 : TX(16292); });
(void)({ const Value t254719 = p_101106; ({ const Value t254720[] = {TX(16293), ({ const Value t254721 = p_101106; ({ const Value t254722[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16294)}), listed({Value(1.0), c2_101108})}; invoke(t254721, NM(236), SITE(167560), t254722, uint32_t(6)); }); })}; invoke(t254719, NM(217), SITE(167561), t254720, uint32_t(2)); }); });
(void)({ const Value t254723[] = {p_101106, listed({TX(16295), TX(16296), TX(16297)})}; call(G.folds_4974, undefined, t254723, uint32_t(2)); });
if (truthy(get(s2_101107, NM(1813), SITE(167562)))) {
(void)({ const Value t254724 = p_101106; ({ const Value t254725[] = {Value(0.4), Value(0.4), Value(function(w18688, "", 1, {s2_101107}, 2)), Value((-0.05))}; invoke(t254724, NM(431), SITE(167563), t254725, uint32_t(4)); }); });
}
return undefined;
}
// function 158294
Value w18727(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101226 = c.fn->held_()[0];  Value p_101227 = c[0]; 
if (!truthy(get(get(c2_101226, NM(77), SITE(167764)), NM(3929), SITE(167765)))) {
(void)({ const Value t255036[] = {p_101227, get(c2_101226, NM(122), SITE(167766)), get(get(c2_101226, NM(77), SITE(167767)), NM(3930), SITE(167768))}; call(G.kettle_4972, undefined, t255036, uint32_t(3)); });
}
return undefined;
}
// function 158319
Value w18736(const Call& c) { (void)c;   const double a2_101237 = num(c.fn->held_()[0]);  Value q2_101249 = c[0]; Value r_101250 = c[1]; 
return Value(({ double t255074 = std::sin(num(add(Value(a2_101237), r_101250))); (t255074 - std::sin(num(add(Value(a2_101237), q2_101249)))); }));
}
// function 158810
Value w18874(const Call& c) { (void)c;   const Value lamps3_101478 = c.fn->held_()[0]; const Value d_101479 = c.fn->held_()[1]; const Value dusk4_101480 = c.fn->held_()[2];  Value q2_101484 = c[0]; Value n3_101485 = c[1]; 
return Value(double(i32((num(q2_101484) * ({ double t255655 = Jmax(num(lamps3_101478), (0.24 + (0.76 * num(d_101479)))); (t255655 + (truthy(n3_101485) ? 0.0 : (0.05 * num(dusk4_101480)))); }))) | i32(0.0)));
}
// function 159919
Value w18966(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101735 = c.fn->held_()[0];  Value p_101736 = c[0]; 
return ({ const Value t256401[] = {p_101736, get(c2_101735, NM(122), SITE(168793)), made(SHAPE(1007), {get(get(c2_101735, NM(77), SITE(168794)), NM(3946), SITE(168795))})}; call(G.cold2_5055, undefined, t256401, uint32_t(3)); });
}
// function 160150
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101833 = c[0]; 
const Value t256677 = c2_101833; needObject(t256677); Value P14_101834 = get(t256677, NM(633), SITE(169031)); Value w_101835 = ({ const Value t256678[] = {TX(2880), get(P14_101834, NM(447), SITE(169032)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t256678, uint32_t(3)); }); double x_101836 = (num(get(get(get(P14_101834, NM(53), SITE(169033)), NM(3946), SITE(169034)), NM(7), SITE(169035))) - 0.22);
(void)({ const Value t256681 = ({ const Value t256679 = w_101835; ({ const Value t256680[] = {Value(x_101836), Value(1.1)}; invoke(t256679, NM(918), SITE(169036), t256680, uint32_t(2)); }); }); ({ const Value t256682[] = {Value(1.0)}; invoke(t256681, NM(644), SITE(169037), t256682, uint32_t(1)); }); });
Value t0_101837 = get(w_101835, NM(122), SITE(169038));
(void)({ const Value t256691 = ({ const Value t256689 = ({ const Value t256687 = ({ const Value t256685 = ({ const Value t256683 = w_101835; ({ const Value t256684[] = {TX(180), Value(3.6)}; invoke(t256683, NM(922), SITE(169039), t256684, uint32_t(2)); }); }); ({ const Value t256686[] = {TX(762), Value(1.2)}; invoke(t256685, NM(922), SITE(169040), t256686, uint32_t(2)); }); }); ({ const Value t256688[] = {TX(674), Value(2.6), made(SHAPE(107), {TX(623), TX(16446)})}; invoke(t256687, NM(922), SITE(169041), t256688, uint32_t(3)); }); }); ({ const Value t256690[] = {get(P14_101834, NM(447), SITE(169042)), Value(1.1)}; invoke(t256689, NM(918), SITE(169043), t256690, uint32_t(2)); }); }); invoke(t256691, NM(75), SITE(169044), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101835, NM(122), SITE(169045)), Value(array()), listed({listed({add(t0_101837, Value(0.2)), TX(931), Value(2.0), Value(0.9)}), listed({add(t0_101837, Value(3.5)), TX(16372), Value(2.0), Value(0.9)})}), Value(function(w19006, "at", 1, {w_101835, t0_101837}, 2))});
}
// function 162290
Value w19215(const Call& c) { (void)c;     Value c2_102385 = c[0]; 
const Value t257975 = c2_102385; needObject(t257975); Value P14_102386 = get(t257975, NM(633), SITE(169817)); Value a2_102387 = add(get(P14_102386, NM(126), SITE(169818)), Value(1.34)); double hole5_102388 = (num(get(P14_102386, NM(183), SITE(169819))) - 1.72); double z_102389 = 5.5;

return made(SHAPE(2619), {Value(13.0), Value(array()), Value(array()), Value(function(w19217, "view", 1, {P14_102386, Value(hole5_102388), a2_102387}, 2)), Value(function(w19218, "at", 1, {Value(hole5_102388), a2_102387}, 0))});
}
// function 162347
Value w19233(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102435 = c[0]; 
return ({ const Value t258090[] = {p2_102435}; call(G.creeper_1511, undefined, t258090, uint32_t(1)); });
}
// function 162514
Value w19288(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102588 = c[0]; 
return ({ const Value t258475[] = {p3_102588, Value(0.17), TX(3758)}; call(G.spanner_1530, undefined, t258475, uint32_t(3)); });
}
// at 162524
Value w19290(const Call& c) { (void)c;   const Value h4_102592 = c.fn->held_()[0]; const Value k_102591 = c.fn->held_()[1];  Value t_102595 = c[0]; 
return made(SHAPE(2590), {({ const Value t258496 = h4_102592; ({ const Value t258497[] = {t_102595}; invoke(t258496, NM(53), SITE(170236), t258497, uint32_t(1)); }); }), listed({({ const Value t258498 = k_102591; ({ const Value t258499[] = {t_102595}; invoke(t258498, NM(53), SITE(170237), t258499, uint32_t(1)); }); })})});
}
// at 162538
Value w19294(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102606 = c.fn->held_()[0];  Value t_102607 = c[0]; 
return made(SHAPE(2592), {({ const Value t258547 = w_102606; ({ const Value t258548[] = {t_102607}; invoke(t258547, NM(53), SITE(170275), t258548, uint32_t(1)); }); }), made(SHAPE(2643), {Value((0.06 * (1.0 - num(({ const Value t258549[] = {t_102607, Value(2.0), Value(3.0)}; call(G.S23_5173, undefined, t258549, uint32_t(3)); })))))})});
}
// db4 162979
Value w19371(const Call& c) { (void)c;     Value v_102794 = c[0]; 
return Value(Jpow(10.0, (num(v_102794) / 20.0)));
}
// function 163082
Value w19377(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(170749)), NM(952), SITE(170750)))) {
(void)({ const Value t259090 = self; invoke(t259090, NM(3967), SITE(170751), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 163150
Value w19395(const Call& c) { (void)c;      
return null;
}
// VOICE3 163372
Value w19416(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102924 = c[0]; 
return (truthy(element(G.OWN9_5127, room8_102924)) ? ({ const Value t259494 = get(element(G.OWN9_5127, room8_102924), NM(1357), SITE(171135)); truthy(t259494) ? t259494 : get(element(G.OWN9_5127, room8_102924), NM(2192), SITE(171136)); }) : room8_102924);
}
// touch2 163724
Value w19474(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_103069 = c.fn->held_()[0];  Value id_103072 = c[0]; 
Value u_103073 = element(get(self, NM(1326), SITE(171885)), id_103072);
return Value((truthy(u_103073) ? (num(t_103069) - num(get(u_103073, NM(53), SITE(171886)))) : 99.0));
}
// open 164844
Value w19671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103610 = c[0]; Value done2_103611 = c[1]; 
Value F6_103612 = ({ Value t261609; t261609 = ({ const Value t261610 = G.FILMS4_5274; const Value t261611 = element(t261610, ({ Value t261613; t261613 = ({ const Value t261614 = f3_103610; if (t261614.none()) goto L261612; get(t261614, NM(49), SITE(173148)); }); L261612: t261613; })); if (t261611.none()) goto L261608; ({ const Value t261615[] = {get(f3_103610, NM(217), SITE(173149))}; call(t261611, t261610, t261615, uint32_t(1)); }); }); L261608: t261609; });
if ((!truthy(F6_103612) || !truthy(({ const Value t261620 = ({ Value t261617; t261617 = ({ const Value t261618 = get(self, NM(3526), SITE(173150)); const Value t261619 = get(t261618, NM(2367), SITE(173151)); if (t261619.none()) goto L261616; call(t261619, t261618, nullptr, uint32_t(0)); }); L261616: t261617; }); !t261620.none() ? t261620 : Value(2.0); })))) {
{
(void)({ Value t261622; t261622 = ({ const Value t261623 = done2_103611; if (t261623.none()) goto L261621; call(t261623, undefined, nullptr, uint32_t(0)); }); L261621: t261622; });
return Value(false);
}
}
(void)({ const Value t261624 = done2_103611; set(self, NM(1328), t261624, SITE(173152)); t261624; });
(void)({ Value t261626; t261626 = ({ const Value t261627 = get(self, NM(902), SITE(173153)); if (t261627.none()) goto L261625; invoke(t261627, NM(3967), SITE(173154), nullptr, uint32_t(0)); }); L261625: t261626; });
(void)({ const Value t261629 = ({ const Value t261628 = get(F6_103612, NM(3953), SITE(173155)); invoke(t261628, NM(211), SITE(173156), nullptr, uint32_t(0)); }); set(self, NM(3953), t261629, SITE(173157)); t261629; });
(void)({ const Value t261632 = ({ const Value t261630 = get(self, NM(3953), SITE(173158)); ({ const Value t261631[] = {Value(function(w19672, "", 1, {self}, 2))}; invoke(t261630, NM(16), SITE(173159), t261631, uint32_t(1)); }); }); set(self, NM(1371), t261632, SITE(173160)); t261632; });
(void)({ const double t261633 = (-1.0); set(self, NM(1964), Value(t261633), SITE(173161)); t261633; });
(void)({ const Value t261634 = f3_103610; set(self, NM(181), t261634, SITE(173162)); t261634; });
(void)({ const bool t261635 = true; set(self, NM(101), Value(t261635), SITE(173163)); t261635; });
(void)({ Value t261639 = ({ const Value t261636 = get(self, NM(82), SITE(173165)); ({ const Value t261637[] = {TX(13434)}; invoke(t261636, NM(2369), SITE(173166), t261637, uint32_t(1)); }); }); ({ const Value t261638 = get(F6_103612, NM(1939), SITE(173164)); set(t261639, NM(2317), t261638, SITE(173167)); t261638; }); });
(void)({ const Value t261640 = get(self, NM(82), SITE(173168)); ({ const Value t261641[] = {TX(4822), get(F6_103612, NM(1939), SITE(173169))}; invoke(t261640, NM(2356), SITE(173170), t261641, uint32_t(2)); }); });
(void)({ Value t261644 = get(self, NM(2088), SITE(173172)); ({ const Value t261643 = ({ const Value t261642 = get(F6_103612, NM(37), SITE(173171)); truthy(t261642) ? t261642 : TX(2); }); set(t261644, NM(2317), t261643, SITE(173173)); t261643; }); });
(void)({ const Value t261645 = get(get(self, NM(324), SITE(173174)), NM(18), SITE(173175)); ({ const Value t261646[] = {TX(4620)}; invoke(t261645, NM(232), SITE(173176), t261646, uint32_t(1)); }); });
(void)({ const Value t261647 = get(self, NM(324), SITE(173177)); ({ const Value t261648[] = {get(self, NM(82), SITE(173178))}; invoke(t261647, NM(2346), SITE(173179), t261648, uint32_t(1)); }); });
(void)({ const Value t261651 = ({ const Value t261649 = get(self, NM(82), SITE(173180)); ({ const Value t261650[] = {TX(13840)}; invoke(t261649, NM(2369), SITE(173181), t261650, uint32_t(1)); }); }); ({ const Value t261652[] = {made(SHAPE(2696), {Value(true)})}; invoke(t261651, NM(3415), SITE(173182), t261652, uint32_t(1)); }); });
(void)({ const Value t261653 = self; invoke(t261653, NM(494), SITE(173183), nullptr, uint32_t(0)); });
return Value(true);
}
// box 165349
Value w19742(const Call& c) { Globals& G = *now_; (void)c;     Value v_103923 = c[0]; Value d_103924 = c[1]; 
Value l_103925 = ({ const Value t262311 = G.lot3_5325; ({ const Value t262312[] = {made(SHAPE(2347), {d_103924})}; invoke(t262311, NM(801), SITE(173532), t262312, uint32_t(1)); }); }); Value e_103926 = ({ const Value t262313 = G.lot3_5325; ({ const Value t262314[] = {l_103925}; invoke(t262313, NM(75), SITE(173533), t262314, uint32_t(1)); }); }); double m3_103927 = (num(e_103926) / 2.0);
return listed({Value(({ double t262316 = ((m3_103927 - (num(v_103923) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t262316), (({ Value t262315 = get(element(l_103925, 0.0), NM(235), SITE(173534)); (num(t262315) - (num(v_103923) / 2.0)); }) - 0.4)); })), Value(({ Value t262320 = add(e_103926, Value(2.4)); double t262321 = ((m3_103927 + (num(v_103923) / 2.0)) + 0.4); Jmax(Jmax(num(t262320), t262321), num(add(({ Value t262319 = get(({ const Value t262317 = l_103925; ({ const Value t262318[] = {Value((-1.0))}; invoke(t262317, NM(53), SITE(173535), t262318, uint32_t(1)); }); }), NM(235), SITE(173536)); add(t262319, Value((num(v_103923) / 2.0))); }), Value(0.4)))); }))});
}
// function 165642
Value w19783(const Call& c) { (void)c;     Value p2_104091 = c[0]; 
(void)({ const Value t262837 = p2_104091; ({ const Value t262838[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t262837, NM(314), SITE(173862), t262838, uint32_t(5)); }); });
(void)({ const Value t262839 = p2_104091; ({ const Value t262840[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t262839, NM(314), SITE(173863), t262840, uint32_t(6)); }); });
(void)({ const Value t262841 = p2_104091; ({ const Value t262842[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t262841, NM(314), SITE(173864), t262842, uint32_t(5)); }); });
return undefined;
}
// function 165678
Value w19787(const Call& c) { (void)c;     Value t_104096 = c[0]; Value n3_104097 = c[1]; 
return listed({listed({Value((num(t_104096) - 0.45)), TX(693), Value((-3.0)), Value((0.3 + (num(n3_104097) * 0.1))), Value(0.0)}), listed({t_104096, TX(1212), Value((-3.0)), Value((0.15 + (num(n3_104097) * 0.16))), Value(0.6)})});
}
// face4 166525
Value w19879(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_104531 = num(c.fn->held_()[0]); const double h4_104532 = num(c.fn->held_()[1]); const double rot_104533 = num(c.fn->held_()[2]);  Value z_104555 = c[0]; Value col_104556 = c[1]; Value t264158 = c[2]; if (t264158.undef()) t264158 = Value(1.0); Value line8_104557 = t264158; 
return ({ const Value t264159 = self; ({ const Value t264160[] = {Value(1.0), z_104555, Value(function(w19880, "", 1, {Value(w_104531), Value(h4_104532), col_104556, line8_104557, Value(rot_104533)}, 2))}; invoke(t264159, NM(1193), SITE(175040), t264160, uint32_t(3)); }); });
}
// function 166718
Value w19916(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t264319 = null; set(self, NM(88), t264319, SITE(175127)); t264319; });
(void)({ const bool t264320 = true; set(self, NM(1273), Value(t264320), SITE(175128)); t264320; });
return undefined;
}
// tip 167845
Value w20064(const Call& c) { (void)c;     Value q2_105293 = c[0]; 
return made(SHAPE(2734), {TX(661), Value(9.6), Value(8.0), listed({TX(3316), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4408), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4408), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4593), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w20065, "live", 2, {q2_105293}, 2))});
}
// car3 168255
Value f20136(Value q2_105467, Value p_105468, double a2_105470) { Globals& G = *now_; 
return ({ const Value t266383 = get(q2_105467, NM(1734), SITE(176308)); truthy(t266383) ? t266383 : ({ const Value t266382[] = {p_105468, get(q2_105467, NM(846), SITE(176309)), Value(a2_105470)}; call(G.auto_5427, undefined, t266382, uint32_t(3)); }); });
}
// function 168508
Value w20179(const Call& c) { (void)c;     Value p2_105586 = c[0]; 
(void)({ const Value t266748 = p2_105586; ({ const Value t266749[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t266748, NM(315), SITE(176423), t266749, uint32_t(3)); }); });
for (Walk t266750(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t266750.next();) { Value a2_105587 = t266750.now();
(void)({ const Value t266751 = p2_105586; ({ const Value t266752[] = {Value((num(a2_105587) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17463)}; invoke(t266751, NM(126), SITE(176424), t266752, uint32_t(5)); }); });
}
(void)({ const Value t266753 = p2_105586; ({ const Value t266754[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16601)}; invoke(t266753, NM(126), SITE(176425), t266754, uint32_t(5)); }); });
(void)({ const Value t266755 = p2_105586; ({ const Value t266756[] = {Value(0.0), Value(0.13), Value(function(w20180, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t266755, NM(431), SITE(176426), t266756, uint32_t(5)); }); });
return undefined;
}
// fence 169742
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106142 = c[0]; 
Value n3_106143 = ({ const Value t268190 = ({ Value t268188; t268188 = ({ const Value t268189 = get(q2_106142, NM(302), SITE(177159)); if (t268189.none()) goto L268187; get(t268189, NM(115), SITE(177160)); }); L268187: t268188; }); truthy(t268190) ? t268190 : Value(3.0); }); bool late3_106144 = less(n3_106143, Value(14.0), 3);
return ({ const Value t268191[] = {({ Obj* t268192 = object(3); t268192->put(NM(385), Value(!truthy(({ const Value t268197 = ({ Value t268194; t268194 = ({ const Value t268196 = ({ const Value t268195 = get(q2_106142, NM(302), SITE(177161)); if (t268195.none()) goto L268193; get(t268195, NM(181), SITE(177162)); }); if (t268196.none()) goto L268193; get(t268196, NM(74), SITE(177163)); }); L268193: t268194; }); !truthy(t268197) ? t268197 : Value(less(n3_106143, Value(10.0), 1)); })))); copyInto(t268192, (late3_106144 ? made(SHAPE(2784), {listed({TX(17696), TX(17697)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t268192->put(NM(790), (less(n3_106143, Value(6.0), 0) ? Value(function(w20357, "", 2, {}, 2)) : Value(0.0))); Value{t268192}; })}; call(G.FENCE2_5506, undefined, t268191, uint32_t(1)); });
}
// function 170523
Value w20487(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106485 = c[0]; 
(void)({ const Value t269181[] = {p2_106485, Value(0.35), Value(0.0)}; call(G.eye3_5482, undefined, t269181, uint32_t(3)); });
return undefined;
}
// over 170910
Value w20575(const Call& c) { (void)c;     Value p_106756 = c[0]; Value t_106757 = c[1]; Value q3_106758 = c[2]; 
return ({ const Value t269856 = p_106756; ({ const Value t269857[] = {Value(0.94), add(get(q3_106758, NM(200), SITE(177904)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t269856, NM(314), SITE(177905), t269857, uint32_t(5)); }); });
}
// pic 171312
Value w20658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_107011 = c[0]; Value t270443 = c[1]; if (t270443.undef()) t270443 = TX(2); Value here3_107012 = t270443; 
(void)({ const Value t270444 = name_107011; set(self, NM(64), t270444, SITE(178193)); t270444; });
(void)({ const Value t270445 = Value(object()); set(self, NM(457), t270445, SITE(178194)); t270445; });
(void)({ const Value t270449 = ({ const Value t270446[] = {({ const Value t270447 = here3_107012; ({ const Value t270448[] = {TX(197)}; invoke(t270447, NM(20), SITE(178195), t270448, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178196)), t270446, uint32_t(1)); }); set(self, NM(120), t270449, SITE(178197)); t270449; });
(void)({ const Value t270450 = Value(object()); set(self, NM(4019), t270450, SITE(178198)); t270450; });
for (Walk t270451(get(self, NM(120), SITE(178199))); t270451.next();) { Value q2_107013 = t270451.now();
if (({ Value t270453 = ({ const Value t270452[] = {q2_107013}; call(G.LOOK7_5475, undefined, t270452, uint32_t(1)); }); !equal(t270453, get(G.LOOKS4_5175, NM(910), SITE(178200))); })) {
(void)({ Value t270455; t270455 = ({ const Value t270456 = get(self, NM(1035), SITE(178201)); if (t270456.none()) goto L270454; ({ const Value t270457[] = {q2_107013}; invoke(t270456, NM(232), SITE(178202), t270457, uint32_t(1)); }); }); L270454: t270455; });
}
}
(void)({ const Value t270458 = null; set(self, NM(909), t270458, SITE(178203)); t270458; });
(void)({ const Value t270459 = ({ 0.0; undefined; }); set(self, NM(2103), t270459, SITE(178204)); t270459; });
(void)({ const Value t270463 = ({ const Value t270461 = ({ const Value t270460 = element(G.PLACES8_5514, name_107011); truthy(t270460) ? t270460 : get(G.PLACES8_5514, NM(4023), SITE(178205)); }); ({ const Value t270462[] = {made(SHAPE(2861), {get(self, NM(302), SITE(178206)), get(self, NM(919), SITE(178207))})}; call(t270461, undefined, t270462, uint32_t(1)); }); }); set(self, NM(426), t270463, SITE(178208)); t270463; });
(void)({ const double t270465 = (truthy(({ const Value t270464 = get(self, NM(1729), SITE(178209)); truthy(t270464) ? t270464 : get(self, NM(523), SITE(178210)); })) ? 30.0 : 0.0); set(self, NM(122), Value(t270465), SITE(178211)); t270465; });
(void)({ const double t270466 = 0.0; set(self, NM(1864), Value(t270466), SITE(178212)); t270466; });
(void)({ const double t270467 = 0.0; set(self, NM(3622), Value(t270467), SITE(178213)); t270467; });
(void)({ const Value t270472 = made(SHAPE(2860), {Value(0.0), ({ const Value t270470 = ({ const Value t270469 = ({ const Value t270468 = get(get(self, NM(426), SITE(178214)), NM(2116), SITE(178215)); truthy(t270468) ? t270468 : Value(array()); }); invoke(t270469, NM(211), SITE(178216), nullptr, uint32_t(0)); }); ({ const Value t270471[] = {Value(function(w20659, "", 2, {}, 2))}; invoke(t270470, NM(67), SITE(178217), t270471, uint32_t(1)); }); })}); set(self, NM(633), t270472, SITE(178218)); t270472; });
(void)({ const Value t270477 = ({ Arr* t270473 = array(1); spread(t270473, ({ const Value t270474[] = {({ const Value t270475 = get(get(self, NM(633), SITE(178219)), NM(2116), SITE(178220)); ({ const Value t270476[] = {Value(function(w20660, "", 1, {}, 2))}; invoke(t270475, NM(16), SITE(178221), t270476, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178222)), t270474, uint32_t(1)); })); Value{t270473}; }); set(self, NM(1896), t270477, SITE(178223)); t270477; });
(void)({ const Value t270478 = null; set(self, NM(88), t270478, SITE(178224)); t270478; });
(void)({ const bool t270479 = true; set(self, NM(1273), Value(t270479), SITE(178225)); t270479; });
return undefined;
}
// is 171363
Value w20667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_107026 = c[0]; Value id_107027 = c[1]; 
return Value((equal(get(self, NM(64), SITE(178260)), name_107026) && equal(({ Value t270519; t270519 = ({ const Value t270520 = get(self, NM(217), SITE(178261)); if (t270520.none()) goto L270518; get(t270520, NM(49), SITE(178262)); }); L270518: t270519; }), id_107027)));
}
// hang 171537
Value w20686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107106 = c[0]; 
Value d_107107 = ({ const Value t270771 = get(self, NM(324), SITE(178518)); ({ const Value t270772[] = {TX(18078)}; invoke(t270771, NM(2369), SITE(178519), t270772, uint32_t(1)); }); });
if (!truthy(d_107107)) {
return undefined;
}
(void)({ const Value t270773 = d_107107; ({ const Value t270774[] = {get(get(self, NM(3828), SITE(178520)), NM(82), SITE(178521))}; invoke(t270773, NM(2462), SITE(178522), t270774, uint32_t(1)); }); });
(void)({ Value t270776 = get(get(get(self, NM(3828), SITE(178524)), NM(82), SITE(178525)), NM(2362), SITE(178526)); ({ const Value t270775 = get(t_107106, NM(49), SITE(178523)); set(t270776, NM(2112), t270775, SITE(178527)); t270775; }); });
(void)({ const double t270777 = (-1.0); set(get(get(self, NM(3828), SITE(178528)), NM(82), SITE(178529)), NM(4024), Value(t270777), SITE(178530)); t270777; });
(void)({ const Value t270778 = self; ({ const Value t270779[] = {get(self, NM(3828), SITE(178531)), ({ const Value t270780 = get(self, NM(3526), SITE(178532)); ({ const Value t270781[] = {get(t_107106, NM(49), SITE(178533))}; invoke(t270780, NM(1989), SITE(178534), t270781, uint32_t(1)); }); })}; invoke(t270778, NM(448), SITE(178535), t270779, uint32_t(2)); }); });
return undefined;
}
// function 172001
Value w20761(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_107210 = c.fn->held_()[0];   
if (({ Value t271428 = get(self, NM(101), SITE(179230)); equal(t271428, get(own8_107210, NM(49), SITE(179231))); })) {
{
(void)({ const Value t271429 = self; invoke(t271429, NM(2103), SITE(179232), nullptr, uint32_t(0)); });
(void)({ const Value t271430 = self; ({ const Value t271431[] = {listed({TX(2904), get(own8_107210, NM(49), SITE(179233))})}; invoke(t271430, NM(922), SITE(179234), t271431, uint32_t(1)); }); });
}
}
return undefined;
}
// feel 172315
Value w20859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107447 = c[0]; 
Value n3_107448 = ({ const Value t272227[] = {made(SHAPE(776), {get(f3_107447, NM(167), SITE(180072))})}; call(G.feelAt_4736, undefined, t272227, uint32_t(1)); }); Value l_107449 = element(G.FEEL_4735, n3_107448); Value x_107450 = ({ Value t272228 = G.FEEL_4735; element(t272228, add(n3_107448, Value(1.0))); }); double up6_107451 = (looseEqual(get(f3_107447, NM(1200), SITE(180075)), null) ? 0.0 : ({ double t272229 = std::floor(num(get(f3_107447, NM(167), SITE(180073)))); (t272229 - std::floor(num(get(f3_107447, NM(1200), SITE(180074))))); }));
return glue({TX(18306), ((up6_107451 > 0.0) ? glue({TX(18307), Value(up6_107451), TX(18080)}) : TX(2)), TX(18308), Value(std::floor(num(get(f3_107447, NM(167), SITE(180076))))), TX(18309), ({ const Value t272230[] = {get(l_107449, NM(397), SITE(180077))}; call(G.h3_5544, undefined, t272230, uint32_t(1)); }), TX(18310), (looseEqual(get(f3_107447, NM(1200), SITE(180078)), null) ? TX(2) : TX(2847)), TX(18311), get(f3_107447, NM(167), SITE(180079)), TX(18312), (looseEqual(get(f3_107447, NM(1200), SITE(180081)), null) ? TX(2) : glue({TX(18313), get(f3_107447, NM(1200), SITE(180080)), TX(18312)})), ({ const Value t272235 = ({ const Value t272233 = ({ const Value t272231 = G.FEEL_4735; ({ const Value t272232[] = {Value(1.0)}; invoke(t272231, NM(211), SITE(180082), t272232, uint32_t(1)); }); }); ({ const Value t272234[] = {Value(function(w20860, "", 1, {}, 2))}; invoke(t272233, NM(16), SITE(180083), t272234, uint32_t(1)); }); }); ({ const Value t272236[] = {TX(2)}; invoke(t272235, NM(17), SITE(180084), t272236, uint32_t(1)); }); }), TX(18314), ({ const Value t272237[] = {get(l_107449, NM(1981), SITE(180085))}; call(G.h3_5544, undefined, t272237, uint32_t(1)); }), TX(2649), (truthy(x_107450) ? glue({TX(18315), get(x_107450, NM(53), SITE(180086)), TX(18316), ({ const Value t272238[] = {({ Value t272242 = ({ const Value t272239 = element(get(x_107450, NM(1981), SITE(180087)), 0.0); invoke(t272239, NM(1980), SITE(180088), nullptr, uint32_t(0)); }); add(t272242, ({ const Value t272240 = get(x_107450, NM(1981), SITE(180089)); ({ const Value t272241[] = {Value(1.0)}; invoke(t272240, NM(211), SITE(180090), t272241, uint32_t(1)); }); })); })}; call(G.h3_5544, undefined, t272238, uint32_t(1)); }), TX(2649)}) : TX(2)), TX(2694)});
}
// can5 173326
Value w20995(const Call& c) { (void)c;   const Value out10_107679 = c.fn->held_()[0];   
return Value(!!truthy(out10_107679));
}
// function 173938
Value w21103(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107772 = c.fn->held_()[0];   
return ({ const Value t273746[] = {e_107772}; call(G.atLine_5753, undefined, t273746, uint32_t(1)); });
}
// footwork 174295
Value w21194(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_107902 = call(G.feet2_5813, undefined, nullptr, uint32_t(0)); Value was_107903 = G.padFeet_5812;
if (equal(f3_107902, was_107903)) {
return undefined;
}
(void)({ const Value t274266 = G.pad2_5854; invoke(t274266, NM(3851), SITE(182089), nullptr, uint32_t(0)); });
(void)f6079();
if (truthy(({ const Value t274267 = get(G.S36_5584, NM(2337), SITE(182090)); !truthy(t274267) ? t274267 : Value(!truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t274268[] = {(equal(f3_107902, Value(2.0)) ? glue({TX(18866), ({ const Value t274269 = G.pad2_5854; ({ const Value t274270[] = {TX(14337)}; invoke(t274269, NM(64), SITE(182091), t274270, uint32_t(1)); }); }), TX(18867)}) : (equal(f3_107902, Value(1.0)) ? glue({TX(18868), ({ const Value t274271 = G.pad2_5854; ({ const Value t274272[] = {TX(14337)}; invoke(t274271, NM(64), SITE(182092), t274272, uint32_t(1)); }); }), TX(18869)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say3_6976, undefined, t274268, uint32_t(3)); });
}
return undefined;
}
// display 174345
Value w21204(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274319[] = {made(SHAPE(2904), {({ Obj* t274320 = object(1); copyInto(t274320, G.DISPLAY_5581); Value{t274320}; }), ({ Obj* t274321 = object(2); copyInto(t274321, get(G.S36_5584, NM(2360), SITE(182122))); copyInto(t274321, ({ const Value t274322[] = {G.CONTROLS_5582, G.TOUCH_5819}; call(G.only_5820, undefined, t274322, uint32_t(2)); })); Value{t274321}; })})}; call(G.put5_5816, undefined, t274319, uint32_t(1)); });
(void)f6060();
return undefined;
}
// function 175006
Value w21347(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_5760, undefined, nullptr, uint32_t(0));
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w93, "leafwork.js:18 function"},
{(const void*)w102, "leafwork.js:47 function"},
{(const void*)f194, "germanyview.js:106 f0"},
{(const void*)w200, "germanyview.js:108 function"},
{(const void*)f239, "alpsview.js:27 X"},
{(const void*)w260, "window.js:9 function"},
{(const void*)w309, "road.js:65 trend"},
{(const void*)w331, "road.js:129 function"},
{(const void*)w355, "road.js:155 function"},
{(const void*)f448, "road.js:220 heavens"},
{(const void*)w599, "figure.js:211 skis"},
{(const void*)w655, "fauna.js:140 function"},
{(const void*)f701, "fauna.js:291 tail3"},
{(const void*)f755, "roadyard.js:26 hits"},
{(const void*)g902, "stationlocal.js:53 function"}, {(const void*)w902, "stationlocal.js:53 function"},
{(const void*)w940, "stationlocal.js:70 function"},
{(const void*)w988, "stationlocal.js:109 function"},
{(const void*)w1028, "stationlocal.js:125 function"},
{(const void*)w1085, "stationlocal.js:161 function"},
{(const void*)g1248, "stationrest.js:44 each"}, {(const void*)w1248, "stationrest.js:44 each"},
{(const void*)g1257, "stationrest.js:49 function"}, {(const void*)w1257, "stationrest.js:49 function"},
{(const void*)w1365, "stationmoonrest.js:41 function"},
{(const void*)w1621, "carart.js:1297 function"},
{(const void*)f1673, "carart.js:1431 still12"},
{(const void*)w1707, "cloudpaint.js:98 anvil"},
{(const void*)w1900, "roadpaint.js:74 function"},
{(const void*)w1909, "roadpaint.js:81 function"},
{(const void*)w2021, "roadview.js:366 function"},
{(const void*)f2065, "roadview.js:444 thing2"},
{(const void*)f2086, "roadview.js:486 lives"}, {(const void*)w2086, "roadview.js:486 lives"},
{(const void*)f2090, "roadview.js:490 fill"}, {(const void*)w2090, "roadview.js:490 fill"},
{(const void*)f2125, "roadview.js:586 zf"}, {(const void*)w2125, "roadview.js:586 zf"},
{(const void*)f2128, "roadview.js:588 tall2"},
{(const void*)f2170, "roadview.js:656 pump"},
{(const void*)f2194, "roadview.js:701 climb"},
{(const void*)f2382, "alpsland.js:72 fronts3"}, {(const void*)w2382, "alpsland.js:72 fronts3"},
{(const void*)f2426, "nevadaview.js:126 fill"},
{(const void*)w2499, "nevadaland.js:119 function"},
{(const void*)f2508, "nevadaland.js:131 r"}, {(const void*)w2508, "nevadaland.js:131 r"},
{(const void*)w2536, "nevadaland.js:176 function"},
{(const void*)f2579, "nevadacity.js:155 foot8"},
{(const void*)f2650, "africaview.js:126 jag"},
{(const void*)w2662, "africaview.js:145 function"},
{(const void*)w2741, "asiaview.js:137 function"},
{(const void*)f2892, "floridaview.js:72 done2"},
{(const void*)f3059, "mooncity.js:45 edge5"},
{(const void*)f3069, "mooncity.js:62 q2"},
{(const void*)f3272, "moonlockview.js:67 G16"},
{(const void*)f3554, "japantowns.js:25 shrine2"},
{(const void*)f3562, "japantowns.js:35 r"},
{(const void*)f3585, "japansights.js:52 templehall"}, {(const void*)w3585, "japansights.js:52 templehall"},
{(const void*)f3615, "japanplaces.js:8 farm"},
{(const void*)w3637, "japanlittles.js:23 function"},
{(const void*)f3787, "bridges.js:37 mid5"},
{(const void*)w3869, "mend.js:12 strips"},
{(const void*)f3954, "form3.js:89 ears"},
{(const void*)w4084, "houses.js:28 sheet"},
{(const void*)f4116, "lineup.js:11 y"},
{(const void*)f4204, "meet.js:87 feet"}, {(const void*)w4204, "meet.js:87 feet"},
{(const void*)w4211, "meet.js:99 function"},
{(const void*)f4230, "meet.js:128 line8"},
{(const void*)f4310, "wetland.js:26 dice6"},
{(const void*)f4333, "skin.js:18 P14"},
{(const void*)w4593, "traffic.js:350 function"},
{(const void*)f4601, "traffic.js:382 cabface"},
{(const void*)f4652, "moonview.js:30 h4"},
{(const void*)f4782, "surround.js:10 absorb"},
{(const void*)w4809, "builder.js:25 function"},
{(const void*)w4828, "builder.js:88 function"},
{(const void*)w4846, "builder.js:119 function"},
{(const void*)f4876, "builder.js:21 keepOld"},
{(const void*)f5052, "career.js:438 grudgeOffers"},
{(const void*)w5092, "career.js:716 function"},
{(const void*)w5130, "career.js:799 function"},
{(const void*)w5247, "shoprudy.js:25 function"},
{(const void*)f5437, "shopdrive.js:18 put6"},
{(const void*)w5526, "shophome.js:64 function"},
{(const void*)w5545, "shophome.js:110 function"},
{(const void*)f5625, "shopshed.js:197 stops"}, {(const void*)w5625, "shopshed.js:197 stops"},
{(const void*)w5658, "shopshed.js:233 function"},
{(const void*)w5711, "shopshed.js:280 function"},
{(const void*)w5746, "shoppaint.js:35 function"},
{(const void*)f5826, "shopacts.js:101 fit2"}, {(const void*)w5826, "shopacts.js:101 fit2"},
{(const void*)w5842, "shopacts.js:141 function"},
{(const void*)f5872, "shopvoice.js:21 at14"},
{(const void*)f5874, "shopvoice.js:30 seeded2"},
{(const void*)w5893, "shopdeal.js:66 view"},
{(const void*)w6070, "main.js:466 function"},
{(const void*)w6179, "draw.js:132 function"},
{(const void*)f6180, "draw.js:137 pos"},
{(const void*)w6460, "dials.js:39 text"},
{(const void*)w6659, "dials.js:411 function"},
{(const void*)w6664, "dials.js:414 live"},
{(const void*)w6705, "dials.js:458 P"},
{(const void*)w6826, "clocks.js:210 function"},
{(const void*)w6906, "report.js:20 function"},
{(const void*)w6913, "report.js:27 start"},
{(const void*)w6918, "report.js:37 function"},
{(const void*)w6925, "report.js:42 function"},
{(const void*)w7000, "motion.js:92 pools"},
{(const void*)w7004, "motion.js:102 whirlOf"},
{(const void*)w7051, "puff.js:3 make"},
{(const void*)w7075, "mould.js:7 colourOf"},
{(const void*)w7097, "form.js:39 bezierCurveTo"},
{(const void*)w7108, "form.js:43 rotate"},
{(const void*)w7289, "alpsview.js:7 hex"},
{(const void*)f7436, "germanysights.js:83 tw"},
{(const void*)w7481, "germanysights.js:169 function"},
{(const void*)w7528, "germanyland.js:59 quay"},
{(const void*)w7635, "germanylittles.js:76 snackstand"},
{(const void*)w7647, "germanylittles.js:96 wheelmonument"},
{(const void*)w7672, "europe.js:23 birch"},
{(const void*)w7697, "road.js:248 slip"},
{(const void*)f7751, "roadhorn.js:36 now4"},
{(const void*)w7930, "roadhand.js:37 plan"},
{(const void*)w7973, "roadround.js:30 comes"},
{(const void*)w8025, "traffic.js:180 function"},
{(const void*)w8040, "figure.js:6 tog"},
{(const void*)w8054, "figure.js:23 drink"},
{(const void*)w8124, "figure.js:94 read"},
{(const void*)w8191, "fauna.js:119 function"},
{(const void*)w8268, "roadside.js:87 function"},
{(const void*)w8301, "roadyard.js:72 clamp01"},
{(const void*)w8323, "stationroom.js:24 function"},
{(const void*)w8406, "roadstop.js:184 pieces"},
{(const void*)w8434, "stationlocal.js:19 stall"},
{(const void*)w8541, "stationplays.js:106 function"},
{(const void*)w8599, "stationlife.js:50 look"},
{(const void*)w8800, "stationlife.js:262 flowers"},
{(const void*)w8807, "stationlife.js:265 cart"},
{(const void*)w9079, "shopthings.js:1 plate"},
{(const void*)w9093, "roadage.js:40 times"},
{(const void*)w9194, "roadage.js:159 ageOf"},
{(const void*)w9225, "cloudpaint.js:131 kh"},
{(const void*)w9370, "wild.js:74 dwarf"},
{(const void*)w9462, "weatherview.js:105 pieces"},
{(const void*)w9540, "shopthings.js:96 vice"},
{(const void*)w9612, "shopwrecks.js:67 function"},
{(const void*)w9630, "shopwrecks.js:88 function"},
{(const void*)w9632, "shopwrecks.js:101 ridge2"},
{(const void*)w9711, "light.js:148 S6"},
{(const void*)w9754, "roadview.js:83 between"},
{(const void*)f9779, "roadview.js:118 arm3"},
{(const void*)w9782, "roadview.js:120 turning"},
{(const void*)w9792, "roadview.js:132 spotOf"},
{(const void*)w9832, "alpssights.js:44 function"},
{(const void*)w9851, "alpssights.js:77 castlehotel"},
{(const void*)w9980, "alpsregions.js:5 summer"},
{(const void*)w10024, "alpslittles.js:34 vintage"},
{(const void*)w10064, "alps.js:15 firs"},
{(const void*)w10073, "alps.js:45 function"},
{(const void*)w10111, "nevadaview.js:26 low3"},
{(const void*)w10150, "nevadaview.js:169 oldstation"},
{(const void*)w10241, "nevadaview.js:338 function"},
{(const void*)w10248, "nevadaview.js:342 Y"},
{(const void*)w10259, "nevadaland.js:8 function"},
{(const void*)w10424, "nevadasights.js:53 cliffhouse"},
{(const void*)w10569, "nevadalittles.js:63 redjeeps"},
{(const void*)w10659, "nevadalittles.js:169 cattleherd"},
{(const void*)w10679, "nevadacity.js:7 function"},
{(const void*)w10684, "nevadacity.js:11 function"},
{(const void*)w10771, "africaplants.js:16 thorn"},
{(const void*)w10794, "africaplants.js:31 bare2"},
{(const void*)w10811, "africaplants.js:32 plantain"},
{(const void*)w10850, "africalittles.js:33 elephants"},
{(const void*)w10928, "africalittles.js:89 bigfive"},
{(const void*)w11108, "africamarket.js:35 craft"},
{(const void*)w11234, "asiaview.js:281 squid"},
{(const void*)w11275, "asiaview.js:340 glow"},
{(const void*)f11307, "asiaview.js:422 mat5"},
{(const void*)w11400, "asiaplaces.js:227 sulphur"},
{(const void*)w11485, "africaplaces.js:162 squarefire"},
{(const void*)w11540, "africaplaces.js:231 blanketriders"},
{(const void*)w11764, "floridaview.js:31 palmetto"},
{(const void*)w11879, "floridaview.js:258 pelicanposts"},
{(const void*)w11942, "floridaplaces.js:25 bayway"},
{(const void*)w11959, "floridaplaces.js:142 rows_"},
{(const void*)w12036, "floridaplaces.js:218 function"},
{(const void*)w12068, "floridaplaces.js:247 boardwalk"},
{(const void*)w12148, "florida.js:9 key"},
{(const void*)w12220, "moonlock.js:28 function"},
{(const void*)w12226, "moonplace.js:10 under"},
{(const void*)w12252, "moonstamp.js:10 constructor"},
{(const void*)w12397, "moontown.js:134 function"},
{(const void*)w12603, "dreamview.js:23 who"},
{(const void*)w12606, "dreamview.js:54 pieces"},
{(const void*)w12650, "dreamview.js:147 footprints"},
{(const void*)w12664, "dreamview.js:188 function"},
{(const void*)w12672, "dream.js:12 highland"},
{(const void*)w12711, "japankit.js:42 eve3"},
{(const void*)w12795, "japantokyo.js:117 pencil"},
{(const void*)w12829, "japantowns.js:12 function"},
{(const void*)w13050, "japanlittles.js:132 monkeys"},
{(const void*)w13096, "japanview.js:37 resting"},
{(const void*)w13123, "japan.js:32 function"},
{(const void*)w13216, "gallery.js:4 dim2"},
{(const void*)w13410, "sites.js:178 build"},
{(const void*)w13448, "sites.js:277 build"},
{(const void*)f13545, "moon.js:46 pt"}, {(const void*)w13545, "moon.js:46 pt"},
{(const void*)w13680, "moon.js:155 function"},
{(const void*)w13774, "moon.js:224 F6"},
{(const void*)w13782, "moon.js:235 function"},
{(const void*)w13789, "moon.js:240 function"},
{(const void*)w13793, "moon.js:244 u"},
{(const void*)w13813, "form3.js:90 half"},
{(const void*)w13905, "cast.js:34 function"},
{(const void*)w13952, "scene.js:37 left"},
{(const void*)w14047, "scene.js:130 function"},
{(const void*)w14100, "scene.js:179 function"},
{(const void*)w14111, "scene.js:182 function"},
{(const void*)f14116, "scene.js:190 e"},
{(const void*)w14174, "scene.js:256 function"},
{(const void*)w14182, "scene.js:274 beside"},
{(const void*)w14204, "scene.js:310 throws"},
{(const void*)w14248, "sky.js:52 drive"},
{(const void*)w14384, "traffic.js:172 lid"},
{(const void*)w14385, "traffic.js:172 function"},
{(const void*)w14397, "traffic.js:192 nose"},
{(const void*)w14410, "traffic.js:226 first"},
{(const void*)w14463, "traffic.js:293 first"},
{(const void*)w14531, "traffic.js:426 nose"},
{(const void*)w14612, "traffic.js:567 crowd2"},
{(const void*)w14655, "traffic.js:637 face"},
{(const void*)w14718, "eight.js:80 dash"},
{(const void*)w14831, "young.js:255 bonnet"},
{(const void*)w15067, "cars3.js:145 dash"},
{(const void*)w15239, "hoods.js:96 draw"},
{(const void*)w15342, "mirror.js:3 born"},
{(const void*)w15365, "mirror.js:32 function"},
{(const void*)w15426, "moonview.js:51 function"},
{(const void*)w15538, "rear.js:15 function"},
{(const void*)w15596, "view.js:63 function"},
{(const void*)w15654, "room.js:10 list3"},
{(const void*)w15745, "eight.js:75 function"},
{(const void*)w15753, "icons.js:2 speaker3"},
{(const void*)w15762, "icons.js:40 function"},
{(const void*)w15769, "cars3.js:8 door"},
{(const void*)w15831, "cab.js:61 function"},
{(const void*)w15837, "cab.js:72 function"},
{(const void*)w15872, "heat.js:10 step"},
{(const void*)w15910, "scene.js:138 thumb"},
{(const void*)w16021, "scene.js:568 piece"},
{(const void*)w16069, "crash.js:9 ease10"},
{(const void*)w16142, "ride.js:52 function"},
{(const void*)w16231, "profile.js:13 save"},
{(const void*)w16233, "profile.js:14 function"},
{(const void*)w16331, "crowd.js:104 stalled"},
{(const void*)w16338, "crowd.js:140 function"},
{(const void*)w16440, "surroundlife.js:28 function"},
{(const void*)w16534, "surroundlife.js:127 function"},
{(const void*)w16553, "surroundlife.js:147 function"},
{(const void*)w16569, "surroundlife.js:164 function"},
{(const void*)w16575, "surroundlife.js:170 function"},
{(const void*)w16644, "surround.js:6 lim4"},
{(const void*)w16707, "surround.js:98 function"},
{(const void*)w16725, "surround.js:117 function"},
{(const void*)w16731, "surround.js:123 function"},
{(const void*)w16741, "surround.js:134 function"},
{(const void*)w16794, "surround.js:181 sense"},
{(const void*)w16817, "surround.js:221 join"},
{(const void*)w16858, "surround.js:279 spread"},
{(const void*)w17082, "announcer.js:95 function"},
{(const void*)w17111, "announcer.js:117 function"},
{(const void*)w17159, "stage.js:110 stand"},
{(const void*)w17209, "venue.js:43 dirt"},
{(const void*)w17311, "venue.js:174 bk"},
{(const void*)w17312, "venue.js:177 pools"},
{(const void*)w17314, "venue.js:178 function"},
{(const void*)w17326, "roaddock.js:23 function"},
{(const void*)w17380, "tour.js:47 function"},
{(const void*)w17459, "tour.js:209 function"},
{(const void*)w17486, "hello.js:16 constructor"},
{(const void*)w17497, "pad.js:14 function"},
{(const void*)w17517, "pad.js:43 code"},
{(const void*)w17617, "story.js:136 none"},
{(const void*)w17622, "story.js:148 then"},
{(const void*)w17693, "story.js:275 tease"},
{(const void*)w17819, "story.js:498 function"},
{(const void*)w17832, "story.js:514 function"},
{(const void*)w17880, "career.js:166 edgeOf3"},
{(const void*)w17904, "career.js:212 sprayPrice"},
{(const void*)w17958, "career.js:313 learn"},
{(const void*)w18019, "career.js:483 fit"},
{(const void*)w18142, "career.js:572 tyres"},
{(const void*)w18143, "career.js:574 horn"},
{(const void*)w18245, "career.js:822 homeSum"},
{(const void*)w18294, "career.js:967 function"},
{(const void*)w18321, "career.js:1001 function"},
{(const void*)w18420, "career.js:1064 out"},
{(const void*)w18427, "career.js:1065 known"},
{(const void*)w18510, "shoprudy.js:61 function"},
{(const void*)w18544, "shoprudy.js:74 function"},
{(const void*)w18608, "shopway.js:11 backs2"},
{(const void*)w18615, "shopway.js:21 constructor"},
{(const void*)w18641, "shopollie.js:1 host"},
{(const void*)w18687, "shopollie.js:39 under8"},
{(const void*)w18727, "shopollie.js:105 function"},
{(const void*)w18736, "shopollie.js:108 function"},
{(const void*)w18874, "shopdrive.js:27 function"},
{(const void*)w18966, "shophome.js:93 function"},
{(const void*)w19005, "shophome.js:133 function"},
{(const void*)w19215, "shoplife.js:20 function"},
{(const void*)w19233, "shoplife.js:23 function"},
{(const void*)w19288, "shoplife.js:38 function"},
{(const void*)w19290, "shoplife.js:39 at"},
{(const void*)w19294, "shoplife.js:41 at"},
{(const void*)w19371, "shopsound.js:5 db4"},
{(const void*)w19377, "shopsound.js:20 function"},
{(const void*)w19395, "shopsound.js:33 function"},
{(const void*)w19416, "shop.js:10 VOICE3"},
{(const void*)w19474, "shop.js:72 touch2"},
{(const void*)w19671, "shopfilm.js:40 open"},
{(const void*)w19742, "firstplaces.js:104 box"},
{(const void*)w19783, "firstplaces.js:163 function"},
{(const void*)w19787, "firstevening.js:23 function"},
{(const void*)w19879, "firstevening.js:178 face4"},
{(const void*)w19916, "tin.js:40 function"},
{(const void*)w20064, "weekcard.js:90 tip"},
{(const void*)f20136, "weekcard.js:138 car3"},
{(const void*)w20179, "weekcard.js:170 function"},
{(const void*)w20356, "storyart.js:100 fence"},
{(const void*)w20487, "storyart.js:173 function"},
{(const void*)w20575, "storyart.js:204 over"},
{(const void*)w20658, "storyart.js:246 pic"},
{(const void*)w20667, "storyart.js:254 is"},
{(const void*)w20686, "storyview.js:39 hang"},
{(const void*)w20761, "careerview.js:112 function"},
{(const void*)w20859, "careerview.js:232 feel"},
{(const void*)w20995, "main.js:221 can5"},
{(const void*)w21103, "main.js:305 function"},
{(const void*)w21194, "main.js:398 footwork"},
{(const void*)w21204, "main.js:409 display"},
{(const void*)w21347, "main.js:503 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
